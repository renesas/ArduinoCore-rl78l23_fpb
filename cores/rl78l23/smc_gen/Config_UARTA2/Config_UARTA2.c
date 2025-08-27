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
* File Name        : Config_UARTA2.c
* Component Version: 1.9.0
* Device(s)        : R7F100LPLxFB
* Description      : This file implements device driver for Config_UARTA2.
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
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#include "r_cg_userdefine.h"

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
volatile uint16_t g_uarta2_rx_total_num;
volatile uint8_t * gp_uarta2_rx_address;
volatile uint16_t g_uarta2_rx_num;
volatile uint8_t * gp_uarta2_tx_address;
volatile uint16_t g_uarta2_tx_count;
/* Start user code for global. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Create
* Description  : This function initializes the UARTA2 module.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_UARTA2_Create(void)
{
    UTA2EN = 1U;    /* supply UARTA2 clock */
    UARTAEN2 = 0U;
    UTMK2 = 1U;    /* disable INTUT2 interrupt */
    UTIF2 = 0U;    /* clear INTUT2 interrupt flag */
    URMK2 = 1U;    /* disable INTUR2 interrupt */
    URIF2 = 0U;    /* clear INTUR2 interrupt flag */
    UREMK2 = 1U;    /* disable INTURE2 interrupt */
    UREIF2 = 0U;    /* clear INTURE2 interrupt flag */
    /* Set INTUT2 low priority */
    UTPR12 = 1U;
    UTPR02 = 1U;
    /* Set INTUR2 low priority */
    URPR12 = 1U;
    URPR02 = 1U;
    /* Set INTURE2 low priority */
    UREPR12 = 1U;
    UREPR02 = 1U;
    BRGCA2 = _8B_UARTA_OUTPUT_BAUDRATE;
    ASIMA21 = _00_UARTA_PARITY_NONE | _18_UARTA_TRANSFER_LENGTH_8 | _00_UARTA_STOP_BIT_1 | _02_UARTA_DIRECTION_LSB | 
              _00_UARTA_DATA_NORMAL;
    ASIMA20 = _02_UARTA_BUFFER_EMPTY | _00_UARTA_INTURE_OCCUR;
    UTA2CK = _20_UARTA2_FSEL_SELECT_FIHP | _00_UARTA2_SELECT_FSEL;
    /* Start user code */
#if (USE_ARDUINO_LIB==0) /* For Arduino */
#if (CHECK_FUNC_==FUNC_UART)
    /* End user code */
    /* Set TxDA2 pin */
    PFSEG6 &= 0xBFU;
    P0 |= 0x08U;
    PM0 &= 0xF7U;
    /* Set RxDA2 pin */
    PM14 |= 0x40U;

    /* Start user code */
#endif
#endif /* For Arduino */
    /* End user code */
    R_Config_UARTA2_Create_UserInit();
}

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Start
* Description  : This function starts UARTA2 module operation.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_UARTA2_Start(void)
{
    volatile uint8_t w_count;

    UTIF2 = 0U;    /* clear INTUT2 interrupt flag */
    URIF2 = 0U;    /* clear INTUR2 interrupt flag */
    UREIF2 = 0U;    /* clear INTURE2 interrupt flag */
    UTMK2 = 0U;    /* enable INTUT2 interrupt */
    URMK2 = 0U;    /* enable INTUR2 interrupt */
    UREMK2 = 0U;    /* enable INTURE2 interrupt */
    UARTAEN2 = 1U;
    TXEA2 = 1U;

    /* Wait for the period of at least one cycle of the UARTA operation clock */
    for (w_count = 0U; w_count <= UARTA2_WAIT_1_CLOCK_CYCLE; w_count++ )
    {
        NOP();
    }

    RXEA2 = 1U;
}

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Stop
* Description  : This function stops UARTA2 module operation.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_UARTA2_Stop(void)
{
    UTMK2 = 1U;    /* disable INTUT2 interrupt */
    URMK2 = 1U;    /* disable INTUR2 interrupt */
    UREMK2 = 1U;    /* disable INTURE2 interrupt */
    UTIF2 = 0U;    /* clear INTUT2 interrupt flag */
    URIF2 = 0U;    /* clear INTUR2 interrupt flag */
    UREIF2 = 0U;    /* clear INTURE2 interrupt flag */
    TXEA2 = 0U;
    RXEA2 = 0U;
    UARTAEN2 = 0U;
}

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Send
* Description  : This function sends UARTA2 data.
* Arguments    : tx_buf -
*                    transfer buffer pointer
*                tx_num -
*                    buffer size
* Return Value : status -
*                    MD_OK or MD_ARGERROR
***********************************************************************************************************************/
MD_STATUS R_Config_UARTA2_Send(uint8_t * const tx_buf, uint16_t tx_num)
{
    MD_STATUS status = MD_OK;

    if (tx_num < 1U)
    {
        status = MD_ARGERROR;
    }
    else
    {
        ISSMA2 = 1U;
        gp_uarta2_tx_address = tx_buf;
        g_uarta2_tx_count = tx_num;
        /* Disable UARTA2 interrupt operation */
        UTMK2 = 1U;
        TXBA2 = *gp_uarta2_tx_address;
        gp_uarta2_tx_address++;
        g_uarta2_tx_count--;
        /* Enable UARTA2 interrupt operation */
        UTMK2 = 0U;
    }

    return (status);
}

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Receive
* Description  : This function receives UARTA2 data.
* Arguments    : rx_buf -
*                    receive buffer pointer
*                rx_num -
*                    buffer size
* Return Value : status -
*                    MD_OK or MD_ARGERROR
***********************************************************************************************************************/
MD_STATUS R_Config_UARTA2_Receive(uint8_t * const rx_buf, uint16_t rx_num)
{
    MD_STATUS status = MD_OK;

    if (rx_num < 1U)
    {
        status = MD_ARGERROR;
    }
    else
    {
        /* Set receive setting */
        g_uarta2_rx_total_num = rx_num;
        gp_uarta2_rx_address = rx_buf;
        g_uarta2_rx_num = 0U;
    }

    return (status);
}

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Loopback_Enable
* Description  : This function enables the UARTA2 loopback function.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_UARTA2_Loopback_Enable(void)
{
    ULBS6 = 1U;
}

/***********************************************************************************************************************
* Function Name: R_Config_UARTA2_Loopback_Disable
* Description  : This function disables the UARTA2 loopback function.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_UARTA2_Loopback_Disable(void)
{
    ULBS6 = 0U;
}

/* Start user code for adding. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

