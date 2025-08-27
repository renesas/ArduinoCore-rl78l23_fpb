#ifndef WiringPrivateTone_h
#define WiringPrivateTone_h

#include "Arduino.h"
#include "utilities.h"

#ifdef __cplusplus
extern "C"{
#endif

#define FREQUENCY_TONE_MIN_VAL  (500)
#define FREQUENCY_TONE_MAX_VAL  (8000000)


typedef struct {
    void (*open)();            /* Use TAU & TKB */
    void (*start)();           /* Use TAU & TKB */
    void (*start_port)();      /* Use     & TKB */
    void (*duty_update_req)(); /* Use     & TKB */
    void (*stop)();            /* Use TAU & TKB */
    uint8_t timer_type;        /* Use TAU & TKB */
} tone_func;

#ifdef __cplusplus
} // extern 
#endif

/* tone pin set */
extern volatile uint16_t * const g_tone_period_reg[TONE_CH_NUM];
extern volatile uint16_t * const g_tone_duty_reg[TONE_CH_NUM];
extern volatile uint16_t * const g_timer_tau_tone_mode_reg[TONE_CH_NUM];
extern volatile uint8_t  * const g_timer_tkb_tone_mode_reg[TONE_CH_NUM];
extern volatile uint16_t * const g_timer_tau_tone_clock_select_reg[TONE_CH_NUM];
extern const uint8_t  tone_channel_table[TONE_CH_NUM];
extern uint8_t g_tone_running[TONE_CH_NUM];

extern "C"{
#include "Config_TAU0_5_Square_Wave.h"
#include "Config_TAU0_7_Square_Wave.h"
#include "Config_TKB0_PWM.h"
// #include "Config_TRD0_TRD1.h"
}

extern tone_func tone_ch[TONE_CH_NUM];

#endif
