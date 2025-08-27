#include "wiring_private.h"
#include "wiring_variant.h"
#include "pins_variant.h"
#include "pintable.h"
#include "r_smc_entry.h"
#if defined(G23_FPB)
// #include "Config_Through.h"
#endif // G23_FPB

/**************************************************************/
/* Declaration used commonly by analogWrite()/analogRead()    */
/**************************************************************/
extern const PinTableType * const pinTablelist[NUM_DIGITAL_PINS];
extern uint32_t R_BSP_GetFclkFreqHz(void);

/****************************************************/
/* Declaration of analogWrite() required the board  */
/****************************************************/
uint8_t g_pwm_create_tau_flg[2]= {0,0};
uint8_t g_analogWrite_tau_enable_interrupt_flag[2]={0,0};
uint8_t g_pwm_create_trd_flg = 0;
uint8_t g_pwm_create_tkb_flg = 0;
bool g_u8AnalogWriteAvailableTable[NUM_DIGITAL_PINS] = {0};

/* Match to the value of PWM_PIN */
extern uint16_t * const g_timer_period_reg[PWM_CH_NUM];
extern uint16_t * const g_timer_duty_reg[PWM_CH_NUM];
extern uint8_t  * const g_timer_tkb_pwm_clock_select_reg[PWM_CH_NUM];
extern uint16_t * const g_timer_tau_pwm_mode_reg[PWM_CH_NUM];
extern uint16_t * const g_timer_tau_pwm_clock_select_reg[PWM_CH_NUM];
extern const uint8_t  pwm_channel_table[PWM_CH_NUM];
extern const uint8_t  pwm_tau_master_channel_table[PWM_CH_NUM];
extern Pwm_func pwm_ch[PWM_CH_NUM];


static uint16_t _analogFrequencyTKB(uint8_t pin, uint32_t u32Hz);
static uint16_t _analogFrequencyTAU(uint8_t pin, uint32_t u32Hz);
static uint16_t _analogDutyTAU(int val, uint16_t frequency);
static uint16_t _analogDutyTKB(int val, uint32_t frequency);

/****************************************************/
/* Declaration of analogRead() required the board  */
/****************************************************/
extern volatile uint8_t g_adc_int_flg;
static uint8_t g_u8AnalogReference = DEFAULT;
uint16_t g_u16ADUL;
uint16_t g_u16ADLL;
bool g_u8AnalogReadAvailableTable[NUM_ANALOG_INPUTS] = {0};


extern const uint8_t g_u8AnalogChannelTable[NUM_ANALOG_INPUTS];
extern const uint8_t g_u8AnalogReadPinTable[NUM_ANALOG_INPUTS];

static void _analogPinRead(uint8_t pin);
static int _analogRead(uint8_t u8ADS);


/******************************************/
/* Function for analogWrite()             */
/******************************************/
int8_t get_pwm_channel(uint8_t pwm_num)
{
    int8_t pwm_cnt;
    for(pwm_cnt=0;pwm_cnt<PWM_CH_NUM;pwm_cnt++)
    {
        if (pwm_num == pwm_channel_table[pwm_cnt])
        {
            return pwm_cnt;
        }
    }
    return -1;
}

int8_t get_pwm_tau_master_channel(int8_t pwm_num)
{
    if(pwm_num >= 0 && pwm_num < PWM_CH_NUM )
    {
        return (int8_t)pwm_tau_master_channel_table[pwm_num];
    }
    return -1;
}

#if defined(G23_FPB_128P)
// if TAU0_7 is already used by servo or tone function, this channel cannnot be used for PWM output
//
int8_t check_analog_writable(pin_size_t pin)
{
    if(2 == (int8_t)pin)
    {
        if(g_tau07_used_flg == TAU07_USED_BY_TONE || g_tau07_used_flg == TAU07_USED_BY_SERVO)
        {
            return 0;
        }
        else
        {
            g_tau07_used_flg = TAU07_USED_BY_ANALOGWRITE;
            return 1;
        }
    }
    return 1;
}
#endif // G23_FPB_128P


// frequency : set value of TKBCR
static uint16_t _analogDutyTKB(int val, uint32_t frequency)
{
    uint16_t u16Duty = 0;

    if(val == 0)
    {
        u16Duty = 0;
    }
    else if(val == 255)
    {
        u16Duty = (uint16_t)frequency + 1;
    }
    else{
        u16Duty = (uint16_t) ((unsigned long)((unsigned long)val * (unsigned long)(frequency+1))  / (unsigned long)(PWM_MAX+1));
    }

    return u16Duty;
}

void analogWriteTAUsub(uint8_t pin,int8_t pwm_channel, int value)
{
    uint16_t pwm_frequency;
    uint8_t pwm_master_channel;
    int8_t temp_master_channel = get_pwm_tau_master_channel(pwm_channel);
#if defined(G23_FPB_128P)
    int8_t temp_analog_writable = check_analog_writable(pin);
#endif // G23_FPB_128P
    if(temp_master_channel<0)
    {
        return;
    }
#if defined(G23_FPB_128P)
    else if(temp_analog_writable != 1)
    {
        return;
    }
#endif // G23_FPB_128P
    else
    {
        pwm_master_channel = (uint8_t)temp_master_channel;
    }

    if(g_pwm_create_tau_flg[pwm_master_channel] == 0)
    {
        /* Master & Slave Initialize */
        pwm_ch[pwm_channel].open();
        /* Master Channel Frequency Set */
        if(pwm_ch[pwm_channel].cycle == CYCLE_VALUE)
        {
            pwm_frequency = _analogFrequencyTAU(pwm_channel_table[pwm_channel],FREQUENCY_PWM_MIN_VAL);

            for(int i = 0;i<PWM_CH_NUM;i++)
            {
                if(pwm_ch[pwm_channel].timer_type == TIMER_TYPE_TAU)
                {
                    pwm_ch[i].cycle = pwm_frequency;

                }
            }
        }

        *(g_timer_period_reg[pwm_channel]) = pwm_ch[pwm_channel].cycle;

    }

    /* Slave Channel Duty set */
    *(g_timer_duty_reg[pwm_channel])   = _analogDutyTAU(value, pwm_ch[pwm_channel].cycle);

    if(g_u8AnalogWriteAvailableTable[pin] == 0)
    {
        pwm_ch[pwm_channel].open_slave();
        pwm_ch[pwm_channel].start_slave();
        uint8_t master_num = pwm_tau_master_channel_table[pwm_channel];
        g_analogWrite_tau_enable_interrupt_flag[master_num] = 1;
        g_u8AnalogWriteAvailableTable[pin] = 1;

        pwm_ch[pwm_channel].enable_interrupt();
    }

    if(g_pwm_create_tau_flg[pwm_master_channel] == 0)
    {
        pwm_ch[pwm_channel].start();
        g_pwm_create_tau_flg[pwm_master_channel] = 1;

    }
}
void analogWriteTKBsub(uint8_t pin,int8_t pwm_channel, int value)
{
    if(g_pwm_create_tkb_flg == 0)
    {
        pwm_ch[pwm_channel].open();
        g_pwm_create_tkb_flg = 1;

        if(pwm_ch[pwm_channel].cycle == CYCLE_VALUE)
        {
            pwm_ch[pwm_channel].cycle = _analogFrequencyTKB(pin,FREQUENCY_PWM_MIN_VAL);
        }
        else
        {
            *(g_timer_period_reg[pwm_channel]) = pwm_ch[pwm_channel].cycle;
        }
    }

    /* Frequency Set */
    /* Duty set */
    *(g_timer_duty_reg[pwm_channel]) = _analogDutyTKB(value, *(g_timer_period_reg[pwm_channel]));
    pwm_ch[pwm_channel].duty_update_req();

    if(g_u8AnalogWriteAvailableTable[pin] == 0)
    {
        g_u8AnalogWriteAvailableTable[pin] = 1;
        pwm_ch[pwm_channel].open_slave();
        pwm_ch[pwm_channel].start_slave();
    }
}


// Right now, PWM output only works on the pins with
// hardware support.  These are defined in the appropriate
// pins_*.c file.  For the rest of the pins, we default
// to digital output.
/***********************************************************************************************************************
* Function Name: analogWrite
* Description  : Writes an analog value (PWM wave) to a pin.
* Arguments    : pin - the name of output pin (5,6,10,32)
*                value - Output PWM duty 0 ~ 255
* Return Value : None
***********************************************************************************************************************/
void analogWrite(pin_size_t pin, int value)
{
    if (pin < NUM_DIGITAL_PINS)
    {
        {
            value = max(value, PWM_MIN);
            value = min(value, PWM_MAX);
            uint8_t cnt;
            uint8_t analog_write_flg = 0;

            /* If it is not a PWM output terminal, do nothing and exit */
            for(cnt = 0; cnt < PWM_CH_NUM; cnt ++)
            {
                if(pin == pwm_channel_table[cnt])
                {
                    analog_write_flg = 1;
                    cnt = PWM_CH_NUM;
                    break;
                }
            }
            if(analog_write_flg == 1)
            {
                int8_t pwm_channel = get_pwm_channel(pin);

                if(pwm_ch[pwm_channel].timer_type == TIMER_TYPE_TAU)
                {
                    analogWriteTAUsub(pin,pwm_channel,value);
                }
                else if(pwm_ch[pwm_channel].timer_type == TIMER_TYPE_TKB)
                {
                    analogWriteTKBsub(pin,pwm_channel,value);
                }
            }

        }
    }
}

static uint16_t _analogFrequencyTKB(uint8_t pin, uint32_t u32Hz)
{
    uint16_t Result;
    uint32_t fclk_frequency = 0;
    uint32_t timer_frequency = 0;
    uint8_t timer_clock_mode = 0;
    int8_t pwm_channel = get_pwm_channel(pin);

    fclk_frequency = R_BSP_GetFclkFreqHz();
    /* Get timer frequency */

    timer_clock_mode = *(g_timer_tkb_pwm_clock_select_reg[pwm_channel]) & 0b1111;

    if (timer_clock_mode == 0b000) /* fCLK */
    {
        timer_frequency = fclk_frequency;
    }
    else if (timer_clock_mode == 0b001) /* fCLK/2 */
    {
        timer_frequency = fclk_frequency/2;
    }
    else /* fCLK/4 */
    {
        timer_frequency = fclk_frequency/4;
    }

    /* 490 Hz <= frequency <= 8MHz */
    u32Hz = max(u32Hz, (uint32_t)FREQUENCY_PWM_MIN_VAL);
    u32Hz = min(u32Hz, (uint32_t)FREQUENCY_PWM_MAX_VAL);

    /* Pulse period = {Set value of TRDGRA0 (master) + 1} × Count clock period
       Set value of TDRmn (master) = (Pulse period / Count clock period) - 1 */
    Result = (uint16_t)((timer_frequency / u32Hz) - 1);

    return Result;
}

/***********************************************************************************************************************
* Function Name: analogWriteFrequency
* Description  : Sets the cycle. The default is 490Hz.
* Arguments    : Hz: cycle
* Return Value : None
***********************************************************************************************************************/
void analogWriteFrequency(uint32_t Hz) {
    uint8_t check_pin_status =0;

    if(    (g_pwm_create_tau_flg[0] == 0)
#if defined(G23_FPB_128P)
        && (g_pwm_create_tau_flg[1] == 0)
#endif
        && (g_pwm_create_tkb_flg == 0)
    )
    {
        for(int i=0;i<NUM_DIGITAL_PINS;i++)
        {
            if(g_u8AnalogWriteAvailableTable[i] != false)
            {
                check_pin_status =1;
            }
        }
        if(check_pin_status == 0)
        {
            for(int i = 0;i<PWM_CH_NUM;i++)
            {
                if(pwm_ch[i].timer_type == TIMER_TYPE_TAU)
                {
                    pwm_ch[i].cycle = _analogFrequencyTAU(pwm_channel_table[i],Hz);
                }
                else if(pwm_ch[i].timer_type == TIMER_TYPE_TKB)
                {
                    pwm_ch[i].cycle = _analogFrequencyTKB(pwm_channel_table[i],Hz);
                }
            }
        }
    }
}


static uint16_t _analogFrequencyTAU(uint8_t pin, uint32_t u32Hz)
{
    uint16_t Result;
    uint32_t fclk_frequency = 0;
    uint32_t timer_frequency = 0;
    uint16_t timer_clock_mode = 0;
    uint16_t operating_clock_select = 0;
    int8_t pwm_channel = get_pwm_channel(pin);

    fclk_frequency = R_BSP_GetFclkFreqHz();
    /* Get timer frequency */
    timer_clock_mode = *g_timer_tau_pwm_mode_reg[pwm_channel] & TAU_OPERATION_CLOCK;
    if (timer_clock_mode == _4000_TAU_CLOCK_SELECT_CKM2) /* CK02 Clock Selected */
    {
        operating_clock_select = *g_timer_tau_pwm_clock_select_reg[pwm_channel] & CK02_OPERATION;
        if(operating_clock_select == _0000_TAU_CKM2_FCLK_1)
        {
            timer_frequency = fclk_frequency/2;    /*  fclk/2 */
        }
        else
        {
            operating_clock_select = operating_clock_select >> 8;
            timer_frequency = fclk_frequency / (1 << (operating_clock_select * 2)) ;     /*  fclk/2^2 ~ 2^6 */
        }
    }
    else if  (timer_clock_mode == _C000_TAU_CLOCK_SELECT_CKM3) /* CK03 Clock Selected */
    {
        operating_clock_select = *g_timer_tau_pwm_clock_select_reg[pwm_channel] & CK03_OPERATION;

        operating_clock_select = operating_clock_select >> 12;
        timer_frequency = fclk_frequency / (1 << (operating_clock_select * 2 + 8));    /* fclk/2^8 ~ 2^14 */
    }
    else /* CK00, CK01 Clock Selected */
    {
        operating_clock_select = *g_timer_tau_pwm_clock_select_reg[pwm_channel] & CK00_CK01_OPERATION;
        timer_frequency = fclk_frequency / (1 << operating_clock_select) ;    /* ckm00, ckm01 - fclk/2^0 ~ 2^15 */
    }

    /* 490 Hz <= frequency <= 8MHz */
    u32Hz = max(u32Hz, (uint32_t)FREQUENCY_PWM_MIN_VAL);
    u32Hz = min(u32Hz, (uint32_t)FREQUENCY_PWM_MAX_VAL);

    /* Pulse period = {Set value of TDRmn (master) + 1} × Count clock period
       Set value of TDRmn (master) = (Pulse period / Count clock period) - 1 */
    Result = (uint16_t)((timer_frequency / u32Hz) - 1);
    return Result;
}

static uint16_t _analogDutyTAU(int val, uint16_t frequency)
{
/*    Duty factor [0 ~ 255] = {Set value of TDRmp (slave)}/{Set value of TDRmn (master) + 1} × 255
    {Set value of TDRmp (slave)} = Duty factor * {Set value of TDRmn (master) + 1} / 255 */
    uint16_t u16Duty = 0;
    /* Duty set */
    if(val >= PWM_MAX)
    {
        u16Duty = 0;
    }
    else if(val == PWM_MIN)
    {
        u16Duty = frequency + 1;

    }
    else
    {
        u16Duty = (uint16_t)(((unsigned long) val
                * (frequency + 1)) / PWM_MAX);
        u16Duty = (frequency + 1) - u16Duty;
    }
    return u16Duty;
}


/***********************************************/
/* Function for analogRead()/analogReference() */
/***********************************************/

/***********************************************************************************************************************
* Function Name: analogReference
* Description  : The reference voltage used for analog input.
* Arguments    : mode -
*                    DEFAULT: use VDD as VREF(+)
*                    INTERNAL: use internal voltage as VREF(+)
*                    EXTERNAL: use AVREFP as VREF(+)
* Return Value : None
***********************************************************************************************************************/
void analogReference(uint8_t mode)
{
    // can't actually set the register here because the default setting
    // will connect AVCC and the AREF pin, which would cause a short if
    // there's something connected to AREF.
    R_Config_ADC_Create();
    R_Config_ADC_Set_Reference(mode);
    g_u8AnalogReference = mode;
}

int8_t get_analog_channel(uint8_t analog_num)
{
    int8_t analog_cnt;

    for(analog_cnt=0;analog_cnt<NUM_ANALOG_INPUTS;analog_cnt++)
    {
        if (analog_num == g_u8AnalogReadPinTable[analog_cnt])
        {
            return analog_cnt;
        }
    }
    return -1;
}

/***********************************************************************************************************************
* Function Name: analogRead
* Description  : Reads the value from the specified analog pin.
* Arguments    : analog_pin - the name of the analog input pin to read from A0 to A7
* Return Value : The analog reading on the pin.
*                Although it is limited to the resolution of the analog to digital converter
*                (0-255 for 8 bits or 0-1023 for 10 bits).
***********************************************************************************************************************/
int analogRead(pin_size_t analog_pin)
{
    int s16Result = 0;
    uint8_t analog_read_flg = 0;
    uint8_t cnt;

    //アナログ入力端子の設定
    _analogPinRead(analog_pin);
    //アナログ入力端子ではない場合、何もしない終了する
    for(cnt = 0; cnt < NUM_ANALOG_INPUTS; cnt ++)
    {
        if(analog_pin == g_u8AnalogReadPinTable[cnt])
        {
            analog_read_flg = 1;
            cnt = NUM_ANALOG_INPUTS;
        }
        else
        {
            analog_read_flg = 0;
        }
    }

    if(analog_read_flg == 1)
    {
        // Reading A/D values
        uint8_t u8ADS = g_u8AnalogChannelTable[get_analog_channel(analog_pin)];
        s16Result = _analogRead(u8ADS);
    }
    return s16Result;
}

static void _analogPinRead (uint8_t pin)
{
    int8_t pin_index;
    pin_index = (int8_t)pin - ANALOG_PIN_START_NUMBER;
//  if pin_index is not within the accessable range do nothing
    if ((pin_index < 0) || (pin_index >= NUM_ANALOG_INPUTS))
    {
        return;
    }
    if (g_u8AnalogReadAvailableTable[pin_index] == false) {
        const PinTableType * const *pp;
        PinTableType * p;
        pp = &pinTablelist[pin];
        p = (PinTableType *)*pp;
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
        if (0!=p->pmca)
        {
            pinMode(pin, INPUT);
            /* Set PMCA register for analog pins */
            *p->portModeControlARegisterAddr |= (unsigned long)(p->pmca);


            g_u8AnalogReadAvailableTable[pin_index] = true;
        }
#elif defined(G16_FPB)
        if (0!=p->pmc)
        {
            pinMode(pin, INPUT);
            /* Set PMCA register for analog pins */
            *p->portModeControlRegisterAddr |= (unsigned long)(p->pmc);
            *p->portModeControlRegisterAddr &= (unsigned long)~(p->pmc);
            g_u8AnalogReadAvailableTable[pin_index] = true;
        }
#endif
    }
}

static int _analogRead(uint8_t u8ADS) {
    int s16Result = 0;

    uint8_t adc_end_flg = 0;
    // 1. AD reference setting
    R_Config_ADC_Set_Reference (g_u8AnalogReference);
    // 3. Snooze mode return upper / lower limit setting
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
    R_Config_ADC_Set_ComparisonLimit((uint8_t)(g_u16ADUL >> 2), (uint8_t)(g_u16ADLL >> 2));
#endif // defined(G22_FPB) || defined(G23_FPB)
    // 4. AD channel setting
    R_Config_ADC_Set_ADChannel(u8ADS);
    while(0 == adc_end_flg)
    {
        g_adc_int_flg=0;
        // 2. Trigger mode setting
        if (PM_SNOOZE_MODE == g_u8PowerManagementMode)
        {
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
            R_Config_ITL000_Stop();
            // Hardware trigger wait mode(RTC), one-shot conversion
            R_Config_ADC_Set_ModeTrigger(PM_SNOOZE_MODE);
            // 6. Snooze mode ON (interrupt enabled)
            R_Config_ADC_Set_SnoozeOn();    //AWC =1
            // 5. AD comparator ON
            R_Config_ADC_Snooze_Start();    //enable interrupt & ADCS=1
#endif // defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
        }
        else
        {
            // Software trigger mode, one-shot conversion
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
            R_Config_ADC_Set_ModeTrigger(PM_NORMAL_MODE);
#endif // defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
            // 5. AD comparator ON
            R_Config_ADC_Set_OperationOn();  //ADCE=1 & wait
            R_Config_ADC_Start();            //ADCS=1 & enable interrupt
        }
        // 7. After STOP mode until AD interrupt occurs (loop processing)
        while (0 == g_adc_int_flg)
        {
            if (PM_SNOOZE_MODE == g_u8PowerManagementMode)
            {
                enterPowerManagementMode (0xFFFFFFFF);
            }
            else
            {
                NOP();
            }
        }
        // 8. Snooze mode Off (interrupt stop)
        if (PM_SNOOZE_MODE == g_u8PowerManagementMode)
        {
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
            R_Config_ADC_Set_SnoozeOff();
            R_Config_ADC_Snooze_Stop();
            R_Config_ITL000_Start();
#endif // defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
        }
        else
        {
            R_Config_ADC_Stop();
        }
        // 9. Get AD conversion result
        if (DEFAULT == g_u8AnalogReference)
        {
            R_Config_ADC_Get_Result_10bit ((uint16_t*) &s16Result);
        }
        else if (INTERNAL == g_u8AnalogReference)
        {
            R_Config_ADC_Get_Result_8bit ((uint8_t*) &s16Result);
        }
        if (PM_SNOOZE_MODE == g_u8PowerManagementMode)
        {
            if((g_u16ADLL <= (uint16_t)s16Result) && ((uint16_t)s16Result <= g_u16ADUL))
            {
                adc_end_flg = 1;
            }
        }
        else
        {
            adc_end_flg = 1;
        }
    }
    // 10.AD Comparator Off
    R_Config_ADC_Set_OperationOff();
    return s16Result;
}
