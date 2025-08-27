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
* File Name        : r_cg_ad.h
* Version          : 1.0.41
* Device(s)        : R7F100LPLxFB
* Description      : General header file for ADC peripheral.
* Creation Date    : 
***********************************************************************************************************************/


#ifndef ADC_H
#define ADC_H

/***********************************************************************************************************************
Macro definitions (Register bit)
***********************************************************************************************************************/
/*
    Peripheral Enable Register 0 (PER0)
*/
/* Control of AD converter input clock (ADCEN) */
#define _00_AD_CLOCK_STOP                            (0x00U)    /* stops input clock supply */
#define _20_AD_CLOCK_SUPPLY                          (0x20U)    /* enables input clock supply */

/*
    Peripheral Reset Control Register 0 (PRR0)
*/
/* Reset control for A/D converters (ADCRES) */
#define _00_AD_RESET_RELEASE                         (0x00U)    /*  release reset of AD converter */
#define _20_AD_RESET_SET                             (0x20U)    /* AD converter is in reset state */

/*
    AD Converter Mode Register 0 (ADM0)
*/
/* AD conversion operation control (ADCS) */
#define _80_AD_CONVERSION_ENABLE                     (0x80U)    /* enable AD conversion operation control */
#define _00_AD_CONVERSION_DISABLE                    (0x00U)    /* disable AD conversion operation control */
/* AD conversion clock selection (FR2 -FR0) */
#define _00_AD_CONVERSION_CLOCK_32                   (0x00U)    /* fCLK/32 */
#define _08_AD_CONVERSION_CLOCK_16                   (0x08U)    /* fCLK/16 */
#define _10_AD_CONVERSION_CLOCK_8                    (0x10U)    /* fCLK/8 */
#define _18_AD_CONVERSION_CLOCK_4                    (0x18U)    /* fCLK/4 */
#define _20_AD_CONVERSION_CLOCK_2                    (0x20U)    /* fCLK/2 */
#define _28_AD_CONVERSION_CLOCK_1                    (0x28U)    /* fCLK/1 */
/* Specification AD conversion time mode(LV1,LV0) */
#define _00_AD_TIME_MODE_NORMAL_1                    (0x00U)    /* normal 1 mode */
#define _02_AD_TIME_MODE_NORMAL_2                    (0x02U)    /* normal 2 mode */
#define _04_AD_TIME_MODE_LOWVOLTAGE_1                (0x04U)    /* low-voltage 1 mode */
#define _06_AD_TIME_MODE_LOWVOLTAGE_2                (0x06U)    /* low-voltage 2 mode */
/* AD comparator operation control (ADCE) */
#define _01_AD_COMPARATOR_ENABLE                     (0x01U)    /* enable comparator operation control */
#define _00_AD_COMPARATOR_DISABLE                    (0x00U)    /* disable comparator operation control */

/*
    AD Converter Mode Register 1 (ADM1)
*/
/* AD trigger mode selection (ADTMD1, ADTMD0) */
#define _00_AD_TRIGGER_SOFTWARE                      (0x00U)    /* software trigger mode */
#define _80_AD_TRIGGER_HARDWARE_NOWAIT               (0x80U)    /* hardware trigger mode (no wait) */
#define _C0_AD_TRIGGER_HARDWARE_WAIT                 (0xC0U)    /* hardware trigger mode (wait) */
/* fCLK input frequency setting (ADLSP)*/
#define _00_AD_FCLK_BETWEEN_4_32                     (0x00U)    /* 4 MHz < fCLK <= 48 MHz */
#define _08_AD_FCLK_BETWEEN_1_4                      (0x08U)    /* 1 MHz <= fCLK <= 4MHz */
/* AD conversion mode selection (ADSCM)*/
#define _00_AD_CONVMODE_CONSELECT                    (0x00U)    /* continuous conversion mode */
#define _20_AD_CONVMODE_ONESELECT                    (0x20U)    /* one-shot conversion mode */
/* Trigger signal selection (ADTRS2, ADTRS1, ADTRS0) */
#define _00_AD_TRIGGER_INTTM01                       (0x00U)    /* INTTM01 */
#define _02_AD_TRIGGER_INTRTC                        (0x02U)    /* INTRTC */
#define _03_AD_TRIGGER_ADITL0                        (0x03U)    /* ADITL0 */
#define _04_AD_TRIGGER_ELCL                          (0x04U)    /* ELCL event */
#define _04_AD_TRIGGER_16BIT_TIMER                   (0x04U)    /* 16-bit timer KB A/D trigger signal */

/*
    AD Converter Mode Extension Register 1 (ADM1EX)
*/
/* Trigger signal selection (ADTRSEX1,ADTRSEX0) */
#define _00_AD_ADM1EX_TRIGGER_ELCL                   (0x00U)    /* event input from the ELCL*/
#define _01_AD_ADM1EX_TIMER_KB40                     (0x01U)    /* 16-bit timer KB40 KB40 A/D trigger signal */
#define _02_AD_ADM1EX_TIMER_KB41                     (0x02U)    /* 16-bit timer KB41 KB40 A/D trigger signal */
#define _03_AD_ADM1EX_TIMER_KB42                     (0x03U)    /* 16-bit timer KB42 KB40 A/D trigger signal */

/*
    AD Converter Mode Register 2 (ADM2)
*/
/* AD VREF(+) selection (ADREFP1, ADREFP0) */
#define _00_AD_POSITIVE_VDD                          (0x00U)    /* use VDD as VREF(+) */
#define _40_AD_POSITIVE_AVREFP                       (0x40U)    /* use AVREFP as VREF(+) */
#define _80_AD_POSITIVE_INTERVOLT                    (0x80U)    /* use internal voltage as VREF(+) */
#define _C0_AD_POSITIVE_DISCHARGE                    (0xC0U)    /* discharge */
#define _3F_AD_POSITIVE_CLEAR                        (0x3FU)    /* clear ADREFP1 and ADREFP0 */
/* AD VREF(-) selection (ADREFM) */
#define _00_AD_NEGATIVE_VSS                          (0x00U)    /* use VSS as VREF(-) */
#define _20_AD_NEGATIVE_AVREFM                       (0x20U)    /* use AVREFM as VREF(-) */
/* AD conversion result upper/lower bound value selection (ADRCK) */
#define _00_AD_AREA_MODE_1                           (0x00U)    /* generates INTAD when ADLL <= ADCRH <= ADUL */
#define _08_AD_AREA_MODE_2_3                         (0x08U)    /* generates INTAD when ADUL < ADCRH or ADLL > ADCRH */
/* AD wake-up function selection (AWC) */
#define _00_AD_WAKEUP_OFF                            (0x00U)    /* stop wake-up function */
#define _04_AD_WAKEUP_ON                             (0x04U)    /* use wake-up function */
/* AD resolution selection (ADTYP1, ADTYP0) */
#define _00_AD_RESOLUTION_10BIT                      (0x00U)    /* 10 bits */
#define _01_AD_RESOLUTION_8BIT                       (0x01U)    /* 8 bits */
#define _02_AD_RESOLUTION_12BIT                      (0x02U)    /* 12 bits */

/*
    Analog Input Channel Specification Register(ADS)
*/
/* Specification of analog input channel(ADISS, ADS4 - ADS0) */
/* Select mode */
#define _00_AD_INPUT_CHANNEL_0                       (0x00U)    /* ANI0 */
#define _01_AD_INPUT_CHANNEL_1                       (0x01U)    /* ANI1 */
#define _10_AD_INPUT_CHANNEL_16                      (0x10U)    /* ANI16 */
#define _11_AD_INPUT_CHANNEL_17                      (0x11U)    /* ANI17 */
#define _12_AD_INPUT_CHANNEL_18                      (0x12U)    /* ANI18 */
#define _13_AD_INPUT_CHANNEL_19                      (0x13U)    /* ANI19 */
#define _14_AD_INPUT_CHANNEL_20                      (0x14U)    /* ANI20 */
#define _15_AD_INPUT_CHANNEL_21                      (0x15U)    /* ANI21 */
#define _16_AD_INPUT_CHANNEL_22                      (0x16U)    /* ANI22 */
#define _17_AD_INPUT_CHANNEL_23                      (0x17U)    /* ANI23 */
#define _18_AD_INPUT_CHANNEL_24                      (0x18U)    /* ANI24 */
#define _19_AD_INPUT_CHANNEL_25                      (0x19U)    /* ANI25 */
#define _1A_AD_INPUT_CHANNEL_26                      (0x1AU)    /* ANI26 */
#define _1E_AD_INPUT_CTSUTSCAP                       (0x1EU)    /* voltage on the TSCAP pin of the CTSU */
#define _80_AD_INPUT_TEMPERSENSOR_0                  (0x80U)    /* temperature sensor 0 output */
#define _81_AD_INPUT_INTERREFVOLT                    (0x81U)    /* internal reference voltage */

/*
    AD Test Function Register (ADTES)
*/
/* AD test mode signal (ADTES1, ADTES0)*/
#define _00_AD_NORMAL_INPUT                          (0x00U)    /* normal mode */
#define _02_AD_TEST_AVREFM                           (0x02U)    /* use AVREFM as test signal */
#define _03_AD_TEST_AVREFP                           (0x03U)    /* use AVREFP as test signal */

/***********************************************************************************************************************
Macro definitions
***********************************************************************************************************************/

/***********************************************************************************************************************
Typedef definitions
***********************************************************************************************************************/

/***********************************************************************************************************************
Global functions
***********************************************************************************************************************/
/* Start user code for function. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#endif

