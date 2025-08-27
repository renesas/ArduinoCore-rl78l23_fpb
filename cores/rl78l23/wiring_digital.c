#define ARDUINO_MAIN
#include "wiring_private.h"
#include "pins_variant.h"
#include "wiring_private.h"
#include "api/Common.h"
#include "pintable.h"

#define PMPUPIMPOM_CHECK_ENABLE        /* Do not change invalid bits */

extern bool g_u8AnalogWriteAvailableTable[NUM_DIGITAL_PINS];
extern const PinTableType * const pinTablelist[NUM_DIGITAL_PINS];
extern Pwm_func pwm_ch[PWM_CH_NUM];
extern int8_t get_pwm_channel(uint8_t pwm_num);
extern bool g_u8AnalogReadAvailableTable[NUM_ANALOG_INPUTS];
/**********************************************************************************************************************
 * Function Name: pintable setting
 * Description  : Set the pintable.
 * Arguments    : pin  - pin number
 *              : pp   - pin table
 * Return Value : -
 *********************************************************************************************************************/

/**
 * PWM STOP~
 *
 * @param[in] u8Timer Timer Number of PWM
 *
 * @return Nothing
 *
 * @attention Nothing
 ***************************************************************************/
void _turnOffPwmPin(uint8_t u8Pin)
{
    if (u8Pin < NUM_DIGITAL_PINS) {
        g_u8AnalogWriteAvailableTable[u8Pin] = false;
    }
    int8_t pwm_channel = get_pwm_channel(u8Pin);
    if(pwm_channel != -1)
    {
        pwm_ch[pwm_channel].stop_slave();
    }
}

/**********************************************************************************************************************
 * Function Name: pinmode setting
 * Description  : Set the port register.
 * Arguments    : -
 * Return Value : -
 *********************************************************************************************************************/
void pinMode(pin_size_t pin, PinMode pinMode)
{
    uint8_t u8Mode = (uint8_t)pinMode;
    if (pin < NUM_DIGITAL_PINS) {
        if(CHECK_PINMODE_INHIBIT_RL78(pin))
        {
            return;
        }

        const PinTableType **pp;
        PinTableType *p;
        pp = (const PinTableType **)&pinTablelist[pin];
        p = (PinTableType *)*pp;

        if (0!=p->pfseg)
        {
            *p->portLcdPortFunctionRegisterAddrr &= (unsigned char)~(p->pfseg);
        }

        if (0!=p->isclcd)
        {
            *p->portLcdInputSwitchControlRegisterAddr |= (unsigned char)(p->isclcd);
        }

        if (0!=p->ccde)
        {
            *p->portOutCurControlRegisterAddr &= (unsigned char)~(p->ccde);
        }

#ifdef PMPUPIMPOM_CHECK_ENABLE
        if (0 != p->pm){
#endif
            switch (u8Mode) {
                 case OUTPUT:
                    *p->portModeRegisterAddr &= (unsigned char)~(0x1 << p->bit);
                    break;
                 case INPUT:
                    *p->portModeRegisterAddr |=  (unsigned char)(0x1 << p->bit);
                    break;
                 default:
                     break;
            }
#ifdef PMPUPIMPOM_CHECK_ENABLE
        }
#endif


        if (0 != p->pdidis){
            *p->portDigInputDisRegisterAddr &= (unsigned char)~(0x1 << p->bit);    /* set Input enable */
        }

        /* clear pmca register when analog pin */
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)

        if (0!=p->pmca)
        {
            *p->portModeControlARegisterAddr &= (unsigned char)~(p->pmca);
            int8_t pin_index = (int8_t)pin - ANALOG_PIN_START_NUMBER;
            if ((pin_index >= 0) && (pin_index < NUM_ANALOG_INPUTS))
            {
                g_u8AnalogReadAvailableTable[pin_index] = false;
            }
        }
#endif //  defined(G22_FPB) || defined(G23_FPB)
#if defined(G16_FPB)
        if (0!=p->pmc)
        {
            *p->portModeControlRegisterAddr &= (unsigned char)~(p->pmc);
        }
#endif
        /* clear pmct register when touch pin */
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
        if (0!=p->pmct)
        {
            *p->portModeControlTRegisterAddr &= (unsigned char)~(p->pmct);
        }
#endif //  defined(G22_FPB) || defined(G23_FPB)

        /* clear pmce register when ELCL pin */
#if defined(G23_FPB) || defined(L23_FPB)
        if (0!=p->pmce)
        {
            *p->portModeControlERegisterAddr &= (unsigned char)~(p->pmce);
        }
#endif // G23_FPB
        /* clear ccde register */
#if defined(G23_FPB)
        if (0!=p->ccde)
        {
            *p->portOutCurControlRegisterAddr &= (unsigned char)~(p->ccde);
        }
#endif // G23_FPB

        if (g_u8AnalogWriteAvailableTable[pin]) {
            _turnOffPwmPin(pin);    /* PWM setting cancel */
        }
        if (!(*p->portModeRegisterAddr & p->mask)) { // The pin is Output Mode?
            if (*p->portRegisterAddr & p->mask) { // The pin is Output High Level?
                if (u8Mode == INPUT) {
                    u8Mode = INPUT_PULLUP;  //
                } else if (u8Mode == INPUT_TTL) {
                    u8Mode = INPUT_TTL_PULLUP;
                }
            }
        }

        switch (u8Mode) {
        case INPUT:
        case INPUT_PULLUP:
        case INPUT_TTL:
        case INPUT_TTL_PULLUP:
            if (0 != p->pu){
                if (u8Mode == INPUT_PULLUP || u8Mode == INPUT_TTL_PULLUP) {
                    *p->portPullUpRegisterAddr |= (unsigned char)(0x1 << p->bit);    /* Enable Pullup Reg */
                } else {
                    *p->portPullUpRegisterAddr &= (unsigned char)~(0x1 << p->bit);    /* Disable Pullup Reg */
                }
            }
#if defined(G22_FPB) || defined(G23_FPB) || defined(L23_FPB)
            if (0 != p->pim){
                if (u8Mode == INPUT_TTL || u8Mode == INPUT_TTL_PULLUP) {
                    *p->portInputModeRegisterAddr |= (unsigned char)(0x1 << p->bit);    /* set TTL Input */
                } else {
                    *p->portInputModeRegisterAddr &= (unsigned char)~(0x1 << p->bit);    /* set CMOS Onput */
                }
            }
#endif // G23_FPB
            if (0 != p->pm){
                *p->portModeRegisterAddr |= (unsigned char)(1U << p->bit);             /* set Input Mode */
            }
            if (0 != p->pom){
                *p->portOutputModeRegisterAddr &= (unsigned char)~(0x1 << p->bit);  /* set Normal Output */
            }
#if defined(G23_FPB)
            if (0 != p->pdidis){
                *p->portDigInputDisRegisterAddr &= (unsigned char)~(0x1 << p->bit);    /* set Input enable */
            }
#endif // G23_FPB
            break;
        case OUTPUT:
        case OUTPUT_OPENDRAIN:
            if(CHECK_OUTPUT_INHIBIT_RL78(pin))
            {
                break;
            }
            if (u8Mode == OUTPUT_OPENDRAIN) {
                if (0 != p->pom){
                    *p->portOutputModeRegisterAddr |= (unsigned char)(0x1 << p->bit);    /* set N-ch OpenDrain output */
                }
#if defined(G23_FPB)
                if (0 != p->pdidis){
                    *p->portDigInputDisRegisterAddr |= (unsigned char)(0x1 << p->bit);    /* set N-ch Input disable */
                }
#endif // G23_FPB
            } else {
                if (0 != p->pom){
                    *p->portOutputModeRegisterAddr &= (unsigned char)~(0x1 << p->bit);  /* set Normal Output */
                }
#if defined(G23_FPB)
                if (0 != p->pdidis){
                    *p->portDigInputDisRegisterAddr &= (unsigned char)~(0x1 << p->bit);    /* set Input enable */
                }
#endif // G23_FPB
            }
            if (0 != p->pm){
                *p->portModeRegisterAddr &= (unsigned char)~(0x1 << p->bit);        /* set Output Mode */
            }
            if (0 != p->pu){
                *p->portPullUpRegisterAddr &= (unsigned char)~(0x1 << p->bit);        /* Disable Pullup Reg */
            }
#if defined(G22_FPB) || defined(G23_FPB)
            if (0 != p->pim){
                *p->portInputModeRegisterAddr &= (unsigned char)~(0x1 << p->bit);    /* set CMOS Input */
            }
#endif // G23_FPB
            *p->portRegisterAddr &= (unsigned char)~(0x1 << p->bit);            /* clear Port */
            break;
        default:
            break;
        }
    }
}

/**********************************************************************************************************************
 * Function Name: pin output
 * Description  : Perform port output
 * Arguments    : pin  - pin number
 *              : pp   - output value
 * Return Value : -
 *********************************************************************************************************************/
// void digitalWrite(uint8_t pin, uint8_t val)
void digitalWrite(pin_size_t pin, PinStatus val)
{
    const PinTableType ** pp;
    PinTableType * p;
    if (pin < NUM_DIGITAL_PINS)
    {
        if(CHECK_OUTPUT_INHIBIT_RL78(pin))
        {
            return;
        }
        pp = (const PinTableType **)&pinTablelist[pin];
        p = (PinTableType *)*pp;
        /* When Output Mode  */
        if (val == LOW) {
            *p->portRegisterAddr &= ~p->mask;       /* Write "0" to Port */
        } else {
            *p->portRegisterAddr |= p->mask;        /* Write "1" to Port */
        }
    }
}

/**********************************************************************************************************************
 * Function Name: pin input
 * Description  : Perform port input
 * Arguments    : pin  - pin number
 * Return Value : input value
 *********************************************************************************************************************/
// int digitalRead(uint8_t pin)
PinStatus digitalRead(pin_size_t pin){
    if (pin < NUM_DIGITAL_PINS) {
        if(CHECK_INPUT_INHIBIT_RL78(pin))
        {
            return LOW;
        }

        const PinTableType ** pp;
        PinTableType * p;
        pp = (const PinTableType **)&pinTablelist[pin];
        p = (PinTableType *)*pp;
        if (*p->portRegisterAddr & p->mask) {

            return HIGH;
        }
    }
    return LOW;

}

