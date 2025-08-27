
#ifndef UTILITIES_H_
#define UTILITIES_H_
#include <stdint.h>
#include <stdbool.h>

/* Power Management Mode. */
#define PM_NORMAL_MODE  0
#define PM_HALT_MODE    1
#define PM_STOP_MODE    2
#define PM_SNOOZE_MODE   3

/* Operation Clock Mode. */
#define CLK_HIGH_SPEED_MODE     0
#define CLK_LOW_SPEED_MODE      1

/* Temperature Mode. */
#define TEMP_MODE_CELSIUS       0
#define TEMP_MODE_FAHRENHEIT    1

typedef void (*fInterruptFunc_t)(void);
typedef void (*fITInterruptFunc_t)(unsigned long u32timer_millis);

extern uint8_t g_u8ResetFlag;
extern uint8_t g_u8PowerManagementMode;
extern fITInterruptFunc_t  g_fITInterruptFunc;
extern fInterruptFunc_t    g_fMicroInterruptFunc;

uint16_t getVersion();
uint8_t getPowerManagementMode();
#ifdef __cplusplus
void setPowerManagementMode(uint8_t u8PowerManagementMode, uint16_t u16ADLL = 0, uint16_t u16ADUL = 1023);
#else
void setPowerManagementMode(uint8_t u8PowerManagementMode, uint16_t u16ADLL, uint16_t u16ADUL);
#endif
void attachIntervalTimerHandler(void (*fFunction)(unsigned long u32Milles));
void detachIntervalTimerHandler();

void attachMicroIntervalTimerHandler(void (*fFunction)(void), uint16_t interval);

void attachClockIntervalTimerHandler(void (*fFunction)(void), uint16_t interval);
void attachCyclicHandler(uint8_t u8HandlerNumber, void (*fFunction)(unsigned long u32Milles), uint32_t u32CyclicTime);
void detachCyclicHandler(uint8_t u8HandlerNumber);

int getTemperature(uint8_t u8Mode);
void softwareReset(void);
uint8_t getResetFlag(void);
// void execCyclicHandler(void);

#ifdef __cplusplus
extern "C" {
#endif
void _turnOffPwmPin(uint8_t u8Pin);
void _softwarePWM(void);
void enterPowerManagementMode(unsigned long u32ms);
void _readResetFlag();
void execCyclicHandler(void);
#ifdef __cplusplus
}
#endif


#endif // UTILITIES_H_
