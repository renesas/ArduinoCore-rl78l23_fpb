/***********************************************************************************************************************
* DISCLAIMER
* This software is supplied by Renesas Electronics Corporation and is only intended for use with Renesas products.
* No other uses are authorized. This software is owned by Renesas Electronics Corporation and is protected under all
* applicable laws, including copyright laws. 
* THIS SOFTWARE IS PROVIDED "AS IS" AND RENESAS MAKES NO WARRANTIES REGARDING THIS SOFTWARE, WHETHER EXPRESS, IMPLIED
* OR STATUTORY, INCLUDING BUT NOT LIMITED TO WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
* NON-INFRINGEMENT.  ALL SUCH WARRANTIES ARE EXPRESSLY DISCLAIMED.TO THE MAXIMUM EXTENT PERMITTED NOT PROHIBITED BY
* LAW, NEITHER RENESAS ELECTRONICS CORPORATION NOR ANY OF ITS AFFILIATED COMPANIES SHALL BE LIABLE FOR ANY DIRECT,
* INDIRECT, SPECIAL, INCIDENTAL OR CONSEQUENTIAL DAMAGES FOR ANY REASON RELATED TO THIS SOFTWARE, EVEN IF RENESAS OR
* ITS AFFILIATES HAVE BEEN ADVISED OF THE POSSIBILITY OF SUCH DAMAGES.
* Renesas reserves the right, without notice, to make changes to this software and to discontinue the availability 
* of this software. By using this software, you agree to the additional terms and conditions found by accessing the 
* following link:
* http://www.renesas.com/disclaimer
*
* Copyright (C) 2021, 2025 Renesas Electronics Corporation. All rights reserved.
***********************************************************************************************************************/

/***********************************************************************************************************************
* File Name        : Config_INTC.c
* Component Version: 1.7.0
* Device(s)        : R7F100LPLxFB
* Description      : This file implements device driver for Config_INTC.
* Creation Date    : 
***********************************************************************************************************************/

/***********************************************************************************************************************
Pragma directive
***********************************************************************************************************************/
/* Start user code for pragma. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_macrodriver.h"
#include "Config_INTC.h"
/* Start user code for include. Do not edit comment generated here */
#include "wiring_private.h"
#include <stdio.h>
/* End user code. Do not edit comment generated here */
#include "r_cg_userdefine.h"

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
typedef struct {
    uint8_t intNum;
    uint8_t pinNum;
    PinStatus modeNum;
} Num;
Num value;
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_INTC_Create
* Description  : This function initializes the INTC module.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_Create(void)
{
    PMK0 = 1U;    /* disable INTP0 operation */
    PIF0 = 0U;    /* clear INTP0 interrupt flag */
    PMK1 = 1U;    /* disable INTP1 operation */
    PIF1 = 0U;    /* clear INTP1 interrupt flag */
    PMK2 = 1U;    /* disable INTP2 operation */
    PIF2 = 0U;    /* clear INTP2 interrupt flag */
    PMK3 = 1U;    /* disable INTP3 operation */
    PIF3 = 0U;    /* clear INTP3 interrupt flag */
    PMK4 = 1U;    /* disable INTP4 operation */
    PIF4 = 0U;    /* clear INTP4 interrupt flag */
    PMK5 = 1U;    /* disable INTP5 operation */
    PIF5 = 0U;    /* clear INTP5 interrupt flag */
    PMK6 = 1U;    /* disable INTP6 operation */
    PIF6 = 0U;    /* clear INTP6 interrupt flag */
    PMK7 = 1U;    /* disable INTP7 operation */
    PIF7 = 0U;    /* clear INTP7 interrupt flag */
    /* Set INTP0 low priority */
    PPR10 = 1U;
    PPR00 = 1U;
    /* Set INTP1 low priority */
    PPR11 = 1U;
    PPR01 = 1U;
    /* Set INTP2 low priority */
    PPR12 = 1U;
    PPR02 = 1U;
    /* Set INTP3 low priority */
    PPR13 = 1U;
    PPR03 = 1U;
    /* Set INTP4 low priority */
    PPR14 = 1U;
    PPR04 = 1U;
    /* Set INTP5 low priority */
    PPR15 = 1U;
    PPR05 = 1U;
    /* Set INTP6 low priority */
    PPR16 = 1U;
    PPR06 = 1U;
    /* Set INTP7 low priority */
    PPR17 = 1U;
    PPR07 = 1U;
    /* Set 16-bit timers KB4 functions interlocked with INTP0 */
    INTPCTL0 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP1 */
    INTPCTL1 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP2 */
    INTPCTL2 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP3 */
    INTPCTL3 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP4 */
    INTPCTL4 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP5 */
    INTPCTL5 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP6 */
    INTPCTL6 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    /* Set 16-bit timers KB4 functions interlocked with INTP7 */
    INTPCTL7 = _00_INTP_OUTPUT_SIGNAL_KB4_DISABLE;
    EGN0 = _80_INTP7_EDGE_FALLING_SEL | _40_INTP6_EDGE_FALLING_SEL | _20_INTP5_EDGE_FALLING_SEL | 
           _10_INTP4_EDGE_FALLING_SEL | _08_INTP3_EDGE_FALLING_SEL | _04_INTP2_EDGE_FALLING_SEL | 
           _02_INTP1_EDGE_FALLING_SEL | _01_INTP0_EDGE_FALLING_SEL;
    EGP0 = _00_INTP7_EDGE_RISING_UNSEL | _00_INTP6_EDGE_RISING_UNSEL | _00_INTP5_EDGE_RISING_UNSEL | 
           _00_INTP4_EDGE_RISING_UNSEL | _00_INTP3_EDGE_RISING_UNSEL | _00_INTP2_EDGE_RISING_UNSEL | 
           _00_INTP1_EDGE_RISING_UNSEL | _00_INTP0_EDGE_RISING_UNSEL;
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
#if (CHECK_FUNC_==FUNC_INTC)
    /* End user code */
    /* Set INTP1 pin */
    PFSEG4 &= 0xF7U;
    PM4 |= 0x80U;
    /* Set INTP2 pin */
    PFSEG3 &= 0xFBU;
    PMCT7 &= 0xBFU;
    PMCE7 &= 0xBFU;
    CCDE &= 0xFDU;
    PM7 |= 0x40U;
    /* Set INTP3 pin */
    PFSEG3 &= 0xBFU;
    PMCT3 &= 0xFBU;
    PM3 |= 0x04U;
    /* Set INTP4 pin */
    PFSEG5 &= 0xFBU;
    PMCA2 &= 0x7FU;
    PM2 |= 0x80U;
    /* Set INTP5 pin */
    PFSEG6 &= 0xEFU;
    PM0 |= 0x02U;
    /* Set INTP6 pin */
    CCDE &= 0x7FU;
    PM6 |= 0x08U;
    /* Set INTP7 pin */
    PFSEG6 &= 0xDFU;
    PM0 |= 0x04U;

    /* Start user code */
#endif
#endif  /* For Arduino */
    /* End user code */
    R_Config_INTC_Create_UserInit();
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP0_Start
* Description  : This function clears INTP0 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP0_Start(void)
{
    PIF0 = 0U;    /* clear INTP0 interrupt flag */
    PMK0 = 0U;    /* enable INTP0 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP0_Stop
* Description  : This function disables INTP0 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP0_Stop(void)
{
    PMK0 = 1U;    /* disable INTP0 interrupt */
    PIF0 = 0U;    /* clear INTP0 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP1_Start
* Description  : This function clears INTP1 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP1_Start(void)
{
    PIF1 = 0U;    /* clear INTP1 interrupt flag */
    PMK1 = 0U;    /* enable INTP1 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP1_Stop
* Description  : This function disables INTP1 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP1_Stop(void)
{
    PMK1 = 1U;    /* disable INTP1 interrupt */
    PIF1 = 0U;    /* clear INTP1 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP2_Start
* Description  : This function clears INTP2 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP2_Start(void)
{
    PIF2 = 0U;    /* clear INTP2 interrupt flag */
    PMK2 = 0U;    /* enable INTP2 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP2_Stop
* Description  : This function disables INTP2 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP2_Stop(void)
{
    PMK2 = 1U;    /* disable INTP2 interrupt */
    PIF2 = 0U;    /* clear INTP2 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP3_Start
* Description  : This function clears INTP3 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP3_Start(void)
{
    PIF3 = 0U;    /* clear INTP3 interrupt flag */
    PMK3 = 0U;    /* enable INTP3 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP3_Stop
* Description  : This function disables INTP3 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP3_Stop(void)
{
    PMK3 = 1U;    /* disable INTP3 interrupt */
    PIF3 = 0U;    /* clear INTP3 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP4_Start
* Description  : This function clears INTP4 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP4_Start(void)
{
    PIF4 = 0U;    /* clear INTP4 interrupt flag */
    PMK4 = 0U;    /* enable INTP4 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP4_Stop
* Description  : This function disables INTP4 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP4_Stop(void)
{
    PMK4 = 1U;    /* disable INTP4 interrupt */
    PIF4 = 0U;    /* clear INTP4 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP5_Start
* Description  : This function clears INTP5 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP5_Start(void)
{
    PIF5 = 0U;    /* clear INTP5 interrupt flag */
    PMK5 = 0U;    /* enable INTP5 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP5_Stop
* Description  : This function disables INTP5 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP5_Stop(void)
{
    PMK5 = 1U;    /* disable INTP5 interrupt */
    PIF5 = 0U;    /* clear INTP5 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP6_Start
* Description  : This function clears INTP6 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP6_Start(void)
{
    PIF6 = 0U;    /* clear INTP6 interrupt flag */
    PMK6 = 0U;    /* enable INTP6 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP6_Stop
* Description  : This function disables INTP6 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP6_Stop(void)
{
    PMK6 = 1U;    /* disable INTP6 interrupt */
    PIF6 = 0U;    /* clear INTP6 interrupt flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP7_Start
* Description  : This function clears INTP7 interrupt flag and enables interrupt.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP7_Start(void)
{
    PIF7 = 0U;    /* clear INTP7 interrupt flag */
    PMK7 = 0U;    /* enable INTP7 interrupt */
}

/***********************************************************************************************************************
* Function Name: R_Config_INTC_INTP7_Stop
* Description  : This function disables INTP7 interrupt and clears interrupt flag.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_INTC_INTP7_Stop(void)
{
    PMK7 = 1U;    /* disable INTP7 interrupt */
    PIF7 = 0U;    /* clear INTP7 interrupt flag */
}

/* Start user code for adding. Do not edit comment generated here */
void R_Config_INTC_Create_Mode(uint8_t interruptNum, PinStatus  mode)
{
    switch (interruptNum) {
    case 0:
        //intnum=0, pinnum=2, INTP=7
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_0;
        value.modeNum = mode;

        if (value.modeNum == FALLING) {
            EGP0_bit.no7 = 0U;
            EGN0_bit.no7 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no7 = 1U;
            EGN0_bit.no7 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no7 = 1U;
            EGN0_bit.no7 = 1U;
        }
        else{
            EGP0_bit.no7 = 0U;
            EGN0_bit.no7 = 0U;
        }
        break;
    case 1:
        //intnum=1, pinnum=3, INTP=5
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_1;
        value.modeNum = mode;

        if (value.modeNum == FALLING) {
            EGP0_bit.no5 = 0U;
            EGN0_bit.no5 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no5 = 1U;
            EGN0_bit.no5 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no5 = 1U;
            EGN0_bit.no5 = 1U;
        }
        else{
            EGP0_bit.no5 = 0U;
            EGN0_bit.no5 = 0U;
        }
        break;
    case 2:
        //intnum=1, pinnum=10, INTP=2
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_2;
        value.modeNum = mode;

        if (value.modeNum == FALLING) {
            EGP0_bit.no2 = 0U;
            EGN0_bit.no2 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no2 = 1U;
            EGN0_bit.no2 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no2 = 1U;
            EGN0_bit.no2 = 1U;
        }
        else{
            EGP0_bit.no2 = 0U;
            EGN0_bit.no2 = 0U;
        }
        break;
    case 3:
        //intnum=3, pinnum=11, INTP=1
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_3;
        value.modeNum = mode;
        if (value.modeNum == FALLING) {
            EGP0_bit.no1 = 0U;
            EGN0_bit.no1 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no1 = 1U;
            EGN0_bit.no1 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no1 = 1U;
            EGN0_bit.no1 = 1U;
        }
        else{
            EGP0_bit.no1 = 0U;
            EGN0_bit.no1 = 0U;
        }
        break;
    case 4:
        //intnum=4, pinnum=31, INTP=0
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_4;
        value.modeNum = mode;
        if (value.modeNum == FALLING) {
            EGP0_bit.no0 = 0U;
            EGN0_bit.no0 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no0 = 1U;
            EGN0_bit.no0 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no0 = 1U;
            EGN0_bit.no0 = 1U;
        }
        else{
            EGP0_bit.no0 = 0U;
            EGN0_bit.no0 = 0U;
        }
        break;
    case 5:
        //intnum=5, pinnum=36, INTP=6
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_5;
        value.modeNum = mode;
        if (value.modeNum == FALLING) {
            EGP0_bit.no6 = 0U;
            EGN0_bit.no6 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no6 = 1U;
            EGN0_bit.no6 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no6 = 1U;
            EGN0_bit.no6 = 1U;
        }
        else{
            EGP0_bit.no6 = 0U;
            EGN0_bit.no6 = 0U;
        }
        break;
    case 6:
        //intnum=6, pinnum=45, INTP=3
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_6;
        value.modeNum = mode;
        if (value.modeNum == FALLING) {
            EGP0_bit.no3 = 0U;
            EGN0_bit.no3 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no3 = 1U;
            EGN0_bit.no3 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no3 = 1U;
            EGN0_bit.no3 = 1U;
        }
        else{
            EGP0_bit.no3 = 0U;
            EGN0_bit.no3 = 0U;
        }
        break;
    case 7:
        //intnum=6, pinnum=A0(88), INTP=4
        value.intNum = interruptNum;
        value.pinNum = EXTERNAL_INTERRUPT_7;
        value.modeNum = mode;
        if (value.modeNum == FALLING) {
            EGP0_bit.no4 = 0U;
            EGN0_bit.no4 = 1U;
        }
        else if (value.modeNum == RISING) {
            EGP0_bit.no4 = 1U;
            EGN0_bit.no4 = 0U;
            }
        else if (value.modeNum == CHANGE){
            EGP0_bit.no4 = 1U;
            EGN0_bit.no4 = 1U;
        }
        else{
            EGP0_bit.no4 = 0U;
            EGN0_bit.no4 = 0U;
        }
        break;
    default:
        break;
    }
}



void R_Config_INTC_INTP_Start(void){
    if(value.pinNum == EXTERNAL_INTERRUPT_0){
        R_Config_INTC_INTP7_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_1){
        R_Config_INTC_INTP5_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_2){
        R_Config_INTC_INTP2_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_3){
        R_Config_INTC_INTP1_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_4){
        R_Config_INTC_INTP0_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_5){
        R_Config_INTC_INTP6_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_6){
        R_Config_INTC_INTP3_Start();
    }
    else if (value.pinNum == EXTERNAL_INTERRUPT_7){
        R_Config_INTC_INTP4_Start();
    }
    else
    {
        NOP();
    }
}

void R_Config_INTC_INTP_Stop(uint8_t interruptNum){
    switch (interruptNum) {
        case 0:
            R_Config_INTC_INTP7_Stop();
            break;
        case 1:
            R_Config_INTC_INTP5_Stop();
            break;
        case 2:
            R_Config_INTC_INTP2_Stop();
            break;
        case 3:
            R_Config_INTC_INTP1_Stop();
            break;
        case 4:
            R_Config_INTC_INTP0_Stop();
            break;
        case 5:
            R_Config_INTC_INTP6_Stop();
            break;
        case 6:
            R_Config_INTC_INTP3_Stop();
            break;
        case 7:
            R_Config_INTC_INTP4_Stop();
            break;
        default:
           NOP();
           break;
    }
}
/* End user code. Do not edit comment generated here */
