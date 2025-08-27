#include "pins_variant.h"
#include "wiring_private.h"
#include "wiring_private_tone.h"
#include "r_smc_entry.h"

/*
 * Pins descriptions
 */

const uint8_t SS   = PIN_SPI_SS;
const uint8_t MOSI = PIN_SPI_MOSI;
const uint8_t MISO = PIN_SPI_MISO;
const uint8_t SCK  = PIN_SPI_SCK;

const uint8_t SDA = PIN_WIRE_SDA;
const uint8_t SCL = PIN_WIRE_SCL;
const uint8_t A0 = PIN_A0;
const uint8_t A1 = PIN_A1;
const uint8_t A2 = PIN_A2;
const uint8_t A3 = PIN_A3;
const uint8_t A4 = PIN_A4;
const uint8_t A5 = PIN_A5;
// const uint8_t A6 = PIN_A6;
// const uint8_t A7 = PIN_A7;
// const uint8_t A8 = PIN_A8;
// const uint8_t A9 = PIN_A9;

/* tone pin set */
// register itself
// Example
// volatile unsigned short *g_tone_period_reg[TONE_CH_NUM] = {&TRDGRC0,&TRDGRC0,&TRDGRC1,&TRDGRC1,&TRDGRC1,&TRDGRC1,&TKBCR20,&TKBCR20};
// volatile unsigned short *g_tone_duty_reg[TONE_CH_NUM]   = {&TRDGRD0,&TRDCMPD0,&TRDCMPC1,&TRDGRD1,&TRDCMPF1,&TRDCMPD1,&TKBCR21,&TKBCR23};
// volatile unsigned char *g_timer_tone_mode_reg[TONE_CH_NUM] = {&TRDCR0,&TRDCR0,&TRDCR1,&TRDCR1,&TRDCR1,&TRDCR1,&TPS2,&TPS2};
// volatile unsigned short *g_timer_tone_clock_select_reg = &TPS0;
// const uint8_t  tone_channel_table[TONE_CH_NUM]  = {PWM_PIN_6,PWM_PIN_9,PWM_PIN_10,PWM_PIN_11,PWM_PIN_12,PWM_PIN_13,PWM_PIN_5,PWM_PIN_3};
volatile uint16_t * const g_tone_period_reg[TONE_CH_NUM] = {&TDR05, &TDR07, &TKBCR00, &TKBCR00};
volatile uint16_t * const g_tone_duty_reg[TONE_CH_NUM]   = {&TDR05, &TDR07, &TKBCR03, &TKBCR01};
volatile uint16_t * const g_timer_tau_tone_mode_reg[TONE_CH_NUM] = {&TMR05, &TMR07, NULL, NULL};
volatile uint8_t  * const g_timer_tkb_tone_mode_reg[TONE_CH_NUM] = {NULL,NULL, &TPS2, &TPS2};
volatile uint16_t * const g_timer_tau_tone_clock_select_reg[TONE_CH_NUM] = {&TPS0, &TPS0, NULL, NULL};
const uint8_t  tone_channel_table[TONE_CH_NUM]  = {TONE_PIN_3, TONE_PIN_5, TONE_PIN_9, TONE_PIN_10};
uint8_t g_tone_running[TONE_CH_NUM];

tone_func tone_ch[TONE_CH_NUM] =
{
/* Example
    {
        .open  = R_Config_TRD0_TRD1_0B_Create,
        .start = R_Config_TRD0_TRD1_0B_Start,
        .start_port = R_Config_TRD0_TRD1_0B_StartPort,
        .duty_update_req = R_Config_TRD0_TRD1_CopyBufferData,
        .stop = R_Config_TRD0_TRD1_0B_Stop,
        .timer_type = TIMER_TYPE_TRD
    },
    {
        .open  = R_Config_TKB2_0_Create,
        .start = R_Config_TKB2_1_Start,
        .start_port = R_Config_TKB2_1_StartPort,
        .duty_update_req = R_Config_TKB2_Set_BatchOverwriteRequestOn,
        .stop = R_Config_TKB2_1_Stop,
        .timer_type = TIMER_TYPE_TKB
    }
*/
    {
        .open            = R_Config_TAU0_5_Square_Wave_Create,
        .start           = R_Config_TAU0_5_Square_Wave_Start,
        .start_port      = NULL,
        .duty_update_req = NULL,
        .stop            = R_Config_TAU0_5_Square_Wave_Stop,
        .timer_type      = TIMER_TYPE_TAU
    },
    {
        .open            = R_Config_TAU0_7_Square_Wave_Create,
        .start           = R_Config_TAU0_7_Square_Wave_Start,
        .start_port      = NULL,
        .duty_update_req = NULL,
        .stop            = R_Config_TAU0_7_Square_Wave_Stop,
        .timer_type      = TIMER_TYPE_TAU
    },
    {
        .open            = R_Config_TKB0_PWM_Create,
        .start           = R_Config_TKB01_PWM_Start,
        .start_port      = R_Config_TKB01_PWM_Create,
        .duty_update_req = R_Config_TKB0_PWM_Set_BatchOverwriteRequestOn,
        .stop            = R_Config_TKB01_PWM_Stop,
        .timer_type      = TIMER_TYPE_TKB
    },
    {
        .open            = R_Config_TKB0_PWM_Create,
        .start           = R_Config_TKB00_PWM_Start,
        .start_port      = R_Config_TKB00_PWM_Create,
        .duty_update_req = R_Config_TKB0_PWM_Set_BatchOverwriteRequestOn,
        .stop            = R_Config_TKB00_PWM_Stop,
        .timer_type      = TIMER_TYPE_TKB
    },
};
