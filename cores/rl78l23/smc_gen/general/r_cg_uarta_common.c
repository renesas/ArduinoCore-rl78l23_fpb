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
* File Name        : r_cg_uarta_common.c
* Version          : 1.0.41
* Device(s)        : R7F100LPLxFB
* Description      : None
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
#include "Config_UARTA2.h"
#include "r_cg_uarta_common.h"
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#include "r_cg_userdefine.h"

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_UARTA_Create
* Description  : This function enables UARTAn input clock supply and initializes UARTAn module.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA_Create(void)
{
    /* Set UARTAn settings */
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
    /* End user code */
    R_Config_UARTA2_Create();
    /* Start user code */
#endif
    /* End user code */
}

/***********************************************************************************************************************
* Function Name: R_UARTA0_Set_PowerOn
* Description  : This function starts the clock supply for UARTA0.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA0_Set_PowerOn(void)
{
    UTA0EN = 1U;    /* supply UARTA0 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA0_Set_PowerOff
* Description  : This function stops the clock supply for UARTA0.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA0_Set_PowerOff(void)
{
    UTA0EN = 0U;    /* stop UARTA0 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA1_Set_PowerOn
* Description  : This function starts the clock supply for UARTA1.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA1_Set_PowerOn(void)
{
    UTA1EN = 1U;    /* supply UARTA1 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA1_Set_PowerOff
* Description  : This function stops the clock supply for UARTA1.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA1_Set_PowerOff(void)
{
    UTA1EN = 0U;    /* stop UARTA1 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA2_Set_PowerOn
* Description  : This function starts the clock supply for UARTA2.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA2_Set_PowerOn(void)
{
    UTA2EN = 1U;    /* supply UARTA2 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA2_Set_PowerOff
* Description  : This function stops the clock supply for UARTA2.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA2_Set_PowerOff(void)
{
    UTA2EN = 0U;    /* stop UARTA2 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA3_Set_PowerOn
* Description  : This function starts the clock supply for UARTA3.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA3_Set_PowerOn(void)
{
    UTA3EN = 1U;    /* supply UARTA3 clock */
}

/***********************************************************************************************************************
* Function Name: R_UARTA3_Set_PowerOff
* Description  : This function stops the clock supply for UARTA3.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_UARTA3_Set_PowerOff(void)
{
    UTA3EN = 0U;    /* stop UARTA3 clock */
}

/* Start user code for adding. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

