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
* File Name        : r_cg_interrupt_handlers.h
* Version          : 1.0.41
* Device(s)        : R7F100LPLxFB
* Description      : None
* Creation Date    : 
***********************************************************************************************************************/

#ifndef INTERRUPT_HANDLER_H
#define INTERRUPT_HANDLER_H
/*
 * INT_WDTI (0x4)
 */
void INT_WDTI (void) __attribute__ ((interrupt));

/*
 * INT_LVI (0x6)
 */
void INT_LVI (void) __attribute__ ((interrupt));

/*
 * INT_P0 (0x8)
 */
void r_Config_INTC_intp0_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_P1 (0xA)
 */
void r_Config_INTC_intp1_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_P2 (0xC)
 */
void r_Config_INTC_intp2_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_P3 (0xE)
 */
void r_Config_INTC_intp3_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_P4 (0x10)
 */
void r_Config_INTC_intp4_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_P5 (0x12)
 */
void r_Config_INTC_intp5_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_CSI20/INT_IIC20/INT_ST2/INT_IT01 (0x14)
 */
void INT_ST2 (void) __attribute__ ((interrupt));
//void INT_CSI20 (void) __attribute__ ((interrupt));
//void INT_IIC20 (void) __attribute__ ((interrupt));
//void INT_IT01 (void) __attribute__ ((interrupt));

/*
 * INT_CSI21/INT_IIC21/INT_SR2/INT_IT41 (0x16)
 */
void INT_SR2 (void) __attribute__ ((interrupt));
//void INT_CSI21 (void) __attribute__ ((interrupt));
//void INT_IIC21 (void) __attribute__ ((interrupt));
//void INT_IT41 (void) __attribute__ ((interrupt));

/*
 * INT_SRE2/INT_IT20 (0x18)
 */
void INT_SRE2 (void) __attribute__ ((interrupt));
//void INT_IT20 (void) __attribute__ ((interrupt));

/*
 * INT_ELCL (0x1A)
 */
void INT_ELCL (void) __attribute__ ((interrupt));

/*
 * INT_SMSE (0x1C)
 */
void INT_SMSE (void) __attribute__ ((interrupt));

/*
 * INT_CSI00/INT_IIC00/INT_ST0/INT_IT21 (0x1E)
 */
void r_Config_UART0_interrupt_send (void) __attribute__ ((interrupt));

/*
 * INT_TM00 (0x20)
 */
void r_Config_TAU0_0_PWM_channel0_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_SRE0/INT_TM01H/INT_IT30 (0x22)
 */
void r_Config_UART0_interrupt_error (void) __attribute__ ((interrupt));

/*
 * INT_ST1/INT_CSI10/INT_IIC10/INT_IT11 (0x24)
 */
void r_Config_UART1_interrupt_send (void) __attribute__ ((interrupt));

/*
 * INT_CSI11/INT_IIC11/INT_SR1/INT_IT61 (0x26)
 */
void r_Config_UART1_interrupt_receive (void) __attribute__ ((interrupt));

/*
 * INT_SRE1/INT_TM03H/INT_IT40 (0x28)
 */
void r_Config_UART1_interrupt_error (void) __attribute__ ((interrupt));

/*
 * INT_IICA0 (0x2A)
 */
void r_Config_IICA0_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_CSI01/INT_IIC01/INT_SR0/INT_IT51 (0x2C)
 */
void r_Config_UART0_interrupt_receive (void) __attribute__ ((interrupt));

/*
 * INT_TM01 (0x2E)
 */
void r_Config_TAU0_1_Micros_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_TM02 (0x30)
 */
void INT_TM02 (void) __attribute__ ((interrupt));

/*
 * INT_TM03 (0x32)
 */
void INT_TM03 (void) __attribute__ ((interrupt));

/*
 * INT_AD (0x34)
 */
void r_Config_ADC_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_RTC (0x36)
 */
void r_Config_RTC_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_ITL (0x38)
 */
void r_itl_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_KR (0x3A)
 */
void INT_KR (void) __attribute__ ((interrupt));

/*
 * INT_ST3/INT_CSI30/INT_IIC30/INT_IT31 (0x3C)
 */
void INT_ST3 (void) __attribute__ ((interrupt));
//void INT_CSI30 (void) __attribute__ ((interrupt));
//void INT_IIC30 (void) __attribute__ ((interrupt));
//void INT_IT31 (void) __attribute__ ((interrupt));

/*
 * INT_SR3/INT_CSI31/INT_IIC31/INT_IT71 (0x3E)
 */
void INT_SR3 (void) __attribute__ ((interrupt));
//void INT_CSI31 (void) __attribute__ ((interrupt));
//void INT_IIC31 (void) __attribute__ ((interrupt));
//void INT_IT71 (void) __attribute__ ((interrupt));

/*
 * INT_IT00 (0x40)
 */
void INT_IT00 (void) __attribute__ ((interrupt));

/*
 * INT_TM04 (0x42)
 */
void INT_TM04 (void) __attribute__ ((interrupt));

/*
 * INT_TM05/INT_URE3 (0x44)
 */
void INT_TM05 (void) __attribute__ ((interrupt));
//void INT_URE3 (void) __attribute__ ((interrupt));

/*
 * INT_TM06/INT_IT50 (0x46)
 */
void INT_TM06 (void) __attribute__ ((interrupt));
//void INT_IT50 (void) __attribute__ ((interrupt));

/*
 * INT_TM07/INT_IT60 (0x48)
 */
void INT_TM07 (void) __attribute__ ((interrupt));
//void INT_IT60 (void) __attribute__ ((interrupt));

/*
 * INT_P6 (0x4A)
 */
void r_Config_INTC_intp6_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_P7 (0x4C)
 */
void r_Config_INTC_intp7_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_IT10 (0x4E)
 */
void INT_IT10 (void) __attribute__ ((interrupt));

/*
 * INT_OSDC (0x50)
 */
void INT_OSDC (void) __attribute__ ((interrupt));

/*
 * INT_FL (0x52)
 */
void INT_FL (void) __attribute__ ((interrupt));

/*
 * INT_CMP0 (0x54)
 */
void INT_CMP0 (void) __attribute__ ((interrupt));

/*
 * INT_CMP1 (0x56)
 */
void INT_CMP1 (void) __attribute__ ((interrupt));

/*
 * INT_URE0/INT_IT70 (0x58)
 */
void INT_URE0 (void) __attribute__ ((interrupt));
//void INT_IT70 (void) __attribute__ ((interrupt));

/*
 * INT_URE1/INT_TKB1 (0x5A)
 */
void INT_URE1 (void) __attribute__ ((interrupt));
//void INT_TKB1 (void) __attribute__ ((interrupt));

/*
 * INT_URE2/INT_TKB2 (0x5C)
 */
void r_Config_UARTA2_interrupt_error (void) __attribute__ ((interrupt));

/*
 * INT_SRE3/INT_TRJ1 (0x5E)
 */
void INT_SRE3 (void) __attribute__ ((interrupt));
//void INT_TRJ1 (void) __attribute__ ((interrupt));

/*
 * INT_CTSUWR (0x60)
 */
void INT_CTSUWR (void) __attribute__ ((interrupt));

/*
 * INT_IICA1 (0x62)
 */
void r_Config_IICA1_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_CTSURD (0x64)
 */
void INT_CTSURD (void) __attribute__ ((interrupt));

/*
 * INT_CTSUFN (0x66)
 */
void INT_CTSUFN (void) __attribute__ ((interrupt));

/*
 * INT_TRJ0 (0x68)
 */
void INT_TRJ0 (void) __attribute__ ((interrupt));

/*
 * INT_UT0 (0x6A)
 */
void INT_UT0 (void) __attribute__ ((interrupt));

/*
 * INT_UR0 (0x6C)
 */
void INT_UR0 (void) __attribute__ ((interrupt));

/*
 * INT_UT1 (0x6E)
 */
void INT_UT1 (void) __attribute__ ((interrupt));

/*
 * INT_UR1 (0x70)
 */
void INT_UR1 (void) __attribute__ ((interrupt));

/*
 * INT_UT2 (0x72)
 */
void r_Config_UARTA2_interrupt_send (void) __attribute__ ((interrupt));

/*
 * INT_UR2 (0x74)
 */
void r_Config_UARTA2_interrupt_receive (void) __attribute__ ((interrupt));

/*
 * INT_UT3 (0x76)
 */
void INT_UT3 (void) __attribute__ ((interrupt));

/*
 * INT_UR3 (0x78)
 */
void INT_UR3 (void) __attribute__ ((interrupt));

/*
 * INT_TKB0 (0x7A)
 */
void r_Config_TKB0_PWM_end_count_interrupt (void) __attribute__ ((interrupt));

/*
 * INT_EXSD (0x7C)
 */
void INT_EXSD (void) __attribute__ ((interrupt));

/*
 * INT_BRK_I (0x7E)
 */
void INT_BRK_I (void) __attribute__ ((interrupt));

//Hardware Vectors
//PowerON_Reset (0x0)
void PowerON_Reset (void) __attribute__ ((interrupt));

/*
 * INT_DUMMY for reserved interrupt source
 */
void INT_DUMMY (void) __attribute__ ((interrupt));

#endif