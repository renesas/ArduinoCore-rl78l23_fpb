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
* File Name        : r_cg_vect_table.c
* Version          : 1.0.41
* Device(s)        : R7F100LPLxFB
* Description      : None
* Creation Date    : 
***********************************************************************************************************************/

#include "r_cg_macrodriver.h"
#include "r_cg_userdefine.h"

extern void PowerON_Reset (void);

const unsigned char Option_Bytes[]  __attribute__ ((section (".option_bytes"))) = {
    0xEFU, 0x3AU, 0xE8U, 0x84U
};

const unsigned char Security_Id[]  __attribute__ ((section (".security_id"))) = {
    0x00U,0x00U,0x00U,0x00U,0x00U,0x00U,0x00U,0x00U,0x00U,0x00U
};

#define VEC          __attribute__ ((section (".vec")))
const void __near *HardwareVectors[] VEC = {
    // Address 0x0
    PowerON_Reset,
    // Secure for Debugging
    (void*)0xFFFF
};

#define VECT_SECT          __attribute__ ((section (".vects")))
const void __near *Vectors[] VECT_SECT = {
/*
 * INT_WDTI (0x4)
 */
    INT_WDTI,

/*
 * INT_LVI (0x6)
 */
    INT_LVI,

/*
 * INT_P0 (0x8)
 */
    r_Config_INTC_intp0_interrupt,

/*
 * INT_P1 (0xA)
 */
    r_Config_INTC_intp1_interrupt,

/*
 * INT_P2 (0xC)
 */
    r_Config_INTC_intp2_interrupt,

/*
 * INT_P3 (0xE)
 */
    r_Config_INTC_intp3_interrupt,

/*
 * INT_P4 (0x10)
 */
    r_Config_INTC_intp4_interrupt,

/*
 * INT_P5 (0x12)
 */
    r_Config_INTC_intp5_interrupt,

/*
 * INT_CSI20/INT_IIC20/INT_ST2/INT_IT01 (0x14)
 */
    INT_ST2,
//    INT_CSI20,
//    INT_IIC20,
//    INT_IT01,

/*
 * INT_CSI21/INT_IIC21/INT_SR2/INT_IT41 (0x16)
 */
    INT_SR2,
//    INT_CSI21,
//    INT_IIC21,
//    INT_IT41,

/*
 * INT_SRE2/INT_IT20(0x18)
 */
    INT_SRE2,
//    INT_IT20,

/*
 * INT_ELCL(0x1A)
 */
    INT_ELCL,

/*
 * INT_SMSE (0x1C)
 */
    INT_SMSE,

/*
 * INT_CSI00/INT_IIC00/INT_ST0/INT_IT21 (0x1E)
 */
    r_Config_UART0_interrupt_send,

/*
 * INT_TM00 (0x20)
 */
    r_Config_TAU0_0_PWM_channel0_interrupt,

/*
 * INT_SRE0/INT_TM01H/INT_IT30 (0x22)
 */
    r_Config_UART0_interrupt_error,

/*
 * INT_ST1/INT_CSI10/INT_IIC10/INT_IT11 (0x24)
 */
    r_Config_UART1_interrupt_send,

/*
 * INT_CSI11/INT_IIC11/INT_SR1/INT_IT61 (0x26)
 */
    r_Config_UART1_interrupt_receive,

/*
 * INT_SRE1/INT_TM03H/INT_IT40 (0x28)
 */
    r_Config_UART1_interrupt_error,

/*
 * INT_IICA0 (0x2A)
 */
    r_Config_IICA0_interrupt,

/*
 * INT_CSI01/INT_IIC01/INT_SR0/INT_IT51 (0x2C)
 */
    r_Config_UART0_interrupt_receive,

/*
 * INT_TM01 (0x2E)
 */
    r_Config_TAU0_1_Micros_interrupt,

/*
 * INT_TM02 (0x30)
 */
    INT_TM02,

/*
 * INT_TM03 (0x32)
 */
    INT_TM03,

/*
 * INT_AD (0x34)
 */
    r_Config_ADC_interrupt,

/*
 * INT_RTC (0x36)
 */
    r_Config_RTC_interrupt,

/*
 * INT_ITL (0x38)
 */
    r_itl_interrupt,

/*
 * INT_KR (0x3A)
 */
    INT_KR,

/*
 * INT_ST3/INT_CSI30/INT_IIC30/INT_IT31 (0x3C)
 */
    INT_ST3,
//    INT_CSI30,
//    INT_IIC30,
//    INT_IT31,

/*
 * INT_SR3/INT_CSI31/INT_IIC31/INT_IT71 (0x3E)
 */
    INT_SR3,
//    INT_CSI31,
//    INT_IIC31,
//    INT_IT71,

/*
 * INT_IT00 (0x40)
 */
    INT_IT00,

/*
 * INT_TM04 (0x42)
 */
    INT_TM04,

/*
 * INT_TM05/INT_URE3 (0x44)
 */
    INT_TM05,
//    INT_URE3,

/*
 * INT_TM06/INT_IT50 (0x46)
 */
    INT_TM06,
//    INT_IT50,

/*
 * INT_TM07/INT_IT60 (0x48)
 */
    INT_TM07,
//    INT_IT60,

/*
 * INT_P6 (0x4A)
 */
    r_Config_INTC_intp6_interrupt,

/*
 * INT_P7 (0x4C)
 */
    r_Config_INTC_intp7_interrupt,

/*
 * INT_IT10 (0x4E)
 */
    INT_IT10,

/*
 * INT_OSDC (0x50)
 */
    INT_OSDC,

/*
 * INT_FL (0x52)
 */
    INT_FL,

/*
 * INT_CMP0 (0x54)
 */
    INT_CMP0,

/*
 * INT_CMP1 (0x56)
 */
    INT_CMP1,

/*
 * INT_URE0/INT_IT70 (0x58)
 */
    INT_URE0,
//    INT_IT70,

/*
 * INT_URE1/INT_TKB1 (0x5A)
 */
    INT_URE1,
//    INT_TKB1,

/*
 * INT_URE2/INT_TKB2 (0x5C)
 */
    r_Config_UARTA2_interrupt_error,

/*
 * INT_SRE3/INT_TRJ1 (0x5E)
 */
    INT_SRE3,
//    INT_TRJ1,

/*
 * INT_CTSUWR (0x60)
 */
    INT_CTSUWR,

/*
 * INT_IICA1 (0x62)
 */
    r_Config_IICA1_interrupt,

/*
 * INT_CTSURD (0x64)
 */
    INT_CTSURD,

/*
 * INT_CTSUFN (0x66)
 */
    INT_CTSUFN,

/*
 * INT_TRJ0 (0x68)
 */
    INT_TRJ0,

/*
 * INT_UT0 (0x6A)
 */
    INT_UT0,

/*
 * INT_UR0 (0x6C)
 */
    INT_UR0,

/*
 * INT_UT1 (0x6E)
 */
    INT_UT1,

/*
 * INT_UR1 (0x70)
 */
    INT_UR1,

/*
 * INT_UT2 (0x72)
 */
    r_Config_UARTA2_interrupt_send,

/*
 * INT_UR2 (0x74)
 */
    r_Config_UARTA2_interrupt_receive,

/*
 * INT_UT3 (0x76)
 */
    INT_UT3,

/*
 * INT_UR3 (0x78)
 */
    INT_UR3,

/*
 * INT_TKB0 (0x7A)
 */
    r_Config_TKB0_PWM_end_count_interrupt,

/*
 * INT_EXSD (0x7C)
 */
    INT_EXSD,

/*
 * INT_BRK_I (0x7E)
 */
    INT_BRK_I,
};