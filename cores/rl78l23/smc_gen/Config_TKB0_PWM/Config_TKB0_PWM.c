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
* File Name        : Config_TKB0_PWM.c
* Component Version: 1.9.0
* Device(s)        : R7F100LPLxFB
* Description      : This file implements device driver for Config_TKB0_PWM.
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
#include "Config_TKB0_PWM.h"
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#include "r_cg_userdefine.h"

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Create
* Description  : This function initializes the TKB0 module.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB0_PWM_Create(void)
{
    TKBCTL01 &= _1B_KB4_STOP_TIMER_OPTERATION;

    TMKBMK0 = 1U;    /* disable KB30 count end interrupt */
    TMKBIF0 = 0U;    /* clear KB30 count end flag */
    /* Set INTTMKB0 low priority */
    TMKBPR10 = 1U;
    TMKBPR00 = 1U;
    TPS2 &= _70_KB4_CK0_COUNT_SOURCE_CLEAR;
    TPS2 |= _00_KB4_CK0_SELECT_FKBKC;
    TKBCTL00 = _0000_KB4_TKBO1_PWM_OUTPUT_SMOOTH_DISABLE | _0000_KB4_TKBO1_PWM_OUTPUT_DITHERING_DISABLE | 
               _0000_KB4_TKBO0_PWM_OUTPUT_SMOOTH_DISABLE | _0000_KB4_TKBO0_PWM_OUTPUT_DITHERING_DISABLE | 
               _0000_KB4_IH_CONTROL_PWM_OUTPUT_DISABLE;
    TKBCTL01 = _00_KB4_STANDALONE_MODE | _00_KB4_START_OPER_TKBCKS | _00_KB4_CLOCK_SELECTED_CK20;
    TKBIOC00 = _00_KB4_TKBO0_OUTPUT_DEFAULT_LOW | _00_KB4_TKBO1_OUTPUT_DEFAULT_LOW | 
               _00_KB4_TKBO0_OUTPUT_ACTIVE_HIGH | _00_KB4_TKBO1_OUTPUT_ACTIVE_HIGH;
    TKBCR00 = _0C7F_KB4_TKBCR00_VALUE;
    TKBCR01 = _0640_KB4_TKBCR01_VALUE;
    TKBCR02 = _0000_KB4_TKBCR02_VALUE;
    TKBCR03 = _0640_KB4_TKBCR03_VALUE;
    TKBTGCR0 = _0064_KB4_TKBTGCR0_VALUE;
    TKBTCTL0 = _00_KB4_SKIPPING_INTERRUPT_DISABLE | _00_KB4_SKIPPING_AD_DISABLE | _00_KB4_FIRST_CYCLE_DISABLE;
    TKBPACTL02 = _00_KB4_TKBO0_FORCED_STOP_FUNCTION_DISABLE | _00_KB4_TKBO1_FORCED_STOP_FUNCTION_DISABLE;
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
    /* End user code */

    /* Set TKBO00 pin */
    PFSEG3 &= 0xFBU;
    POM7 &= 0xBFU;
    PMCT7 &= 0xBFU;
    PMCE7 &= 0xBFU;
    CCDE &= 0xFDU;
    P7 &= 0xBFU;
    PM7 &= 0xBFU;
    /* Set TKBO01 pin */
    PFSEG3 &= 0xF7U;
    POM7 &= 0x7FU;
    PMCT7 &= 0x7FU;
    PMCE7 &= 0x7FU;
    CCDE &= 0xFEU;
    P7 &= 0x7FU;
    PM7 &= 0x7FU;
    /* Start user code */
#endif /* For Arduino */
    /* End user code */

    R_Config_TKB0_PWM_Create_UserInit();
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Start
* Description  : This function starts TKB0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB0_PWM_Start(void)
{
    TKBIOC01 = _01_KB4_TKBO0_TIMER_OUTPUT_ENABLE | _02_KB4_TKBO1_TIMER_OUTPUT_ENABLE;
    TMKBIF0 = 0U;    /* clear INTTMKB0 interrupt flag */
    TMKBMK0 = 0U;    /* enable INTTMKB0 interrupt */
    TKBCTL01 |= _80_KB4_TIMER_OPTERATION_ENABLE;    /* start KB30 operation */
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Stop
* Description  : This function stops TKB0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB0_PWM_Stop(void)
{
    TKBCTL01 &= _1B_KB4_STOP_TIMER_OPTERATION;    /* stop KB30 operation */
    TMKBMK0 = 1U;    /* disable KB30 count end interrupt */
    TMKBIF0 = 0U;    /* clear KB30 count end flag */
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Set_BatchOverwriteRequestOn
* Description  : This function sets TKB0 batch overwrite request function.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB0_PWM_Set_BatchOverwriteRequestOn(void)
{
    TKBRDT0 = 1U;
}

/* Start user code for adding. Do not edit comment generated here */
void R_Config_TKB00_PWM_Create(void)
{
    /* Set TKBO00 pin */
    PFSEG3 &= 0xFBU;
    POM7 &= 0xBFU;
    PMCT7 &= 0xBFU;
    PMCE7 &= 0xBFU;
    CCDE &= 0xFDU;
    P7 &= 0xBFU;
    PM7 &= 0xBFU;
}

void R_Config_TKB01_PWM_Create(void)
{
    /* Set TKBO01 pin */
    PFSEG3 &= 0xF7U;
    POM7 &= 0x7FU;
    PMCT7 &= 0x7FU;
    PMCE7 &= 0x7FU;
    CCDE &= 0xFEU;
    P7 &= 0x7FU;
    PM7 &= 0x7FU;
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Start
* Description  : This function starts TKB0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB00_PWM_Start(void)
{
    TKBIOC01 |= _01_KB4_TKBO0_TIMER_OUTPUT_ENABLE;
    TMKBIF0 = 0U;    /* clear INTTMKB0 interrupt flag */
    TMKBMK0 = 0U;    /* enable INTTMKB0 interrupt */
    TKBCTL01 |= _80_KB4_TIMER_OPTERATION_ENABLE;    /* start KB30 operation */
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Start
* Description  : This function starts TKB0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB01_PWM_Start(void)
{
    TKBIOC01 |= _02_KB4_TKBO1_TIMER_OUTPUT_ENABLE;
    TMKBIF0 = 0U;    /* clear INTTMKB0 interrupt flag */
    TMKBMK0 = 0U;    /* enable INTTMKB0 interrupt */
    TKBCTL01 |= _80_KB4_TIMER_OPTERATION_ENABLE;    /* start KB30 operation */
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB0_PWM_Stop
* Description  : This function stops TKB0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB00_PWM_Stop(void)
{
    TKBIOC01 &= (uint8_t)(~_01_KB4_TKBO0_TIMER_OUTPUT_ENABLE);
    if((TKBIOC01 & (_02_KB4_TKBO1_TIMER_OUTPUT_ENABLE | _01_KB4_TKBO0_TIMER_OUTPUT_ENABLE)) == 0x00)
    {
        TMKBMK0 = 1U;    /* disable KB30 count end interrupt */
        TMKBIF0 = 0U;    /* clear KB30 count end flag */
        TKBCTL01 &= (uint8_t)(~_80_KB4_TIMER_OPTERATION_ENABLE);    /* start KB30 operation */
    }
}

/***********************************************************************************************************************
* Function Name: R_Config_TKB01_PWM_Stop
* Description  : This function stops TKB0 counter.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TKB01_PWM_Stop(void)
{
    TKBIOC01 &= (uint8_t)(~_02_KB4_TKBO1_TIMER_OUTPUT_ENABLE);
    if((TKBIOC01 & (_02_KB4_TKBO1_TIMER_OUTPUT_ENABLE | _01_KB4_TKBO0_TIMER_OUTPUT_ENABLE)) == 0x00)
    {
        TMKBMK0 = 1U;    /* disable KB30 count end interrupt */
        TMKBIF0 = 0U;    /* clear KB30 count end flag */
        TKBCTL01 &= (uint8_t)(~_80_KB4_TIMER_OPTERATION_ENABLE);    /* start KB30 operation */
    }
}
/* End user code. Do not edit comment generated here */

