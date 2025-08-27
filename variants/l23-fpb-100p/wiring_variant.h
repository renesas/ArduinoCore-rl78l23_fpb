#ifndef WiringVariante_h
#define WiringVariante_h
#include <stdio.h>
#include <stdarg.h>
#include "Arduino.h"
#include "utilities.h"

#ifdef __cplusplus
extern "C"{
#endif

#define MAX_CYCLIC_HANDLER      (8)

/* PWM defines. */
#define PWM_MIN         0
#define PWM_MAX         255

#define TIMER_TYPE_TAU 0
#define TIMER_TYPE_TKB 1
#define TIMER_TYPE_TRD 2
#define FREQUENCY_PWM_MIN_VAL   (500)
#define FREQUENCY_PWM_MAX_VAL   (8000000)
/* pulseIn define. */
#define PULSEIN_CLOCK_CYCLE 38
#ifdef __cplusplus
} // extern "C"
#endif

#endif /* WiringVariante_h */
