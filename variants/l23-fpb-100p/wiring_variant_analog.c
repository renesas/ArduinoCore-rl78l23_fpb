#include "pins_variant.h"
#include "wiring_private.h"
#include "wiring_variant.h"
#include "r_smc_entry.h"

/****************************************************/
/* Declaration of analogWrite() required the board  */
/****************************************************/
/* Match to the value of PWM_PIN */
// Example
// volatile unsigned short *g_timer_period_reg[PWM_CH_NUM] = {&TRDGRC0,&TRDGRC0,&TRDGRC1,&TRDGRC1,&TRDGRC1,&TRDGRC1,&TKBCR20,&TKBCR20};
// volatile unsigned short *g_timer_duty_reg[PWM_CH_NUM]   = {&TRDGRD0,&TRDCMPD0,&TRDCMPC1,&TRDGRD1,&TRDCMPF1,&TRDCMPD1,&TKBCR21,&TKBCR23};
// changed from unsigned short to unsigned char
// Example
// volatile uint16_t * const g_timer_tau_pwm_mode_reg[PWM_CH_NUM] = {&TRDCR0,&TRDCR0,&TRDCR1,&TRDCR1,&TRDCR1,&TRDCR1,&TPS2,&TPS2};
// volatile uint16_t * const g_timer_tau_pwm_clock_select_reg = &TPS0;
// const uint8_t  pwm_channel_table[PWM_CH_NUM]  = {PWM_PIN_6,PWM_PIN_9,PWM_PIN_10,PWM_PIN_11,PWM_PIN_12,PWM_PIN_13,PWM_PIN_5,PWM_PIN_3};
volatile uint16_t * const g_timer_period_reg[PWM_CH_NUM] = {&TDR00, &TDR00, &TKBCR00, &TKBCR00};
volatile uint16_t * const g_timer_duty_reg[PWM_CH_NUM]   = {&TDR05, &TDR07, &TKBCR03, &TKBCR01};
volatile uint8_t  * const g_timer_tkb_pwm_clock_select_reg[PWM_CH_NUM] = {NULL, NULL, &TPS2, &TPS2};
volatile uint16_t * const g_timer_tau_pwm_mode_reg[PWM_CH_NUM] = {&TMR05, &TMR07, NULL, NULL};
volatile uint16_t * const g_timer_tau_pwm_clock_select_reg[PWM_CH_NUM] = {&TPS0, &TPS0, NULL, NULL};
const uint8_t  pwm_channel_table[PWM_CH_NUM]  = {PWM_PIN_3, PWM_PIN_5, PWM_PIN_9, PWM_PIN_10};
const uint8_t  pwm_tau_master_channel_table[PWM_CH_NUM]  = {0,0,0,0}; /* TAU0-5's PWM Master->TAU0-0, TAU0-5's PWM Master->TAU0-0, None, None */

Pwm_func pwm_ch[PWM_CH_NUM] =
{
/* Example
    {
        .open  = (void*)R_Config_TRD0_TRD1_0B_Create,
        .start = (void*)R_Config_TRD0_TRD1_0B_Start,
        .start_port = (void*)R_Config_TRD0_TRD1_0B_StartPort,
        .duty_update_req = (void*)R_Config_TRD0_TRD1_CopyBufferData,
        .stop_slave = (void*)R_Config_TRD0_TRD1_0B_Stop,
        .cycle = CYCLE_VALUE,
        .timer_type = TIMER_TYPE_TRD
    },
    {
        .open  = (void*)R_Config_TKB2_0_Create,
        .start = (void*)R_Config_TKB2_0_Start,
        .start_port = (void*)R_Config_TKB2_0_StartPort,
        .duty_update_req = (void*)R_Config_TKB2_Set_BatchOverwriteRequestOn,
        .stop_slave = (void*)R_Config_TKB2_0_Stop,
        .cycle = CYCLE_VALUE,
        .timer_type = TIMER_TYPE_TKB
    },
*/ 
    {
        .open             = (void*)R_Config_TAU0_0_PWM_Create,
        .open_slave       = (void*)R_Config_TAU0_05_PWM_Create,
        .start            = (void*)R_Config_TAU0_0_PWM_Start,
        .start_slave      = (void*)R_Config_TAU0_05_PWM_Start,
        .duty_update_req  = (void*)NULL,
        .start_interrupt  = (void*)NULL,
        .stop_slave       = (void*)R_Config_TAU0_05_PWM_Stop,
        .enable_interrupt = (void*)R_Config_TAU0_0_PWM_Enable_IRQ,
        .cycle            = CYCLE_VALUE,
        .timer_type       = TIMER_TYPE_TAU
    },
    {
        .open             = (void*)R_Config_TAU0_0_PWM_Create,
        .open_slave       = (void*)R_Config_TAU0_07_PWM_Create,
        .start            = (void*)R_Config_TAU0_0_PWM_Start,
        .start_slave      = (void*)R_Config_TAU0_07_PWM_Start,
        .duty_update_req  = (void*)NULL,
        .start_interrupt  = (void*)NULL,
        .stop_slave       = (void*)R_Config_TAU0_07_PWM_Stop,
        .enable_interrupt = (void*)R_Config_TAU0_0_PWM_Enable_IRQ,
        .cycle            = CYCLE_VALUE,
        .timer_type       = TIMER_TYPE_TAU
    },
    {
        .open             = (void*)R_Config_TKB0_PWM_Create,
        .open_slave       = (void*)R_Config_TKB01_PWM_Create,
        .start            = (void*)NULL,
        .start_slave      = (void*)R_Config_TKB01_PWM_Start,
        .duty_update_req  = (void*)R_Config_TKB0_PWM_Set_BatchOverwriteRequestOn,
        .stop_slave       = (void*)R_Config_TKB01_PWM_Stop,
        .enable_interrupt = (void*)NULL,
        .cycle            = CYCLE_VALUE,
        .timer_type       = TIMER_TYPE_TKB
    },
    {
        .open             = (void*)R_Config_TKB0_PWM_Create,
        .open_slave       = (void*)R_Config_TKB00_PWM_Create,
        .start            = (void*)NULL,
        .start_slave      = (void*)R_Config_TKB00_PWM_Start,
        .duty_update_req  = (void*)R_Config_TKB0_PWM_Set_BatchOverwriteRequestOn,
        .stop_slave       = (void*)R_Config_TKB00_PWM_Stop,
        .enable_interrupt = (void*)NULL,
        .cycle            = CYCLE_VALUE,
        .timer_type       = TIMER_TYPE_TKB
    },
};

/****************************************************/
/* Declaration of analogRead() required the board   */
/****************************************************/
const uint8_t g_u8AnalogChannelTable[NUM_ANALOG_INPUTS] = 
{
  ANALOG_PIN_0, ANALOG_PIN_1, ANALOG_PIN_2, ANALOG_PIN_3, ANALOG_PIN_4, ANALOG_PIN_5,
};

const uint8_t g_u8AnalogReadPinTable[NUM_ANALOG_INPUTS] = 
{
  PIN_A0, PIN_A1, PIN_A2, PIN_A3, PIN_A4, PIN_A5,
};

