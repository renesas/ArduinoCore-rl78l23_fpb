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
* File Name        : Config_TAU0_0_PWM.c
* Component Version: 1.9.0
* Device(s)        : R7F100LPLxFB
* Description      : This file implements device driver for Config_TAU0_0_PWM.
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
#include "Config_TAU0_0_PWM.h"
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#include "r_cg_userdefine.h"

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
volatile uint8_t g_tau_output_enable = 0;
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_TAU0_0_PWM_Create
* Description  : This function initializes the TAU0 channel0 module.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TAU0_0_PWM_Create(void)
{
    TPS0 &= _FFF0_TAU_CKM0_CLEAR;
    TPS0 |= _0000_TAU_CKM0_FCLK_0;
    TT0 |= (_0080_TAU_CH7_STOP_TRG_ON | _0020_TAU_CH5_STOP_TRG_ON | _0001_TAU_CH0_STOP_TRG_ON);
    TMMK00 = 1U;    /* disable INTTM00 interrupt */
    TMIF00 = 0U;    /* clear INTTM00 interrupt flag */
    TMMK05 = 1U;    /* disable INTTM05 interrupt */
    TMIF05 = 0U;    /* clear INTTM05 interrupt flag */
    TMMK07 = 1U;    /* disable INTTM07 interrupt */
    TMIF07 = 0U;    /* clear INTTM07 interrupt flag */
    /* Set INTTM00 low priority */
    TMPR100 = 1U;
    TMPR000 = 1U;
    /* Channel 0 is used as master channel for PWM output function */
    TMR00 = _0000_TAU_CLOCK_SELECT_CKM0 | _0000_TAU_CLOCK_MODE_CKS | _0000_TAU_TRIGGER_SOFTWARE | 
            _0001_TAU_MODE_PWM_MASTER;
    TDR00 = _7CFF_TAU_TDR00_VALUE;
    TO0 &= (uint16_t)~_0001_TAU_CH0_OUTPUT_VALUE_1;
    TOE0 &= (uint16_t)~_0001_TAU_CH0_OUTPUT_ENABLE;
    /* Channel 5 is used as slave channel for PWM output function */
    TMR05 = _0000_TAU_CLOCK_SELECT_CKM0 | _0000_TAU_CLOCK_MODE_CKS | _0000_TAU_COMBINATION_SLAVE | 
            _0400_TAU_TRIGGER_MASTER_INT | _0009_TAU_MODE_PWM_SLAVE;
    TDR05 = _7D00_TAU_TDR05_VALUE;
    TOM0 |= _0020_TAU_CH5_SLAVE_OUTPUT;
    TOL0 |= _0020_TAU_CH5_OUTPUT_LEVEL_L;
    TO0 &= (uint16_t)~_0020_TAU_CH5_OUTPUT_VALUE_1;
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
#if (CHECK_FUNC_== FUNC_ANALOGWRITE)
    /* End user code */
    TOE0 |= _0020_TAU_CH5_OUTPUT_ENABLE;
    /* Start user code */
#endif
#endif  /* For Arduino */
    /* End user code */
    /* Channel 7 is used as slave channel for PWM output function */
    TMR07 = _0000_TAU_CLOCK_SELECT_CKM0 | _0000_TAU_CLOCK_MODE_CKS | _0000_TAU_COMBINATION_SLAVE | 
            _0400_TAU_TRIGGER_MASTER_INT | _0009_TAU_MODE_PWM_SLAVE;
    TDR07 = _7D00_TAU_TDR07_VALUE;
    TOM0 |= _0080_TAU_CH7_SLAVE_OUTPUT;
    TOL0 |= _0080_TAU_CH7_OUTPUT_LEVEL_L;
    TO0 &= (uint16_t)~_0080_TAU_CH7_OUTPUT_VALUE_1;
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
#if (CHECK_FUNC_== FUNC_ANALOGWRITE)
    /* End user code */
    TOE0 |= _0080_TAU_CH7_OUTPUT_ENABLE;
    /* Start user code */
#endif
#endif  /* For Arduino */
    /* End user code */
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
#if (CHECK_FUNC_== FUNC_ANALOGWRITE)
    /* End user code */
    /* Set TO05 pin */
    PFSEG6 &= 0xEFU;
    POM0 &= 0xFDU;
    PFOE0 |= 0x20U;
    P0 &= 0xFDU;
    PM0 &= 0xFDU;
    /* Set TO07 pin */
    PFSEG6 &= 0xFEU;
    POM1 &= 0xDFU;
    PFOE0 |= 0x80U;
    P1 &= 0xDFU;
    PM1 &= 0xDFU;
    /* Start user code */
#endif
#endif  /* For Arduino */
    /* End user code */

    R_Config_TAU0_0_PWM_Create_UserInit();
}

/***********************************************************************************************************************
* Function Name: R_Config_TAU0_0_PWM_Start
* Description  : This function starts the TAU0 channel0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TAU0_0_PWM_Start(void)
{
    TMIF00 = 0U;    /* clear INTTM00 interrupt flag */
    TMMK00 = 0U;    /* enable INTTM00 interrupt */
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
#if (CHECK_FUNC_== FUNC_ANALOGWRITE)
    /* End user code */
    TOE0 |= (_0080_TAU_CH7_OUTPUT_ENABLE | _0020_TAU_CH5_OUTPUT_ENABLE);
    /* Start user code */
#endif
#endif  /* For Arduino */
    /* End user code */
    TS0 |= (_0080_TAU_CH7_START_TRG_ON | _0020_TAU_CH5_START_TRG_ON | _0001_TAU_CH0_START_TRG_ON);
}

/***********************************************************************************************************************
* Function Name: R_Config_TAU0_0_PWM_Stop
* Description  : This function stops the TAU0 channel0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TAU0_0_PWM_Stop(void)
{
    TT0 |= (_0080_TAU_CH7_STOP_TRG_ON | _0020_TAU_CH5_STOP_TRG_ON | _0001_TAU_CH0_STOP_TRG_ON);
    TOE0 &= (uint16_t)~(_0080_TAU_CH7_OUTPUT_ENABLE | _0020_TAU_CH5_OUTPUT_ENABLE);
    TMMK00 = 1U;    /* disable INTTM00 interrupt */
    TMIF00 = 0U;    /* clear INTTM00 interrupt flag */
}

/* Start user code for adding. Do not edit comment generated here */
void R_Config_TAU0_05_PWM_Create(void)
{
    /* Set TO05 pin */
    PFSEG6 &= 0xEFU;
    POM0 &= 0xFDU;
    PFOE0 |= 0x20U;
    P0 &= 0xFDU;
    PM0 &= 0xFDU;
}

void R_Config_TAU0_07_PWM_Create(void)
{
    PFSEG6 &= 0xFEU;
    POM1 &= 0xDFU;
    PFOE0 |= 0x80U;
    P1 &= 0xDFU;
    PM1 &= 0xDFU;
}

void R_Config_TAU0_05_PWM_Start(void)
{
    g_tau_output_enable |=  _0020_TAU_CH5_OUTPUT_ENABLE;
}

void R_Config_TAU0_07_PWM_Start(void)
{
    g_tau_output_enable |=  _0080_TAU_CH7_OUTPUT_ENABLE;
}
void R_Config_TAU0_05_PWM_Stop(void)
{
    g_tau_output_enable &= ~_0020_TAU_CH5_OUTPUT_ENABLE;
    TOE0 &= ~_0020_TAU_CH5_OUTPUT_ENABLE;
    TO0 &= (uint16_t)~_0020_TAU_CH5_OUTPUT_VALUE_1;
}

void R_Config_TAU0_07_PWM_Stop(void)
{
    g_tau_output_enable &= ~_0080_TAU_CH7_OUTPUT_ENABLE;
    TOE0 &= ~_0080_TAU_CH7_OUTPUT_ENABLE;
    TO0 &= (uint16_t)~_0080_TAU_CH7_OUTPUT_VALUE_1;
}

void R_Config_TAU0_0_PWM_Enable_IRQ(void)
{
    TMIF00 = 0U;    /* clear INTTM00 interrupt flag */
    TMMK00 = 0U;    /* enable INTTM00 interrupt */
}

/* End user code. Do not edit comment generated here */
