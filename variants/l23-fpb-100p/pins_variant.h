#ifndef _PINS_VARIANT_H_
#define _PINS_VARIANT_H_

#include <stdint.h>
#include <stdlib.h>

#define F_CPU (configCPU_CLOCK_HZ)

// G22, G23, L23:2 , G16:1, G24:3
#define MICROS_TIMER_DIVIDE_FACTOR ((uint32_t)2)

/********************************************/
/*    UART Pins Definition                  */
/********************************************/
#define UART_TOTAL_NUM       3
#define UART_CHANNEL         0     //Serial
#define UART1_CHANNEL        1     //Serial1
#define UART2_CHANNEL        2     //Serial2
// #define UART3_CHANNEL        3     //Serial3
// #define UART4_CHANNEL        4     //Serial4
// #define UART5_CHANNEL        5     //Serial5
// #define UART6_CHANNEL        6     //Serial6
// #define UART7_CHANNEL        7     //Serial7

/* Define Serial Pin Number */
#define SERIAL_TXD0         74 // P00
#define SERIAL_RXD0         75 // P17
#define SERIAL_TXD1         1 // P03
#define SERIAL_RXD1         0 // P146
#define SERIAL_TXD2         23 // P42
#define SERIAL_RXD2         24 // P41
// #define SERIAL_TXD3         255 // 
// #define SERIAL_RXD3         255 // 
// #define SERIAL_TXD4         255 // 
// #define SERIAL_RXD4         255 // 
// #define SERIAL_TXD5         255 // 
// #define SERIAL_RXD5         255 // 
// #define SERIAL_TXD6         255 // 
// #define SERIAL_RXD6         255 // 
// #define SERIAL_TXD7         255 // 
// #define SERIAL_RXD7         255 // 

/********************************************/
/*    Digital Pins Definition               */
/********************************************/

#define NUM_DIGITAL_PINS (94)
#define CHECK_PINMODE_INHIBIT_RL78(p) (\
       ((p) == 14) /* P127 */ \
    || ((p) == 15) /* P126 */ \
    || ((p) == 16) /* P87 */ \
    || ((p) == 17) /* P86 */ \
    || ((p) == 18) /* P85 */ \
    || ((p) == 19) /* P125 */ \
    || ((p) == 27) /* P40 */ \
    || ((p) == 28) /* RESET */ \
    || ((p) == 29) /* P124 */ \
    || ((p) == 30) /* P123 */ \
    || ((p) == 54) /* P57 */ \
    || ((p) == 55) /* P56 */ \
    || ((p) == 56) /* P55 */ \
)

#define CHECK_OUTPUT_INHIBIT_RL78(p) (\
       ((p) == 8) /* P62 */ \
    || ((p) == 14) /* P127 */ \
    || ((p) == 15) /* P126 */ \
    || ((p) == 16) /* P87 */ \
    || ((p) == 17) /* P86 */ \
    || ((p) == 18) /* P85 */ \
    || ((p) == 19) /* P125 */ \
    || ((p) == 27) /* P40 */ \
    || ((p) == 28) /* RESET */ \
    || ((p) == 29) /* P124 */ \
    || ((p) == 30) /* P123 */ \
    || ((p) == 31) /* P137 */ \
    || ((p) == 36) /* P63 */ \
    || ((p) == 54) /* P57 */ \
    || ((p) == 55) /* P56 */ \
    || ((p) == 56) /* P55 */ \
    || ((p) == 86) /* P60 */ \
    || ((p) == 87) /* P61 */ \
)

#define CHECK_INPUT_INHIBIT_RL78(p) (\
       ((p) == 28) /* RESET */ \
    || ((p) == 41) /* P130 */ \
)

/********************************************/
/*    PWM Pins Definition                  */
/********************************************/

/* Define PWM Pin Number */
#define PWM_CH_NUM      (4)

#define PWM_PIN_3       (3)
#define PWM_PIN_5       (5)
#define PWM_PIN_9       (9)
#define PWM_PIN_10       (10)

#define digitalPinHasPWM(p) (\
       ((p) == PWM_PIN_3) /* P01 */ \
    || ((p) == PWM_PIN_5) /* P15 */ \
    || ((p) == PWM_PIN_9) /* P77 */ \
    || ((p) == PWM_PIN_10) /* P76 */ \
)

/********************************************/
/*    Tone Pins Definition                  */
/********************************************/

/* Define Tone Pin Number */

#define TONE_CH_NUM      (4)

#define TONE_PIN_3       (3)
#define TONE_PIN_5       (5)
#define TONE_PIN_9       (9)
#define TONE_PIN_10       (10)

/********************************************/
/*    SPI Pins Definition                   */
/********************************************/

/* SPI(CSI) Definition */
#define USE_CSI      (0) // Set to '1' when Use SPI Hardware.

#if defined(USE_CSI) && USE_CSI

// #define CSI_CHANNEL0 (0) // USE CSI00 for SPI
// #define CSI_CHANNEL1 (1) // USE CSI01 for SPI
// #define CSI_CHANNEL2 (2) // USE CSI10 for SPI
// #define CSI_CHANNEL3 (3) // USE CSI11 for SPI
// #define CSI_CHANNEL4 (4) // USE CSI20 for SPI
// #define CSI_CHANNEL5 (5) // USE CSI21 for SPI
// #define CSI_CHANNEL6 (6) // USE CSI30 for SPI
// #define CSI_CHANNEL7 (7) // USE CSI31 for SPI

#endif /* defined(USE_CSI) && USE_CSI */

#define PIN_SPI_SS    (10)
#define PIN_SPI_MOSI  (11)
#define PIN_SPI_MISO  (12)
#define PIN_SPI_SCK   (13)

extern const uint8_t SS;
extern const uint8_t MOSI;
extern const uint8_t MISO;
extern const uint8_t SCK;

/********************************************/
/*    WIre Pins Definition                  */
/********************************************/

/* Wire channel Definition */
#define IIC_CHANNEL0     (0)
#define IIC_CHANNEL1     (1)
// #define IIC_CHANNEL2     (2)
// #define IIC_CHANNEL3     (3)
// #define IIC_CHANNEL4     (4)
// #define IIC_CHANNEL5     (5)
// #define IIC_CHANNEL6     (6)
// #define IIC_CHANNEL7     (7)
// #define IIC_CHANNEL8     (8)
// #define IIC_CHANNEL9     (9)

#define PIN_WIRE_SDA   (87)
#define PIN_WIRE_SCL   (86)
#define PIN_WIRE_SDA1   (38)
#define PIN_WIRE_SCL1   (37)
// #define PIN_WIRE_SDA2   (255)
// #define PIN_WIRE_SCL2   (255)
// #define PIN_WIRE_SDA3   (255)
// #define PIN_WIRE_SCL3   (255)
// #define PIN_WIRE_SDA4   (255)
// #define PIN_WIRE_SCL4   (255)
// #define PIN_WIRE_SDA5   (255)
// #define PIN_WIRE_SCL5   (255)
// #define PIN_WIRE_SDA6   (255)
// #define PIN_WIRE_SCL6   (255)
// #define PIN_WIRE_SDA7   (255)
// #define PIN_WIRE_SCL7   (255)
// #define PIN_WIRE_SDA8   (255)
// #define PIN_WIRE_SCL8   (255)
// #define PIN_WIRE_SDA9   (255)
// #define PIN_WIRE_SCL9   (255)

extern const uint8_t SDA;
extern const uint8_t SCL;
extern const uint8_t SDA1;
extern const uint8_t SCL1;
// extern const uint8_t SDA2;
// extern const uint8_t SCL2;
// extern const uint8_t SDA3;
// extern const uint8_t SCL3;
// extern const uint8_t SDA4;
// extern const uint8_t SCL4;
// extern const uint8_t SDA5;
// extern const uint8_t SCL5;
// extern const uint8_t SDA6;
// extern const uint8_t SCL6;
// extern const uint8_t SDA7;
// extern const uint8_t SCL7;
// extern const uint8_t SDA8;
// extern const uint8_t SCL8;
// extern const uint8_t SDA9;
// extern const uint8_t SCL9;


/********************************************/
/*    LED Pins Definition                   */
/********************************************/
/* LED pins Definition */
#define BUILTIN_LED1   (34)
#define BUILTIN_LED2   (35)
#define LED_BUILTIN  BUILTIN_LED1

#define LED_ON  LOW
#define LED_OFF HIGH

/**************************************/
/*    Analog Pins Definition          */
/**************************************/
#define NUM_ANALOG_INPUTS (6)

#define PIN_A0     (88)
#define PIN_A1     (89)
#define PIN_A2     (90)
#define PIN_A3     (91)
#define PIN_A4     (92)
#define PIN_A5     (93)
//#define PIN_A6     (255)
//#define PIN_A7     (255)
//#define PIN_A8     (255)
//#define PIN_A9     (255)
#define ANALOG_PIN_START_NUMBER      PIN_A0
#define PIN_A_MAX      PIN_A5

/* Analog Pin Extern  */
extern const uint8_t A0;
extern const uint8_t A1;
extern const uint8_t A2;
extern const uint8_t A3;
extern const uint8_t A4;
extern const uint8_t A5;
// extern const uint8_t A6;
// extern const uint8_t A7;
// extern const uint8_t A8;
// extern const uint8_t A9;

/* Analog Pin (ANI channel Definition */
#define ANALOG_PIN_0        21       // ANI21
#define ANALOG_PIN_1        20       // ANI20
#define ANALOG_PIN_2        19       // ANI19
#define ANALOG_PIN_3        18       // ANI18
#define ANALOG_PIN_4        17       // ANI17
#define ANALOG_PIN_5        16       // ANI16
// #define ANALOG_PIN_6        255       // ANI255
// #define ANALOG_PIN_7        255       // ANI255
// #define ANALOG_PIN_8        255       // ANI255
// #define ANALOG_PIN_9        255       // ANI255

#define analogInputToDigitalPin(p)  ((p < NUM_ANALOG_INPUTS) ? (p) + PIN_A0 : -1)

/********************************************/
/*    attachInterrupt Pins Definition       */
/********************************************/
#define EXTERNAL_NUM_INTERRUPTS       (8)
#define EXTERNAL_INTERRUPT_0       (2)
#define EXTERNAL_INTERRUPT_1       (3)
#define EXTERNAL_INTERRUPT_2       (10)
#define EXTERNAL_INTERRUPT_3       (11)
#define EXTERNAL_INTERRUPT_4       (31)
#define EXTERNAL_INTERRUPT_5       (36)
#define EXTERNAL_INTERRUPT_6       (45)
#define EXTERNAL_INTERRUPT_7       (88)

#define digitalPinToInterrupt(p)  \
(((p) == EXTERNAL_INTERRUPT_0) ? 0 /* INTP7 */ : \
(((p) == EXTERNAL_INTERRUPT_1) ? 1 /* INTP5 */ : \
(((p) == EXTERNAL_INTERRUPT_2) ? 2 /* INTP2 */ : \
(((p) == EXTERNAL_INTERRUPT_3) ? 3 /* INTP1 */ : \
(((p) == EXTERNAL_INTERRUPT_4) ? 4 /* INTP0 */ : \
(((p) == EXTERNAL_INTERRUPT_5) ? 5 /* INTP6 */ : \
(((p) == EXTERNAL_INTERRUPT_6) ? 6 /* INTP3 */ : \
(((p) == EXTERNAL_INTERRUPT_7) ? 7 /* INTP4 */ : \
NOT_AN_INTERRUPT \
))))))))

/***************************************************************************/
/*    Macro Definitions                                                    */
/***************************************************************************/
#define ADDR_PORT_REG           0xFFFFFF00
#define ADDR_PORT_MODE_REG      0xFFFFFF20
#define ADDR_PORT_PULL_UP_REG   0xFFFF0030
#define ADDR_PORT_IN_MODE_REG   0xFFFF0040
#define ADDR_PORT_OUT_MODE_REG  0xFFFF0050
#define ADDR_PORT_MODE_CONTROL_A_REG    0xFFFF0060
#define ADDR_PORT_MODE_CONTROL_T_REG    0xFFFF0260
#define ADDR_PORT_MODE_CONTROL_E_REG    0xFFFF0280
#define ADDR_LCD_PORT_FUNC_REG          0xFFFF0290
#define ADDR_LCD_INPUT_SW_CONTROL_REG   0xFFFF0298
#define ADDR_PORT_OUT_CUR_CONTROL_REG   0xFFFF02A8
#define ADDR_PORT_DIG_INPUT_DIS_REG     0xFFFF02B0

#define NOT_EXIST_PORT_PINS(pin)   (\
    (pin == 28) \
)

/* Port define. */
#define PORT_0        0
#define PORT_1        1
#define PORT_2        2
#define PORT_3        3
#define PORT_4        4
#define PORT_5        5
#define PORT_6        6
#define PORT_7        7
#define PORT_8        8
#define PORT_9        9
#define PORT_12        12
#define PORT_13        13
#define PORT_14        14
#define PORT_NUM_MAX        PORT_14
#define PORT_255            255 /* No exists */
#define EXIST_PORT_REGISTER(port)   (\
    ((port >= PORT_0) && (port <= PORT_9)) \
 || ((port >= PORT_12) && (port <= PORT_14)) \
)

#define EXIST_PORT_MODE_REGISTER(port)   (\
    ((port >= PORT_0) && (port <= PORT_9)) \
 || (port == PORT_12) \
 || (port == PORT_14) \
)

/* PFSEG Port define. */
#define PFSEG_PORT_0        0
#define PFSEG_PORT_1        1
#define PFSEG_PORT_2        2
#define PFSEG_PORT_3        3
#define PFSEG_PORT_4        4
#define PFSEG_PORT_5        5
#define PFSEG_PORT_6        6
#define PFSEG_PORT_7        7
#define PFSEG_PORT_255      255 /* No Exists */

// PORT_x means register name, so decimal name
#define DIGITAL_PIN_0     PORT_14    /* P146    */
#define DIGITAL_PIN_1     PORT_0     /* P03     */
#define DIGITAL_PIN_2     PORT_0     /* P02     */
#define DIGITAL_PIN_3     PORT_0     /* P01     */
#define DIGITAL_PIN_4     PORT_1     /* P16     */
#define DIGITAL_PIN_5     PORT_1     /* P15     */
#define DIGITAL_PIN_6     PORT_14    /* P147    */
#define DIGITAL_PIN_7     PORT_8     /* P80     */
#define DIGITAL_PIN_8     PORT_6     /* P62     */
#define DIGITAL_PIN_9     PORT_7     /* P77     */
#define DIGITAL_PIN_10    PORT_7     /* P76     */
#define DIGITAL_PIN_11    PORT_4     /* P47     */
#define DIGITAL_PIN_12    PORT_4     /* P46     */
#define DIGITAL_PIN_13    PORT_14    /* P140    */
#define DIGITAL_PIN_14    PORT_12    /* P127    */
#define DIGITAL_PIN_15    PORT_12    /* P126    */
#define DIGITAL_PIN_16    PORT_8     /* P87     */
#define DIGITAL_PIN_17    PORT_8     /* P86     */
#define DIGITAL_PIN_18    PORT_8     /* P85     */
#define DIGITAL_PIN_19    PORT_12    /* P125    */
#define DIGITAL_PIN_20    PORT_4     /* P45     */
#define DIGITAL_PIN_21    PORT_4     /* P44     */
#define DIGITAL_PIN_22    PORT_4     /* P43     */
#define DIGITAL_PIN_23    PORT_4     /* P42     */
#define DIGITAL_PIN_24    PORT_4     /* P41     */
#define DIGITAL_PIN_25    PORT_6     /* P66     */
#define DIGITAL_PIN_26    PORT_6     /* P67     */
#define DIGITAL_PIN_27    PORT_4     /* P40     */
#define DIGITAL_PIN_28    PORT_255    /* RESET    */
#define DIGITAL_PIN_29    PORT_12    /* P124    */
#define DIGITAL_PIN_30    PORT_12    /* P123    */
#define DIGITAL_PIN_31    PORT_13    /* P137    */
#define DIGITAL_PIN_32    PORT_12    /* P122    */
#define DIGITAL_PIN_33    PORT_12    /* P121    */
#define DIGITAL_PIN_34    PORT_6     /* P64     */
#define DIGITAL_PIN_35    PORT_6     /* P65     */
#define DIGITAL_PIN_36    PORT_6     /* P63     */
#define DIGITAL_PIN_37    PORT_8     /* P84     */
#define DIGITAL_PIN_38    PORT_8     /* P83     */
#define DIGITAL_PIN_39    PORT_8     /* P82     */
#define DIGITAL_PIN_40    PORT_8     /* P81     */
#define DIGITAL_PIN_41    PORT_13    /* P130    */
#define DIGITAL_PIN_42    PORT_3     /* P35     */
#define DIGITAL_PIN_43    PORT_3     /* P34     */
#define DIGITAL_PIN_44    PORT_3     /* P33     */
#define DIGITAL_PIN_45    PORT_3     /* P32     */
#define DIGITAL_PIN_46    PORT_3     /* P31     */
#define DIGITAL_PIN_47    PORT_3     /* P30     */
#define DIGITAL_PIN_48    PORT_7     /* P75     */
#define DIGITAL_PIN_49    PORT_7     /* P74     */
#define DIGITAL_PIN_50    PORT_7     /* P73     */
#define DIGITAL_PIN_51    PORT_7     /* P72     */
#define DIGITAL_PIN_52    PORT_7     /* P71     */
#define DIGITAL_PIN_53    PORT_7     /* P70     */
#define DIGITAL_PIN_54    PORT_5     /* P57     */
#define DIGITAL_PIN_55    PORT_5     /* P56     */
#define DIGITAL_PIN_56    PORT_5     /* P55     */
#define DIGITAL_PIN_57    PORT_5     /* P54     */
#define DIGITAL_PIN_58    PORT_5     /* P53     */
#define DIGITAL_PIN_59    PORT_5     /* P52     */
#define DIGITAL_PIN_60    PORT_5     /* P51     */
#define DIGITAL_PIN_61    PORT_5     /* P50     */
#define DIGITAL_PIN_62    PORT_9     /* P97     */
#define DIGITAL_PIN_63    PORT_9     /* P96     */
#define DIGITAL_PIN_64    PORT_9     /* P95     */
#define DIGITAL_PIN_65    PORT_9     /* P94     */
#define DIGITAL_PIN_66    PORT_9     /* P93     */
#define DIGITAL_PIN_67    PORT_9     /* P92     */
#define DIGITAL_PIN_68    PORT_9     /* P91     */
#define DIGITAL_PIN_69    PORT_9     /* P90     */
#define DIGITAL_PIN_70    PORT_0     /* P07     */
#define DIGITAL_PIN_71    PORT_0     /* P06     */
#define DIGITAL_PIN_72    PORT_0     /* P05     */
#define DIGITAL_PIN_73    PORT_0     /* P04     */
#define DIGITAL_PIN_74    PORT_0     /* P00     */
#define DIGITAL_PIN_75    PORT_1     /* P17     */
#define DIGITAL_PIN_76    PORT_1     /* P14     */
#define DIGITAL_PIN_77    PORT_1     /* P13     */
#define DIGITAL_PIN_78    PORT_1     /* P12     */
#define DIGITAL_PIN_79    PORT_1     /* P11     */
#define DIGITAL_PIN_80    PORT_1     /* P10     */
#define DIGITAL_PIN_81    PORT_14    /* P145    */
#define DIGITAL_PIN_82    PORT_14    /* P144    */
#define DIGITAL_PIN_83    PORT_14    /* P143    */
#define DIGITAL_PIN_84    PORT_14    /* P142    */
#define DIGITAL_PIN_85    PORT_14    /* P141    */
#define DIGITAL_PIN_86    PORT_6     /* P60     */
#define DIGITAL_PIN_87    PORT_6     /* P61     */
#define DIGITAL_PIN_88    PORT_2     /* P27     */
#define DIGITAL_PIN_89    PORT_2     /* P26     */
#define DIGITAL_PIN_90    PORT_2     /* P25     */
#define DIGITAL_PIN_91    PORT_2     /* P24     */
#define DIGITAL_PIN_92    PORT_2     /* P23     */
#define DIGITAL_PIN_93    PORT_2     /* P22     */


/* Bit Num of digital pin define */
#define DIGITAL_PIN_BIT_0     0x06    /* P146    */
#define DIGITAL_PIN_BIT_1     0x03    /* P03     */
#define DIGITAL_PIN_BIT_2     0x02    /* P02     */
#define DIGITAL_PIN_BIT_3     0x01    /* P01     */
#define DIGITAL_PIN_BIT_4     0x06    /* P16     */
#define DIGITAL_PIN_BIT_5     0x05    /* P15     */
#define DIGITAL_PIN_BIT_6     0x07    /* P147    */
#define DIGITAL_PIN_BIT_7     0x00    /* P80     */
#define DIGITAL_PIN_BIT_8     0x02    /* P62     */
#define DIGITAL_PIN_BIT_9     0x07    /* P77     */
#define DIGITAL_PIN_BIT_10    0x06    /* P76     */
#define DIGITAL_PIN_BIT_11    0x07    /* P47     */
#define DIGITAL_PIN_BIT_12    0x06    /* P46     */
#define DIGITAL_PIN_BIT_13    0x00    /* P140    */
#define DIGITAL_PIN_BIT_14    0x07    /* P127    */
#define DIGITAL_PIN_BIT_15    0x06    /* P126    */
#define DIGITAL_PIN_BIT_16    0x07    /* P87     */
#define DIGITAL_PIN_BIT_17    0x06    /* P86     */
#define DIGITAL_PIN_BIT_18    0x05    /* P85     */
#define DIGITAL_PIN_BIT_19    0x05    /* P125    */
#define DIGITAL_PIN_BIT_20    0x05    /* P45     */
#define DIGITAL_PIN_BIT_21    0x04    /* P44     */
#define DIGITAL_PIN_BIT_22    0x03    /* P43     */
#define DIGITAL_PIN_BIT_23    0x02    /* P42     */
#define DIGITAL_PIN_BIT_24    0x01    /* P41     */
#define DIGITAL_PIN_BIT_25    0x06    /* P66     */
#define DIGITAL_PIN_BIT_26    0x07    /* P67     */
#define DIGITAL_PIN_BIT_27    0x00    /* P40     */
#define DIGITAL_PIN_BIT_28    255    /* RESET    */
#define DIGITAL_PIN_BIT_29    0x04    /* P124    */
#define DIGITAL_PIN_BIT_30    0x03    /* P123    */
#define DIGITAL_PIN_BIT_31    0x07    /* P137    */
#define DIGITAL_PIN_BIT_32    0x02    /* P122    */
#define DIGITAL_PIN_BIT_33    0x01    /* P121    */
#define DIGITAL_PIN_BIT_34    0x04    /* P64     */
#define DIGITAL_PIN_BIT_35    0x05    /* P65     */
#define DIGITAL_PIN_BIT_36    0x03    /* P63     */
#define DIGITAL_PIN_BIT_37    0x04    /* P84     */
#define DIGITAL_PIN_BIT_38    0x03    /* P83     */
#define DIGITAL_PIN_BIT_39    0x02    /* P82     */
#define DIGITAL_PIN_BIT_40    0x01    /* P81     */
#define DIGITAL_PIN_BIT_41    0x00    /* P130    */
#define DIGITAL_PIN_BIT_42    0x05    /* P35     */
#define DIGITAL_PIN_BIT_43    0x04    /* P34     */
#define DIGITAL_PIN_BIT_44    0x03    /* P33     */
#define DIGITAL_PIN_BIT_45    0x02    /* P32     */
#define DIGITAL_PIN_BIT_46    0x01    /* P31     */
#define DIGITAL_PIN_BIT_47    0x00    /* P30     */
#define DIGITAL_PIN_BIT_48    0x05    /* P75     */
#define DIGITAL_PIN_BIT_49    0x04    /* P74     */
#define DIGITAL_PIN_BIT_50    0x03    /* P73     */
#define DIGITAL_PIN_BIT_51    0x02    /* P72     */
#define DIGITAL_PIN_BIT_52    0x01    /* P71     */
#define DIGITAL_PIN_BIT_53    0x00    /* P70     */
#define DIGITAL_PIN_BIT_54    0x07    /* P57     */
#define DIGITAL_PIN_BIT_55    0x06    /* P56     */
#define DIGITAL_PIN_BIT_56    0x05    /* P55     */
#define DIGITAL_PIN_BIT_57    0x04    /* P54     */
#define DIGITAL_PIN_BIT_58    0x03    /* P53     */
#define DIGITAL_PIN_BIT_59    0x02    /* P52     */
#define DIGITAL_PIN_BIT_60    0x01    /* P51     */
#define DIGITAL_PIN_BIT_61    0x00    /* P50     */
#define DIGITAL_PIN_BIT_62    0x07    /* P97     */
#define DIGITAL_PIN_BIT_63    0x06    /* P96     */
#define DIGITAL_PIN_BIT_64    0x05    /* P95     */
#define DIGITAL_PIN_BIT_65    0x04    /* P94     */
#define DIGITAL_PIN_BIT_66    0x03    /* P93     */
#define DIGITAL_PIN_BIT_67    0x02    /* P92     */
#define DIGITAL_PIN_BIT_68    0x01    /* P91     */
#define DIGITAL_PIN_BIT_69    0x00    /* P90     */
#define DIGITAL_PIN_BIT_70    0x07    /* P07     */
#define DIGITAL_PIN_BIT_71    0x06    /* P06     */
#define DIGITAL_PIN_BIT_72    0x05    /* P05     */
#define DIGITAL_PIN_BIT_73    0x04    /* P04     */
#define DIGITAL_PIN_BIT_74    0x00    /* P00     */
#define DIGITAL_PIN_BIT_75    0x07    /* P17     */
#define DIGITAL_PIN_BIT_76    0x04    /* P14     */
#define DIGITAL_PIN_BIT_77    0x03    /* P13     */
#define DIGITAL_PIN_BIT_78    0x02    /* P12     */
#define DIGITAL_PIN_BIT_79    0x01    /* P11     */
#define DIGITAL_PIN_BIT_80    0x00    /* P10     */
#define DIGITAL_PIN_BIT_81    0x05    /* P145    */
#define DIGITAL_PIN_BIT_82    0x04    /* P144    */
#define DIGITAL_PIN_BIT_83    0x03    /* P143    */
#define DIGITAL_PIN_BIT_84    0x02    /* P142    */
#define DIGITAL_PIN_BIT_85    0x01    /* P141    */
#define DIGITAL_PIN_BIT_86    0x00    /* P60     */
#define DIGITAL_PIN_BIT_87    0x01    /* P61     */
#define DIGITAL_PIN_BIT_88    0x07    /* P27     */
#define DIGITAL_PIN_BIT_89    0x06    /* P26     */
#define DIGITAL_PIN_BIT_90    0x05    /* P25     */
#define DIGITAL_PIN_BIT_91    0x04    /* P24     */
#define DIGITAL_PIN_BIT_92    0x03    /* P23     */
#define DIGITAL_PIN_BIT_93    0x02    /* P22     */


/* Bit mask of digital pin define. */
// Px0 -> 001, Px1 -> 0x02, Px2 -> 0x04, Px3 -> 0x08, Px4 -> 0x10, Px5 -> 0x20, Px6 -> 0x40, Px7 -> 0x80
#define DIGITAL_PIN_MASK_0     0x40    /* P146    */
#define DIGITAL_PIN_MASK_1     0x08    /* P03     */
#define DIGITAL_PIN_MASK_2     0x04    /* P02     */
#define DIGITAL_PIN_MASK_3     0x02    /* P01     */
#define DIGITAL_PIN_MASK_4     0x40    /* P16     */
#define DIGITAL_PIN_MASK_5     0x20    /* P15     */
#define DIGITAL_PIN_MASK_6     0x80    /* P147    */
#define DIGITAL_PIN_MASK_7     0x01    /* P80     */
#define DIGITAL_PIN_MASK_8     0x04    /* P62     */
#define DIGITAL_PIN_MASK_9     0x80    /* P77     */
#define DIGITAL_PIN_MASK_10    0x40    /* P76     */
#define DIGITAL_PIN_MASK_11    0x80    /* P47     */
#define DIGITAL_PIN_MASK_12    0x40    /* P46     */
#define DIGITAL_PIN_MASK_13    0x01    /* P140    */
#define DIGITAL_PIN_MASK_14    0x80    /* P127    */
#define DIGITAL_PIN_MASK_15    0x40    /* P126    */
#define DIGITAL_PIN_MASK_16    0x80    /* P87     */
#define DIGITAL_PIN_MASK_17    0x40    /* P86     */
#define DIGITAL_PIN_MASK_18    0x20    /* P85     */
#define DIGITAL_PIN_MASK_19    0x20    /* P125    */
#define DIGITAL_PIN_MASK_20    0x20    /* P45     */
#define DIGITAL_PIN_MASK_21    0x10    /* P44     */
#define DIGITAL_PIN_MASK_22    0x08    /* P43     */
#define DIGITAL_PIN_MASK_23    0x04    /* P42     */
#define DIGITAL_PIN_MASK_24    0x02    /* P41     */
#define DIGITAL_PIN_MASK_25    0x40    /* P66     */
#define DIGITAL_PIN_MASK_26    0x80    /* P67     */
#define DIGITAL_PIN_MASK_27    0x01    /* P40     */
#define DIGITAL_PIN_MASK_28    0xFF    /* RESET    */
#define DIGITAL_PIN_MASK_29    0x10    /* P124    */
#define DIGITAL_PIN_MASK_30    0x08    /* P123    */
#define DIGITAL_PIN_MASK_31    0x80    /* P137    */
#define DIGITAL_PIN_MASK_32    0x04    /* P122    */
#define DIGITAL_PIN_MASK_33    0x02    /* P121    */
#define DIGITAL_PIN_MASK_34    0x10    /* P64     */
#define DIGITAL_PIN_MASK_35    0x20    /* P65     */
#define DIGITAL_PIN_MASK_36    0x08    /* P63     */
#define DIGITAL_PIN_MASK_37    0x10    /* P84     */
#define DIGITAL_PIN_MASK_38    0x08    /* P83     */
#define DIGITAL_PIN_MASK_39    0x04    /* P82     */
#define DIGITAL_PIN_MASK_40    0x02    /* P81     */
#define DIGITAL_PIN_MASK_41    0x01    /* P130    */
#define DIGITAL_PIN_MASK_42    0x20    /* P35     */
#define DIGITAL_PIN_MASK_43    0x10    /* P34     */
#define DIGITAL_PIN_MASK_44    0x08    /* P33     */
#define DIGITAL_PIN_MASK_45    0x04    /* P32     */
#define DIGITAL_PIN_MASK_46    0x02    /* P31     */
#define DIGITAL_PIN_MASK_47    0x01    /* P30     */
#define DIGITAL_PIN_MASK_48    0x20    /* P75     */
#define DIGITAL_PIN_MASK_49    0x10    /* P74     */
#define DIGITAL_PIN_MASK_50    0x08    /* P73     */
#define DIGITAL_PIN_MASK_51    0x04    /* P72     */
#define DIGITAL_PIN_MASK_52    0x02    /* P71     */
#define DIGITAL_PIN_MASK_53    0x01    /* P70     */
#define DIGITAL_PIN_MASK_54    0x80    /* P57     */
#define DIGITAL_PIN_MASK_55    0x40    /* P56     */
#define DIGITAL_PIN_MASK_56    0x20    /* P55     */
#define DIGITAL_PIN_MASK_57    0x10    /* P54     */
#define DIGITAL_PIN_MASK_58    0x08    /* P53     */
#define DIGITAL_PIN_MASK_59    0x04    /* P52     */
#define DIGITAL_PIN_MASK_60    0x02    /* P51     */
#define DIGITAL_PIN_MASK_61    0x01    /* P50     */
#define DIGITAL_PIN_MASK_62    0x80    /* P97     */
#define DIGITAL_PIN_MASK_63    0x40    /* P96     */
#define DIGITAL_PIN_MASK_64    0x20    /* P95     */
#define DIGITAL_PIN_MASK_65    0x10    /* P94     */
#define DIGITAL_PIN_MASK_66    0x08    /* P93     */
#define DIGITAL_PIN_MASK_67    0x04    /* P92     */
#define DIGITAL_PIN_MASK_68    0x02    /* P91     */
#define DIGITAL_PIN_MASK_69    0x01    /* P90     */
#define DIGITAL_PIN_MASK_70    0x80    /* P07     */
#define DIGITAL_PIN_MASK_71    0x40    /* P06     */
#define DIGITAL_PIN_MASK_72    0x20    /* P05     */
#define DIGITAL_PIN_MASK_73    0x10    /* P04     */
#define DIGITAL_PIN_MASK_74    0x01    /* P00     */
#define DIGITAL_PIN_MASK_75    0x80    /* P17     */
#define DIGITAL_PIN_MASK_76    0x10    /* P14     */
#define DIGITAL_PIN_MASK_77    0x08    /* P13     */
#define DIGITAL_PIN_MASK_78    0x04    /* P12     */
#define DIGITAL_PIN_MASK_79    0x02    /* P11     */
#define DIGITAL_PIN_MASK_80    0x01    /* P10     */
#define DIGITAL_PIN_MASK_81    0x20    /* P145    */
#define DIGITAL_PIN_MASK_82    0x10    /* P144    */
#define DIGITAL_PIN_MASK_83    0x08    /* P143    */
#define DIGITAL_PIN_MASK_84    0x04    /* P142    */
#define DIGITAL_PIN_MASK_85    0x02    /* P141    */
#define DIGITAL_PIN_MASK_86    0x01    /* P60     */
#define DIGITAL_PIN_MASK_87    0x02    /* P61     */
#define DIGITAL_PIN_MASK_88    0x80    /* P27     */
#define DIGITAL_PIN_MASK_89    0x40    /* P26     */
#define DIGITAL_PIN_MASK_90    0x20    /* P25     */
#define DIGITAL_PIN_MASK_91    0x10    /* P24     */
#define DIGITAL_PIN_MASK_92    0x08    /* P23     */
#define DIGITAL_PIN_MASK_93    0x04    /* P22     */


// PMCA
// Px0 -> 001, Px1 -> 0x02, Px2 -> 0x04, Px3 -> 0x08, Px4 -> 0x10, Px5 -> 0x20, Px6 -> 0x40, Px7 -> 0x80
#define DIGITAL_PIN_PMCA_0     0x00    /* P146    */
#define DIGITAL_PIN_PMCA_1     0x00    /* P03     */
#define DIGITAL_PIN_PMCA_2     0x00    /* P02     */
#define DIGITAL_PIN_PMCA_3     0x00    /* P01     */
#define DIGITAL_PIN_PMCA_4     0x00    /* P16     */
#define DIGITAL_PIN_PMCA_5     0x00    /* P15     */
#define DIGITAL_PIN_PMCA_6     0x00    /* P147    */
#define DIGITAL_PIN_PMCA_7     0x00    /* P80     */
#define DIGITAL_PIN_PMCA_8     0x00    /* P62     */
#define DIGITAL_PIN_PMCA_9     0x00    /* P77     */
#define DIGITAL_PIN_PMCA_10    0x00    /* P76     */
#define DIGITAL_PIN_PMCA_11    0x00    /* P47     */
#define DIGITAL_PIN_PMCA_12    0x00    /* P46     */
#define DIGITAL_PIN_PMCA_13    0x00    /* P140    */
#define DIGITAL_PIN_PMCA_14    0x00    /* P127    */
#define DIGITAL_PIN_PMCA_15    0x00    /* P126    */
#define DIGITAL_PIN_PMCA_16    0x00    /* P87     */
#define DIGITAL_PIN_PMCA_17    0x00    /* P86     */
#define DIGITAL_PIN_PMCA_18    0x00    /* P85     */
#define DIGITAL_PIN_PMCA_19    0x00    /* P125    */
#define DIGITAL_PIN_PMCA_20    0x20    /* P45     */
#define DIGITAL_PIN_PMCA_21    0x10    /* P44     */
#define DIGITAL_PIN_PMCA_22    0x08    /* P43     */
#define DIGITAL_PIN_PMCA_23    0x04    /* P42     */
#define DIGITAL_PIN_PMCA_24    0x00    /* P41     */
#define DIGITAL_PIN_PMCA_25    0x00    /* P66     */
#define DIGITAL_PIN_PMCA_26    0x00    /* P67     */
#define DIGITAL_PIN_PMCA_27    0x00    /* P40     */
#define DIGITAL_PIN_PMCA_28    0x00    /* RESET    */
#define DIGITAL_PIN_PMCA_29    0x00    /* P124    */
#define DIGITAL_PIN_PMCA_30    0x00    /* P123    */
#define DIGITAL_PIN_PMCA_31    0x00    /* P137    */
#define DIGITAL_PIN_PMCA_32    0x00    /* P122    */
#define DIGITAL_PIN_PMCA_33    0x00    /* P121    */
#define DIGITAL_PIN_PMCA_34    0x00    /* P64     */
#define DIGITAL_PIN_PMCA_35    0x00    /* P65     */
#define DIGITAL_PIN_PMCA_36    0x00    /* P63     */
#define DIGITAL_PIN_PMCA_37    0x00    /* P84     */
#define DIGITAL_PIN_PMCA_38    0x00    /* P83     */
#define DIGITAL_PIN_PMCA_39    0x00    /* P82     */
#define DIGITAL_PIN_PMCA_40    0x00    /* P81     */
#define DIGITAL_PIN_PMCA_41    0x00    /* P130    */
#define DIGITAL_PIN_PMCA_42    0x00    /* P35     */
#define DIGITAL_PIN_PMCA_43    0x00    /* P34     */
#define DIGITAL_PIN_PMCA_44    0x00    /* P33     */
#define DIGITAL_PIN_PMCA_45    0x00    /* P32     */
#define DIGITAL_PIN_PMCA_46    0x00    /* P31     */
#define DIGITAL_PIN_PMCA_47    0x00    /* P30     */
#define DIGITAL_PIN_PMCA_48    0x00    /* P75     */
#define DIGITAL_PIN_PMCA_49    0x00    /* P74     */
#define DIGITAL_PIN_PMCA_50    0x00    /* P73     */
#define DIGITAL_PIN_PMCA_51    0x00    /* P72     */
#define DIGITAL_PIN_PMCA_52    0x00    /* P71     */
#define DIGITAL_PIN_PMCA_53    0x00    /* P70     */
#define DIGITAL_PIN_PMCA_54    0x00    /* P57     */
#define DIGITAL_PIN_PMCA_55    0x00    /* P56     */
#define DIGITAL_PIN_PMCA_56    0x00    /* P55     */
#define DIGITAL_PIN_PMCA_57    0x00    /* P54     */
#define DIGITAL_PIN_PMCA_58    0x00    /* P53     */
#define DIGITAL_PIN_PMCA_59    0x00    /* P52     */
#define DIGITAL_PIN_PMCA_60    0x00    /* P51     */
#define DIGITAL_PIN_PMCA_61    0x00    /* P50     */
#define DIGITAL_PIN_PMCA_62    0x00    /* P97     */
#define DIGITAL_PIN_PMCA_63    0x00    /* P96     */
#define DIGITAL_PIN_PMCA_64    0x00    /* P95     */
#define DIGITAL_PIN_PMCA_65    0x00    /* P94     */
#define DIGITAL_PIN_PMCA_66    0x00    /* P93     */
#define DIGITAL_PIN_PMCA_67    0x00    /* P92     */
#define DIGITAL_PIN_PMCA_68    0x00    /* P91     */
#define DIGITAL_PIN_PMCA_69    0x00    /* P90     */
#define DIGITAL_PIN_PMCA_70    0x00    /* P07     */
#define DIGITAL_PIN_PMCA_71    0x00    /* P06     */
#define DIGITAL_PIN_PMCA_72    0x00    /* P05     */
#define DIGITAL_PIN_PMCA_73    0x00    /* P04     */
#define DIGITAL_PIN_PMCA_74    0x00    /* P00     */
#define DIGITAL_PIN_PMCA_75    0x00    /* P17     */
#define DIGITAL_PIN_PMCA_76    0x10    /* P14     */
#define DIGITAL_PIN_PMCA_77    0x08    /* P13     */
#define DIGITAL_PIN_PMCA_78    0x04    /* P12     */
#define DIGITAL_PIN_PMCA_79    0x02    /* P11     */
#define DIGITAL_PIN_PMCA_80    0x01    /* P10     */
#define DIGITAL_PIN_PMCA_81    0x00    /* P145    */
#define DIGITAL_PIN_PMCA_82    0x00    /* P144    */
#define DIGITAL_PIN_PMCA_83    0x00    /* P143    */
#define DIGITAL_PIN_PMCA_84    0x00    /* P142    */
#define DIGITAL_PIN_PMCA_85    0x00    /* P141    */
#define DIGITAL_PIN_PMCA_86    0x00    /* P60     */
#define DIGITAL_PIN_PMCA_87    0x00    /* P61     */
#define DIGITAL_PIN_PMCA_88    0x80    /* P27     */
#define DIGITAL_PIN_PMCA_89    0x40    /* P26     */
#define DIGITAL_PIN_PMCA_90    0x20    /* P25     */
#define DIGITAL_PIN_PMCA_91    0x10    /* P24     */
#define DIGITAL_PIN_PMCA_92    0x08    /* P23     */
#define DIGITAL_PIN_PMCA_93    0x04    /* P22     */


// PMCT
// Px0 -> 001, Px1 -> 0x02, Px2 -> 0x04, Px3 -> 0x08, Px4 -> 0x10, Px5 -> 0x20, Px6 -> 0x40, Px7 -> 0x80
#define DIGITAL_PIN_PMCT_0     0x00    /* P146    */
#define DIGITAL_PIN_PMCT_1     0x00    /* P03     */
#define DIGITAL_PIN_PMCT_2     0x00    /* P02     */
#define DIGITAL_PIN_PMCT_3     0x00    /* P01     */
#define DIGITAL_PIN_PMCT_4     0x00    /* P16     */
#define DIGITAL_PIN_PMCT_5     0x00    /* P15     */
#define DIGITAL_PIN_PMCT_6     0x00    /* P147    */
#define DIGITAL_PIN_PMCT_7     0x00    /* P80     */
#define DIGITAL_PIN_PMCT_8     0x00    /* P62     */
#define DIGITAL_PIN_PMCT_9     0x80    /* P77     */
#define DIGITAL_PIN_PMCT_10    0x40    /* P76     */
#define DIGITAL_PIN_PMCT_11    0x00    /* P47     */
#define DIGITAL_PIN_PMCT_12    0x00    /* P46     */
#define DIGITAL_PIN_PMCT_13    0x00    /* P140    */
#define DIGITAL_PIN_PMCT_14    0x80    /* P127    */
#define DIGITAL_PIN_PMCT_15    0x40    /* P126    */
#define DIGITAL_PIN_PMCT_16    0x00    /* P87     */
#define DIGITAL_PIN_PMCT_17    0x00    /* P86     */
#define DIGITAL_PIN_PMCT_18    0x00    /* P85     */
#define DIGITAL_PIN_PMCT_19    0x20    /* P125    */
#define DIGITAL_PIN_PMCT_20    0x00    /* P45     */
#define DIGITAL_PIN_PMCT_21    0x00    /* P44     */
#define DIGITAL_PIN_PMCT_22    0x00    /* P43     */
#define DIGITAL_PIN_PMCT_23    0x00    /* P42     */
#define DIGITAL_PIN_PMCT_24    0x00    /* P41     */
#define DIGITAL_PIN_PMCT_25    0x00    /* P66     */
#define DIGITAL_PIN_PMCT_26    0x00    /* P67     */
#define DIGITAL_PIN_PMCT_27    0x00    /* P40     */
#define DIGITAL_PIN_PMCT_28    0x00    /* RESET    */
#define DIGITAL_PIN_PMCT_29    0x00    /* P124    */
#define DIGITAL_PIN_PMCT_30    0x00    /* P123    */
#define DIGITAL_PIN_PMCT_31    0x00    /* P137    */
#define DIGITAL_PIN_PMCT_32    0x00    /* P122    */
#define DIGITAL_PIN_PMCT_33    0x00    /* P121    */
#define DIGITAL_PIN_PMCT_34    0x00    /* P64     */
#define DIGITAL_PIN_PMCT_35    0x00    /* P65     */
#define DIGITAL_PIN_PMCT_36    0x00    /* P63     */
#define DIGITAL_PIN_PMCT_37    0x00    /* P84     */
#define DIGITAL_PIN_PMCT_38    0x00    /* P83     */
#define DIGITAL_PIN_PMCT_39    0x00    /* P82     */
#define DIGITAL_PIN_PMCT_40    0x00    /* P81     */
#define DIGITAL_PIN_PMCT_41    0x00    /* P130    */
#define DIGITAL_PIN_PMCT_42    0x20    /* P35     */
#define DIGITAL_PIN_PMCT_43    0x10    /* P34     */
#define DIGITAL_PIN_PMCT_44    0x08    /* P33     */
#define DIGITAL_PIN_PMCT_45    0x04    /* P32     */
#define DIGITAL_PIN_PMCT_46    0x02    /* P31     */
#define DIGITAL_PIN_PMCT_47    0x01    /* P30     */
#define DIGITAL_PIN_PMCT_48    0x20    /* P75     */
#define DIGITAL_PIN_PMCT_49    0x10    /* P74     */
#define DIGITAL_PIN_PMCT_50    0x08    /* P73     */
#define DIGITAL_PIN_PMCT_51    0x04    /* P72     */
#define DIGITAL_PIN_PMCT_52    0x02    /* P71     */
#define DIGITAL_PIN_PMCT_53    0x01    /* P70     */
#define DIGITAL_PIN_PMCT_54    0x80    /* P57     */
#define DIGITAL_PIN_PMCT_55    0x40    /* P56     */
#define DIGITAL_PIN_PMCT_56    0x20    /* P55     */
#define DIGITAL_PIN_PMCT_57    0x10    /* P54     */
#define DIGITAL_PIN_PMCT_58    0x08    /* P53     */
#define DIGITAL_PIN_PMCT_59    0x04    /* P52     */
#define DIGITAL_PIN_PMCT_60    0x02    /* P51     */
#define DIGITAL_PIN_PMCT_61    0x01    /* P50     */
#define DIGITAL_PIN_PMCT_62    0x80    /* P97     */
#define DIGITAL_PIN_PMCT_63    0x40    /* P96     */
#define DIGITAL_PIN_PMCT_64    0x20    /* P95     */
#define DIGITAL_PIN_PMCT_65    0x10    /* P94     */
#define DIGITAL_PIN_PMCT_66    0x08    /* P93     */
#define DIGITAL_PIN_PMCT_67    0x04    /* P92     */
#define DIGITAL_PIN_PMCT_68    0x02    /* P91     */
#define DIGITAL_PIN_PMCT_69    0x01    /* P90     */
#define DIGITAL_PIN_PMCT_70    0x80    /* P07     */
#define DIGITAL_PIN_PMCT_71    0x40    /* P06     */
#define DIGITAL_PIN_PMCT_72    0x20    /* P05     */
#define DIGITAL_PIN_PMCT_73    0x10    /* P04     */
#define DIGITAL_PIN_PMCT_74    0x00    /* P00     */
#define DIGITAL_PIN_PMCT_75    0x00    /* P17     */
#define DIGITAL_PIN_PMCT_76    0x00    /* P14     */
#define DIGITAL_PIN_PMCT_77    0x00    /* P13     */
#define DIGITAL_PIN_PMCT_78    0x00    /* P12     */
#define DIGITAL_PIN_PMCT_79    0x00    /* P11     */
#define DIGITAL_PIN_PMCT_80    0x00    /* P10     */
#define DIGITAL_PIN_PMCT_81    0x00    /* P145    */
#define DIGITAL_PIN_PMCT_82    0x00    /* P144    */
#define DIGITAL_PIN_PMCT_83    0x00    /* P143    */
#define DIGITAL_PIN_PMCT_84    0x00    /* P142    */
#define DIGITAL_PIN_PMCT_85    0x00    /* P141    */
#define DIGITAL_PIN_PMCT_86    0x00    /* P60     */
#define DIGITAL_PIN_PMCT_87    0x00    /* P61     */
#define DIGITAL_PIN_PMCT_88    0x00    /* P27     */
#define DIGITAL_PIN_PMCT_89    0x00    /* P26     */
#define DIGITAL_PIN_PMCT_90    0x00    /* P25     */
#define DIGITAL_PIN_PMCT_91    0x00    /* P24     */
#define DIGITAL_PIN_PMCT_92    0x00    /* P23     */
#define DIGITAL_PIN_PMCT_93    0x00    /* P22     */


// PMCE
// Px0 -> 001, Px1 -> 0x02, Px2 -> 0x04, Px3 -> 0x08, Px4 -> 0x10, Px5 -> 0x20, Px6 -> 0x40, Px7 -> 0x80
#define DIGITAL_PIN_PMCE_0     0x00    /* P146    */
#define DIGITAL_PIN_PMCE_1     0x00    /* P03     */
#define DIGITAL_PIN_PMCE_2     0x00    /* P02     */
#define DIGITAL_PIN_PMCE_3     0x00    /* P01     */
#define DIGITAL_PIN_PMCE_4     0x00    /* P16     */
#define DIGITAL_PIN_PMCE_5     0x00    /* P15     */
#define DIGITAL_PIN_PMCE_6     0x00    /* P147    */
#define DIGITAL_PIN_PMCE_7     0x00    /* P80     */
#define DIGITAL_PIN_PMCE_8     0x00    /* P62     */
#define DIGITAL_PIN_PMCE_9     0x80    /* P77     */
#define DIGITAL_PIN_PMCE_10    0x40    /* P76     */
#define DIGITAL_PIN_PMCE_11    0x00    /* P47     */
#define DIGITAL_PIN_PMCE_12    0x00    /* P46     */
#define DIGITAL_PIN_PMCE_13    0x00    /* P140    */
#define DIGITAL_PIN_PMCE_14    0x00    /* P127    */
#define DIGITAL_PIN_PMCE_15    0x00    /* P126    */
#define DIGITAL_PIN_PMCE_16    0x00    /* P87     */
#define DIGITAL_PIN_PMCE_17    0x00    /* P86     */
#define DIGITAL_PIN_PMCE_18    0x00    /* P85     */
#define DIGITAL_PIN_PMCE_19    0x00    /* P125    */
#define DIGITAL_PIN_PMCE_20    0x00    /* P45     */
#define DIGITAL_PIN_PMCE_21    0x00    /* P44     */
#define DIGITAL_PIN_PMCE_22    0x00    /* P43     */
#define DIGITAL_PIN_PMCE_23    0x00    /* P42     */
#define DIGITAL_PIN_PMCE_24    0x00    /* P41     */
#define DIGITAL_PIN_PMCE_25    0x00    /* P66     */
#define DIGITAL_PIN_PMCE_26    0x00    /* P67     */
#define DIGITAL_PIN_PMCE_27    0x00    /* P40     */
#define DIGITAL_PIN_PMCE_28    0x00    /* RESET    */
#define DIGITAL_PIN_PMCE_29    0x00    /* P124    */
#define DIGITAL_PIN_PMCE_30    0x00    /* P123    */
#define DIGITAL_PIN_PMCE_31    0x00    /* P137    */
#define DIGITAL_PIN_PMCE_32    0x00    /* P122    */
#define DIGITAL_PIN_PMCE_33    0x00    /* P121    */
#define DIGITAL_PIN_PMCE_34    0x00    /* P64     */
#define DIGITAL_PIN_PMCE_35    0x00    /* P65     */
#define DIGITAL_PIN_PMCE_36    0x00    /* P63     */
#define DIGITAL_PIN_PMCE_37    0x00    /* P84     */
#define DIGITAL_PIN_PMCE_38    0x00    /* P83     */
#define DIGITAL_PIN_PMCE_39    0x00    /* P82     */
#define DIGITAL_PIN_PMCE_40    0x00    /* P81     */
#define DIGITAL_PIN_PMCE_41    0x00    /* P130    */
#define DIGITAL_PIN_PMCE_42    0x00    /* P35     */
#define DIGITAL_PIN_PMCE_43    0x00    /* P34     */
#define DIGITAL_PIN_PMCE_44    0x00    /* P33     */
#define DIGITAL_PIN_PMCE_45    0x00    /* P32     */
#define DIGITAL_PIN_PMCE_46    0x00    /* P31     */
#define DIGITAL_PIN_PMCE_47    0x00    /* P30     */
#define DIGITAL_PIN_PMCE_48    0x00    /* P75     */
#define DIGITAL_PIN_PMCE_49    0x00    /* P74     */
#define DIGITAL_PIN_PMCE_50    0x00    /* P73     */
#define DIGITAL_PIN_PMCE_51    0x00    /* P72     */
#define DIGITAL_PIN_PMCE_52    0x00    /* P71     */
#define DIGITAL_PIN_PMCE_53    0x00    /* P70     */
#define DIGITAL_PIN_PMCE_54    0x00    /* P57     */
#define DIGITAL_PIN_PMCE_55    0x00    /* P56     */
#define DIGITAL_PIN_PMCE_56    0x00    /* P55     */
#define DIGITAL_PIN_PMCE_57    0x00    /* P54     */
#define DIGITAL_PIN_PMCE_58    0x00    /* P53     */
#define DIGITAL_PIN_PMCE_59    0x00    /* P52     */
#define DIGITAL_PIN_PMCE_60    0x00    /* P51     */
#define DIGITAL_PIN_PMCE_61    0x00    /* P50     */
#define DIGITAL_PIN_PMCE_62    0x00    /* P97     */
#define DIGITAL_PIN_PMCE_63    0x00    /* P96     */
#define DIGITAL_PIN_PMCE_64    0x00    /* P95     */
#define DIGITAL_PIN_PMCE_65    0x00    /* P94     */
#define DIGITAL_PIN_PMCE_66    0x00    /* P93     */
#define DIGITAL_PIN_PMCE_67    0x00    /* P92     */
#define DIGITAL_PIN_PMCE_68    0x00    /* P91     */
#define DIGITAL_PIN_PMCE_69    0x00    /* P90     */
#define DIGITAL_PIN_PMCE_70    0x00    /* P07     */
#define DIGITAL_PIN_PMCE_71    0x00    /* P06     */
#define DIGITAL_PIN_PMCE_72    0x20    /* P05     */
#define DIGITAL_PIN_PMCE_73    0x00    /* P04     */
#define DIGITAL_PIN_PMCE_74    0x01    /* P00     */
#define DIGITAL_PIN_PMCE_75    0x80    /* P17     */
#define DIGITAL_PIN_PMCE_76    0x00    /* P14     */
#define DIGITAL_PIN_PMCE_77    0x00    /* P13     */
#define DIGITAL_PIN_PMCE_78    0x00    /* P12     */
#define DIGITAL_PIN_PMCE_79    0x00    /* P11     */
#define DIGITAL_PIN_PMCE_80    0x00    /* P10     */
#define DIGITAL_PIN_PMCE_81    0x00    /* P145    */
#define DIGITAL_PIN_PMCE_82    0x00    /* P144    */
#define DIGITAL_PIN_PMCE_83    0x00    /* P143    */
#define DIGITAL_PIN_PMCE_84    0x00    /* P142    */
#define DIGITAL_PIN_PMCE_85    0x00    /* P141    */
#define DIGITAL_PIN_PMCE_86    0x01    /* P60     */
#define DIGITAL_PIN_PMCE_87    0x02    /* P61     */
#define DIGITAL_PIN_PMCE_88    0x00    /* P27     */
#define DIGITAL_PIN_PMCE_89    0x00    /* P26     */
#define DIGITAL_PIN_PMCE_90    0x00    /* P25     */
#define DIGITAL_PIN_PMCE_91    0x00    /* P24     */
#define DIGITAL_PIN_PMCE_92    0x00    /* P23     */
#define DIGITAL_PIN_PMCE_93    0x00    /* P22     */


/* Define Digital Pin CCDE */
#define DIGITAL_PIN_CCDE_0     0x00    /* P146    */
#define DIGITAL_PIN_CCDE_1     0x00    /* P03     */
#define DIGITAL_PIN_CCDE_2     0x00    /* P02     */
#define DIGITAL_PIN_CCDE_3     0x00    /* P01     */
#define DIGITAL_PIN_CCDE_4     0x00    /* P16     */
#define DIGITAL_PIN_CCDE_5     0x00    /* P15     */
#define DIGITAL_PIN_CCDE_6     0x00    /* P147    */
#define DIGITAL_PIN_CCDE_7     0x00    /* P80     */
#define DIGITAL_PIN_CCDE_8     0x40    /* P62     */
#define DIGITAL_PIN_CCDE_9     0x01    /* P77     */
#define DIGITAL_PIN_CCDE_10    0x02    /* P76     */
#define DIGITAL_PIN_CCDE_11    0x00    /* P47     */
#define DIGITAL_PIN_CCDE_12    0x00    /* P46     */
#define DIGITAL_PIN_CCDE_13    0x00    /* P140    */
#define DIGITAL_PIN_CCDE_14    0x00    /* P127    */
#define DIGITAL_PIN_CCDE_15    0x00    /* P126    */
#define DIGITAL_PIN_CCDE_16    0x00    /* P87     */
#define DIGITAL_PIN_CCDE_17    0x00    /* P86     */
#define DIGITAL_PIN_CCDE_18    0x00    /* P85     */
#define DIGITAL_PIN_CCDE_19    0x00    /* P125    */
#define DIGITAL_PIN_CCDE_20    0x00    /* P45     */
#define DIGITAL_PIN_CCDE_21    0x00    /* P44     */
#define DIGITAL_PIN_CCDE_22    0x00    /* P43     */
#define DIGITAL_PIN_CCDE_23    0x00    /* P42     */
#define DIGITAL_PIN_CCDE_24    0x00    /* P41     */
#define DIGITAL_PIN_CCDE_25    0x00    /* P66     */
#define DIGITAL_PIN_CCDE_26    0x00    /* P67     */
#define DIGITAL_PIN_CCDE_27    0x00    /* P40     */
#define DIGITAL_PIN_CCDE_28    0x00    /* RESET    */
#define DIGITAL_PIN_CCDE_29    0x00    /* P124    */
#define DIGITAL_PIN_CCDE_30    0x00    /* P123    */
#define DIGITAL_PIN_CCDE_31    0x00    /* P137    */
#define DIGITAL_PIN_CCDE_32    0x00    /* P122    */
#define DIGITAL_PIN_CCDE_33    0x00    /* P121    */
#define DIGITAL_PIN_CCDE_34    0x00    /* P64     */
#define DIGITAL_PIN_CCDE_35    0x00    /* P65     */
#define DIGITAL_PIN_CCDE_36    0x80    /* P63     */
#define DIGITAL_PIN_CCDE_37    0x00    /* P84     */
#define DIGITAL_PIN_CCDE_38    0x00    /* P83     */
#define DIGITAL_PIN_CCDE_39    0x00    /* P82     */
#define DIGITAL_PIN_CCDE_40    0x00    /* P81     */
#define DIGITAL_PIN_CCDE_41    0x00    /* P130    */
#define DIGITAL_PIN_CCDE_42    0x00    /* P35     */
#define DIGITAL_PIN_CCDE_43    0x00    /* P34     */
#define DIGITAL_PIN_CCDE_44    0x00    /* P33     */
#define DIGITAL_PIN_CCDE_45    0x00    /* P32     */
#define DIGITAL_PIN_CCDE_46    0x00    /* P31     */
#define DIGITAL_PIN_CCDE_47    0x00    /* P30     */
#define DIGITAL_PIN_CCDE_48    0x04    /* P75     */
#define DIGITAL_PIN_CCDE_49    0x08    /* P74     */
#define DIGITAL_PIN_CCDE_50    0x00    /* P73     */
#define DIGITAL_PIN_CCDE_51    0x00    /* P72     */
#define DIGITAL_PIN_CCDE_52    0x00    /* P71     */
#define DIGITAL_PIN_CCDE_53    0x00    /* P70     */
#define DIGITAL_PIN_CCDE_54    0x00    /* P57     */
#define DIGITAL_PIN_CCDE_55    0x00    /* P56     */
#define DIGITAL_PIN_CCDE_56    0x00    /* P55     */
#define DIGITAL_PIN_CCDE_57    0x00    /* P54     */
#define DIGITAL_PIN_CCDE_58    0x00    /* P53     */
#define DIGITAL_PIN_CCDE_59    0x00    /* P52     */
#define DIGITAL_PIN_CCDE_60    0x00    /* P51     */
#define DIGITAL_PIN_CCDE_61    0x00    /* P50     */
#define DIGITAL_PIN_CCDE_62    0x00    /* P97     */
#define DIGITAL_PIN_CCDE_63    0x00    /* P96     */
#define DIGITAL_PIN_CCDE_64    0x00    /* P95     */
#define DIGITAL_PIN_CCDE_65    0x00    /* P94     */
#define DIGITAL_PIN_CCDE_66    0x00    /* P93     */
#define DIGITAL_PIN_CCDE_67    0x00    /* P92     */
#define DIGITAL_PIN_CCDE_68    0x00    /* P91     */
#define DIGITAL_PIN_CCDE_69    0x00    /* P90     */
#define DIGITAL_PIN_CCDE_70    0x00    /* P07     */
#define DIGITAL_PIN_CCDE_71    0x00    /* P06     */
#define DIGITAL_PIN_CCDE_72    0x00    /* P05     */
#define DIGITAL_PIN_CCDE_73    0x00    /* P04     */
#define DIGITAL_PIN_CCDE_74    0x00    /* P00     */
#define DIGITAL_PIN_CCDE_75    0x00    /* P17     */
#define DIGITAL_PIN_CCDE_76    0x00    /* P14     */
#define DIGITAL_PIN_CCDE_77    0x00    /* P13     */
#define DIGITAL_PIN_CCDE_78    0x00    /* P12     */
#define DIGITAL_PIN_CCDE_79    0x00    /* P11     */
#define DIGITAL_PIN_CCDE_80    0x00    /* P10     */
#define DIGITAL_PIN_CCDE_81    0x00    /* P145    */
#define DIGITAL_PIN_CCDE_82    0x00    /* P144    */
#define DIGITAL_PIN_CCDE_83    0x00    /* P143    */
#define DIGITAL_PIN_CCDE_84    0x00    /* P142    */
#define DIGITAL_PIN_CCDE_85    0x00    /* P141    */
#define DIGITAL_PIN_CCDE_86    0x10    /* P60     */
#define DIGITAL_PIN_CCDE_87    0x20    /* P61     */
#define DIGITAL_PIN_CCDE_88    0x00    /* P27     */
#define DIGITAL_PIN_CCDE_89    0x00    /* P26     */
#define DIGITAL_PIN_CCDE_90    0x00    /* P25     */
#define DIGITAL_PIN_CCDE_91    0x00    /* P24     */
#define DIGITAL_PIN_CCDE_92    0x00    /* P23     */
#define DIGITAL_PIN_CCDE_93    0x00    /* P22     */


/* Define Digital Pin PDIDIS */
// Px0 -> 001, Px1 -> 0x02, Px2 -> 0x04, Px3 -> 0x08, Px4 -> 0x10, Px5 -> 0x20, Px6 -> 0x40, Px7 -> 0x80
#define DIGITAL_PIN_PDIDIS_0     0x40    /* P146    */
#define DIGITAL_PIN_PDIDIS_1     0x08    /* P03     */
#define DIGITAL_PIN_PDIDIS_2     0x04    /* P02     */
#define DIGITAL_PIN_PDIDIS_3     0x02    /* P01     */
#define DIGITAL_PIN_PDIDIS_4     0x40    /* P16     */
#define DIGITAL_PIN_PDIDIS_5     0x00    /* P15     */
#define DIGITAL_PIN_PDIDIS_6     0x80    /* P147    */
#define DIGITAL_PIN_PDIDIS_7     0x01    /* P80     */
#define DIGITAL_PIN_PDIDIS_8     0x00    /* P62     */
#define DIGITAL_PIN_PDIDIS_9     0x80    /* P77     */
#define DIGITAL_PIN_PDIDIS_10    0x40    /* P76     */
#define DIGITAL_PIN_PDIDIS_11    0x80    /* P47     */
#define DIGITAL_PIN_PDIDIS_12    0x40    /* P46     */
#define DIGITAL_PIN_PDIDIS_13    0x01    /* P140    */
#define DIGITAL_PIN_PDIDIS_14    0x00    /* P127    */
#define DIGITAL_PIN_PDIDIS_15    0x00    /* P126    */
#define DIGITAL_PIN_PDIDIS_16    0x80    /* P87     */
#define DIGITAL_PIN_PDIDIS_17    0x40    /* P86     */
#define DIGITAL_PIN_PDIDIS_18    0x20    /* P85     */
#define DIGITAL_PIN_PDIDIS_19    0x20    /* P125    */
#define DIGITAL_PIN_PDIDIS_20    0x20    /* P45     */
#define DIGITAL_PIN_PDIDIS_21    0x10    /* P44     */
#define DIGITAL_PIN_PDIDIS_22    0x08    /* P43     */
#define DIGITAL_PIN_PDIDIS_23    0x04    /* P42     */
#define DIGITAL_PIN_PDIDIS_24    0x02    /* P41     */
#define DIGITAL_PIN_PDIDIS_25    0x40    /* P66     */
#define DIGITAL_PIN_PDIDIS_26    0x00    /* P67     */
#define DIGITAL_PIN_PDIDIS_27    0x01    /* P40     */
#define DIGITAL_PIN_PDIDIS_28    0x00    /* RESET    */
#define DIGITAL_PIN_PDIDIS_29    0x00    /* P124    */
#define DIGITAL_PIN_PDIDIS_30    0x00    /* P123    */
#define DIGITAL_PIN_PDIDIS_31    0x80    /* P137    */
#define DIGITAL_PIN_PDIDIS_32    0x00    /* P122    */
#define DIGITAL_PIN_PDIDIS_33    0x00    /* P121    */
#define DIGITAL_PIN_PDIDIS_34    0x10    /* P64     */
#define DIGITAL_PIN_PDIDIS_35    0x20    /* P65     */
#define DIGITAL_PIN_PDIDIS_36    0x00    /* P63     */
#define DIGITAL_PIN_PDIDIS_37    0x10    /* P84     */
#define DIGITAL_PIN_PDIDIS_38    0x08    /* P83     */
#define DIGITAL_PIN_PDIDIS_39    0x04    /* P82     */
#define DIGITAL_PIN_PDIDIS_40    0x02    /* P81     */
#define DIGITAL_PIN_PDIDIS_41    0x00    /* P130    */
#define DIGITAL_PIN_PDIDIS_42    0x20    /* P35     */
#define DIGITAL_PIN_PDIDIS_43    0x10    /* P34     */
#define DIGITAL_PIN_PDIDIS_44    0x08    /* P33     */
#define DIGITAL_PIN_PDIDIS_45    0x00    /* P32     */
#define DIGITAL_PIN_PDIDIS_46    0x00    /* P31     */
#define DIGITAL_PIN_PDIDIS_47    0x00    /* P30     */
#define DIGITAL_PIN_PDIDIS_48    0x20    /* P75     */
#define DIGITAL_PIN_PDIDIS_49    0x00    /* P74     */
#define DIGITAL_PIN_PDIDIS_50    0x00    /* P73     */
#define DIGITAL_PIN_PDIDIS_51    0x00    /* P72     */
#define DIGITAL_PIN_PDIDIS_52    0x00    /* P71     */
#define DIGITAL_PIN_PDIDIS_53    0x00    /* P70     */
#define DIGITAL_PIN_PDIDIS_54    0x00    /* P57     */
#define DIGITAL_PIN_PDIDIS_55    0x00    /* P56     */
#define DIGITAL_PIN_PDIDIS_56    0x00    /* P55     */
#define DIGITAL_PIN_PDIDIS_57    0x10    /* P54     */
#define DIGITAL_PIN_PDIDIS_58    0x08    /* P53     */
#define DIGITAL_PIN_PDIDIS_59    0x04    /* P52     */
#define DIGITAL_PIN_PDIDIS_60    0x00    /* P51     */
#define DIGITAL_PIN_PDIDIS_61    0x01    /* P50     */
#define DIGITAL_PIN_PDIDIS_62    0x80    /* P97     */
#define DIGITAL_PIN_PDIDIS_63    0x40    /* P96     */
#define DIGITAL_PIN_PDIDIS_64    0x20    /* P95     */
#define DIGITAL_PIN_PDIDIS_65    0x10    /* P94     */
#define DIGITAL_PIN_PDIDIS_66    0x08    /* P93     */
#define DIGITAL_PIN_PDIDIS_67    0x00    /* P92     */
#define DIGITAL_PIN_PDIDIS_68    0x00    /* P91     */
#define DIGITAL_PIN_PDIDIS_69    0x00    /* P90     */
#define DIGITAL_PIN_PDIDIS_70    0x80    /* P07     */
#define DIGITAL_PIN_PDIDIS_71    0x40    /* P06     */
#define DIGITAL_PIN_PDIDIS_72    0x20    /* P05     */
#define DIGITAL_PIN_PDIDIS_73    0x10    /* P04     */
#define DIGITAL_PIN_PDIDIS_74    0x01    /* P00     */
#define DIGITAL_PIN_PDIDIS_75    0x80    /* P17     */
#define DIGITAL_PIN_PDIDIS_76    0x00    /* P14     */
#define DIGITAL_PIN_PDIDIS_77    0x00    /* P13     */
#define DIGITAL_PIN_PDIDIS_78    0x00    /* P12     */
#define DIGITAL_PIN_PDIDIS_79    0x02    /* P11     */
#define DIGITAL_PIN_PDIDIS_80    0x01    /* P10     */
#define DIGITAL_PIN_PDIDIS_81    0x20    /* P145    */
#define DIGITAL_PIN_PDIDIS_82    0x10    /* P144    */
#define DIGITAL_PIN_PDIDIS_83    0x08    /* P143    */
#define DIGITAL_PIN_PDIDIS_84    0x00    /* P142    */
#define DIGITAL_PIN_PDIDIS_85    0x00    /* P141    */
#define DIGITAL_PIN_PDIDIS_86    0x00    /* P60     */
#define DIGITAL_PIN_PDIDIS_87    0x00    /* P61     */
#define DIGITAL_PIN_PDIDIS_88    0x80    /* P27     */
#define DIGITAL_PIN_PDIDIS_89    0x00    /* P26     */
#define DIGITAL_PIN_PDIDIS_90    0x00    /* P25     */
#define DIGITAL_PIN_PDIDIS_91    0x00    /* P24     */
#define DIGITAL_PIN_PDIDIS_92    0x00    /* P23     */
#define DIGITAL_PIN_PDIDIS_93    0x04    /* P22     */


/* Define Digital Pin PM */
// Px0 -> 001, Px1 -> 0x02, Px2 -> 0x04, Px3 -> 0x08, Px4 -> 0x10, Px5 -> 0x20, Px6 -> 0x40, Px7 -> 0x80
#define DIGITAL_PIN_PM_0     0x40    /* P146    */
#define DIGITAL_PIN_PM_1     0x08    /* P03     */
#define DIGITAL_PIN_PM_2     0x04    /* P02     */
#define DIGITAL_PIN_PM_3     0x02    /* P01     */
#define DIGITAL_PIN_PM_4     0x40    /* P16     */
#define DIGITAL_PIN_PM_5     0x20    /* P15     */
#define DIGITAL_PIN_PM_6     0x80    /* P147    */
#define DIGITAL_PIN_PM_7     0x01    /* P80     */
#define DIGITAL_PIN_PM_8     0x04    /* P62     */
#define DIGITAL_PIN_PM_9     0x80    /* P77     */
#define DIGITAL_PIN_PM_10    0x40    /* P76     */
#define DIGITAL_PIN_PM_11    0x80    /* P47     */
#define DIGITAL_PIN_PM_12    0x40    /* P46     */
#define DIGITAL_PIN_PM_13    0x01    /* P140    */
#define DIGITAL_PIN_PM_14    0x80    /* P127    */
#define DIGITAL_PIN_PM_15    0x40    /* P126    */
#define DIGITAL_PIN_PM_16    0x80    /* P87     */
#define DIGITAL_PIN_PM_17    0x40    /* P86     */
#define DIGITAL_PIN_PM_18    0x20    /* P85     */
#define DIGITAL_PIN_PM_19    0x00    /* P125    */
#define DIGITAL_PIN_PM_20    0x20    /* P45     */
#define DIGITAL_PIN_PM_21    0x10    /* P44     */
#define DIGITAL_PIN_PM_22    0x08    /* P43     */
#define DIGITAL_PIN_PM_23    0x04    /* P42     */
#define DIGITAL_PIN_PM_24    0x02    /* P41     */
#define DIGITAL_PIN_PM_25    0x40    /* P66     */
#define DIGITAL_PIN_PM_26    0x80    /* P67     */
#define DIGITAL_PIN_PM_27    0x01    /* P40     */
#define DIGITAL_PIN_PM_28    0x00    /* RESET    */
#define DIGITAL_PIN_PM_29    0x00    /* P124    */
#define DIGITAL_PIN_PM_30    0x00    /* P123    */
#define DIGITAL_PIN_PM_31    0x00    /* P137    */
#define DIGITAL_PIN_PM_32    0x04    /* P122    */
#define DIGITAL_PIN_PM_33    0x02    /* P121    */
#define DIGITAL_PIN_PM_34    0x10    /* P64     */
#define DIGITAL_PIN_PM_35    0x20    /* P65     */
#define DIGITAL_PIN_PM_36    0x08    /* P63     */
#define DIGITAL_PIN_PM_37    0x10    /* P84     */
#define DIGITAL_PIN_PM_38    0x08    /* P83     */
#define DIGITAL_PIN_PM_39    0x04    /* P82     */
#define DIGITAL_PIN_PM_40    0x02    /* P81     */
#define DIGITAL_PIN_PM_41    0x00    /* P130    */
#define DIGITAL_PIN_PM_42    0x20    /* P35     */
#define DIGITAL_PIN_PM_43    0x10    /* P34     */
#define DIGITAL_PIN_PM_44    0x08    /* P33     */
#define DIGITAL_PIN_PM_45    0x04    /* P32     */
#define DIGITAL_PIN_PM_46    0x02    /* P31     */
#define DIGITAL_PIN_PM_47    0x01    /* P30     */
#define DIGITAL_PIN_PM_48    0x20    /* P75     */
#define DIGITAL_PIN_PM_49    0x10    /* P74     */
#define DIGITAL_PIN_PM_50    0x08    /* P73     */
#define DIGITAL_PIN_PM_51    0x04    /* P72     */
#define DIGITAL_PIN_PM_52    0x02    /* P71     */
#define DIGITAL_PIN_PM_53    0x01    /* P70     */
#define DIGITAL_PIN_PM_54    0x80    /* P57     */
#define DIGITAL_PIN_PM_55    0x40    /* P56     */
#define DIGITAL_PIN_PM_56    0x20    /* P55     */
#define DIGITAL_PIN_PM_57    0x10    /* P54     */
#define DIGITAL_PIN_PM_58    0x08    /* P53     */
#define DIGITAL_PIN_PM_59    0x04    /* P52     */
#define DIGITAL_PIN_PM_60    0x02    /* P51     */
#define DIGITAL_PIN_PM_61    0x01    /* P50     */
#define DIGITAL_PIN_PM_62    0x80    /* P97     */
#define DIGITAL_PIN_PM_63    0x40    /* P96     */
#define DIGITAL_PIN_PM_64    0x20    /* P95     */
#define DIGITAL_PIN_PM_65    0x10    /* P94     */
#define DIGITAL_PIN_PM_66    0x08    /* P93     */
#define DIGITAL_PIN_PM_67    0x04    /* P92     */
#define DIGITAL_PIN_PM_68    0x02    /* P91     */
#define DIGITAL_PIN_PM_69    0x01    /* P90     */
#define DIGITAL_PIN_PM_70    0x80    /* P07     */
#define DIGITAL_PIN_PM_71    0x40    /* P06     */
#define DIGITAL_PIN_PM_72    0x20    /* P05     */
#define DIGITAL_PIN_PM_73    0x10    /* P04     */
#define DIGITAL_PIN_PM_74    0x01    /* P00     */
#define DIGITAL_PIN_PM_75    0x80    /* P17     */
#define DIGITAL_PIN_PM_76    0x10    /* P14     */
#define DIGITAL_PIN_PM_77    0x08    /* P13     */
#define DIGITAL_PIN_PM_78    0x04    /* P12     */
#define DIGITAL_PIN_PM_79    0x02    /* P11     */
#define DIGITAL_PIN_PM_80    0x01    /* P10     */
#define DIGITAL_PIN_PM_81    0x20    /* P145    */
#define DIGITAL_PIN_PM_82    0x10    /* P144    */
#define DIGITAL_PIN_PM_83    0x08    /* P143    */
#define DIGITAL_PIN_PM_84    0x04    /* P142    */
#define DIGITAL_PIN_PM_85    0x02    /* P141    */
#define DIGITAL_PIN_PM_86    0x01    /* P60     */
#define DIGITAL_PIN_PM_87    0x02    /* P61     */
#define DIGITAL_PIN_PM_88    0x80    /* P27     */
#define DIGITAL_PIN_PM_89    0x40    /* P26     */
#define DIGITAL_PIN_PM_90    0x20    /* P25     */
#define DIGITAL_PIN_PM_91    0x10    /* P24     */
#define DIGITAL_PIN_PM_92    0x08    /* P23     */
#define DIGITAL_PIN_PM_93    0x04    /* P22     */


/* Define Digital Pin PU */
#define DIGITAL_PIN_PU_0     0x40    /* P146    */
#define DIGITAL_PIN_PU_1     0x08    /* P03     */
#define DIGITAL_PIN_PU_2     0x04    /* P02     */
#define DIGITAL_PIN_PU_3     0x02    /* P01     */
#define DIGITAL_PIN_PU_4     0x40    /* P16     */
#define DIGITAL_PIN_PU_5     0x20    /* P15     */
#define DIGITAL_PIN_PU_6     0x80    /* P147    */
#define DIGITAL_PIN_PU_7     0x01    /* P80     */
#define DIGITAL_PIN_PU_8     0x00    /* P62     */
#define DIGITAL_PIN_PU_9     0x80    /* P77     */
#define DIGITAL_PIN_PU_10    0x40    /* P76     */
#define DIGITAL_PIN_PU_11    0x80    /* P47     */
#define DIGITAL_PIN_PU_12    0x40    /* P46     */
#define DIGITAL_PIN_PU_13    0x01    /* P140    */
#define DIGITAL_PIN_PU_14    0x80    /* P127    */
#define DIGITAL_PIN_PU_15    0x40    /* P126    */
#define DIGITAL_PIN_PU_16    0x80    /* P87     */
#define DIGITAL_PIN_PU_17    0x40    /* P86     */
#define DIGITAL_PIN_PU_18    0x20    /* P85     */
#define DIGITAL_PIN_PU_19    0x00    /* P125    */
#define DIGITAL_PIN_PU_20    0x20    /* P45     */
#define DIGITAL_PIN_PU_21    0x10    /* P44     */
#define DIGITAL_PIN_PU_22    0x08    /* P43     */
#define DIGITAL_PIN_PU_23    0x04    /* P42     */
#define DIGITAL_PIN_PU_24    0x02    /* P41     */
#define DIGITAL_PIN_PU_25    0x40    /* P66     */
#define DIGITAL_PIN_PU_26    0x80    /* P67     */
#define DIGITAL_PIN_PU_27    0x01    /* P40     */
#define DIGITAL_PIN_PU_28    0x00    /* RESET    */
#define DIGITAL_PIN_PU_29    0x00    /* P124    */
#define DIGITAL_PIN_PU_30    0x00    /* P123    */
#define DIGITAL_PIN_PU_31    0x00    /* P137    */
#define DIGITAL_PIN_PU_32    0x04    /* P122    */
#define DIGITAL_PIN_PU_33    0x02    /* P121    */
#define DIGITAL_PIN_PU_34    0x10    /* P64     */
#define DIGITAL_PIN_PU_35    0x20    /* P65     */
#define DIGITAL_PIN_PU_36    0x00    /* P63     */
#define DIGITAL_PIN_PU_37    0x10    /* P84     */
#define DIGITAL_PIN_PU_38    0x08    /* P83     */
#define DIGITAL_PIN_PU_39    0x04    /* P82     */
#define DIGITAL_PIN_PU_40    0x02    /* P81     */
#define DIGITAL_PIN_PU_41    0x00    /* P130    */
#define DIGITAL_PIN_PU_42    0x20    /* P35     */
#define DIGITAL_PIN_PU_43    0x10    /* P34     */
#define DIGITAL_PIN_PU_44    0x08    /* P33     */
#define DIGITAL_PIN_PU_45    0x04    /* P32     */
#define DIGITAL_PIN_PU_46    0x02    /* P31     */
#define DIGITAL_PIN_PU_47    0x01    /* P30     */
#define DIGITAL_PIN_PU_48    0x20    /* P75     */
#define DIGITAL_PIN_PU_49    0x10    /* P74     */
#define DIGITAL_PIN_PU_50    0x08    /* P73     */
#define DIGITAL_PIN_PU_51    0x04    /* P72     */
#define DIGITAL_PIN_PU_52    0x02    /* P71     */
#define DIGITAL_PIN_PU_53    0x01    /* P70     */
#define DIGITAL_PIN_PU_54    0x80    /* P57     */
#define DIGITAL_PIN_PU_55    0x40    /* P56     */
#define DIGITAL_PIN_PU_56    0x20    /* P55     */
#define DIGITAL_PIN_PU_57    0x10    /* P54     */
#define DIGITAL_PIN_PU_58    0x08    /* P53     */
#define DIGITAL_PIN_PU_59    0x04    /* P52     */
#define DIGITAL_PIN_PU_60    0x02    /* P51     */
#define DIGITAL_PIN_PU_61    0x01    /* P50     */
#define DIGITAL_PIN_PU_62    0x80    /* P97     */
#define DIGITAL_PIN_PU_63    0x40    /* P96     */
#define DIGITAL_PIN_PU_64    0x20    /* P95     */
#define DIGITAL_PIN_PU_65    0x10    /* P94     */
#define DIGITAL_PIN_PU_66    0x08    /* P93     */
#define DIGITAL_PIN_PU_67    0x04    /* P92     */
#define DIGITAL_PIN_PU_68    0x02    /* P91     */
#define DIGITAL_PIN_PU_69    0x01    /* P90     */
#define DIGITAL_PIN_PU_70    0x80    /* P07     */
#define DIGITAL_PIN_PU_71    0x40    /* P06     */
#define DIGITAL_PIN_PU_72    0x20    /* P05     */
#define DIGITAL_PIN_PU_73    0x10    /* P04     */
#define DIGITAL_PIN_PU_74    0x01    /* P00     */
#define DIGITAL_PIN_PU_75    0x80    /* P17     */
#define DIGITAL_PIN_PU_76    0x10    /* P14     */
#define DIGITAL_PIN_PU_77    0x08    /* P13     */
#define DIGITAL_PIN_PU_78    0x04    /* P12     */
#define DIGITAL_PIN_PU_79    0x02    /* P11     */
#define DIGITAL_PIN_PU_80    0x01    /* P10     */
#define DIGITAL_PIN_PU_81    0x20    /* P145    */
#define DIGITAL_PIN_PU_82    0x10    /* P144    */
#define DIGITAL_PIN_PU_83    0x08    /* P143    */
#define DIGITAL_PIN_PU_84    0x04    /* P142    */
#define DIGITAL_PIN_PU_85    0x02    /* P141    */
#define DIGITAL_PIN_PU_86    0x00    /* P60     */
#define DIGITAL_PIN_PU_87    0x00    /* P61     */
#define DIGITAL_PIN_PU_88    0x80    /* P27     */
#define DIGITAL_PIN_PU_89    0x40    /* P26     */
#define DIGITAL_PIN_PU_90    0x20    /* P25     */
#define DIGITAL_PIN_PU_91    0x10    /* P24     */
#define DIGITAL_PIN_PU_92    0x08    /* P23     */
#define DIGITAL_PIN_PU_93    0x04    /* P22     */


/* Define Digital Pin PIM */
#define DIGITAL_PIN_PIM_0     0x40    /* P146    */
#define DIGITAL_PIN_PIM_1     0x08    /* P03     */
#define DIGITAL_PIN_PIM_2     0x04    /* P02     */
#define DIGITAL_PIN_PIM_3     0x00    /* P01     */
#define DIGITAL_PIN_PIM_4     0x40    /* P16     */
#define DIGITAL_PIN_PIM_5     0x00    /* P15     */
#define DIGITAL_PIN_PIM_6     0x80    /* P147    */
#define DIGITAL_PIN_PIM_7     0x01    /* P80     */
#define DIGITAL_PIN_PIM_8     0x00    /* P62     */
#define DIGITAL_PIN_PIM_9     0x00    /* P77     */
#define DIGITAL_PIN_PIM_10    0x40    /* P76     */
#define DIGITAL_PIN_PIM_11    0x80    /* P47     */
#define DIGITAL_PIN_PIM_12    0x40    /* P46     */
#define DIGITAL_PIN_PIM_13    0x01    /* P140    */
#define DIGITAL_PIN_PIM_14    0x00    /* P127    */
#define DIGITAL_PIN_PIM_15    0x00    /* P126    */
#define DIGITAL_PIN_PIM_16    0x00    /* P87     */
#define DIGITAL_PIN_PIM_17    0x40    /* P86     */
#define DIGITAL_PIN_PIM_18    0x20    /* P85     */
#define DIGITAL_PIN_PIM_19    0x20    /* P125    */
#define DIGITAL_PIN_PIM_20    0x20    /* P45     */
#define DIGITAL_PIN_PIM_21    0x10    /* P44     */
#define DIGITAL_PIN_PIM_22    0x08    /* P43     */
#define DIGITAL_PIN_PIM_23    0x04    /* P42     */
#define DIGITAL_PIN_PIM_24    0x02    /* P41     */
#define DIGITAL_PIN_PIM_25    0x40    /* P66     */
#define DIGITAL_PIN_PIM_26    0x00    /* P67     */
#define DIGITAL_PIN_PIM_27    0x01    /* P40     */
#define DIGITAL_PIN_PIM_28    0x00    /* RESET    */
#define DIGITAL_PIN_PIM_29    0x00    /* P124    */
#define DIGITAL_PIN_PIM_30    0x00    /* P123    */
#define DIGITAL_PIN_PIM_31    0x00    /* P137    */
#define DIGITAL_PIN_PIM_32    0x00    /* P122    */
#define DIGITAL_PIN_PIM_33    0x00    /* P121    */
#define DIGITAL_PIN_PIM_34    0x10    /* P64     */
#define DIGITAL_PIN_PIM_35    0x20    /* P65     */
#define DIGITAL_PIN_PIM_36    0x00    /* P63     */
#define DIGITAL_PIN_PIM_37    0x10    /* P84     */
#define DIGITAL_PIN_PIM_38    0x08    /* P83     */
#define DIGITAL_PIN_PIM_39    0x04    /* P82     */
#define DIGITAL_PIN_PIM_40    0x02    /* P81     */
#define DIGITAL_PIN_PIM_41    0x00    /* P130    */
#define DIGITAL_PIN_PIM_42    0x00    /* P35     */
#define DIGITAL_PIN_PIM_43    0x10    /* P34     */
#define DIGITAL_PIN_PIM_44    0x08    /* P33     */
#define DIGITAL_PIN_PIM_45    0x00    /* P32     */
#define DIGITAL_PIN_PIM_46    0x00    /* P31     */
#define DIGITAL_PIN_PIM_47    0x00    /* P30     */
#define DIGITAL_PIN_PIM_48    0x20    /* P75     */
#define DIGITAL_PIN_PIM_49    0x00    /* P74     */
#define DIGITAL_PIN_PIM_50    0x00    /* P73     */
#define DIGITAL_PIN_PIM_51    0x00    /* P72     */
#define DIGITAL_PIN_PIM_52    0x00    /* P71     */
#define DIGITAL_PIN_PIM_53    0x00    /* P70     */
#define DIGITAL_PIN_PIM_54    0x00    /* P57     */
#define DIGITAL_PIN_PIM_55    0x00    /* P56     */
#define DIGITAL_PIN_PIM_56    0x00    /* P55     */
#define DIGITAL_PIN_PIM_57    0x10    /* P54     */
#define DIGITAL_PIN_PIM_58    0x08    /* P53     */
#define DIGITAL_PIN_PIM_59    0x00    /* P52     */
#define DIGITAL_PIN_PIM_60    0x02    /* P51     */
#define DIGITAL_PIN_PIM_61    0x00    /* P50     */
#define DIGITAL_PIN_PIM_62    0x80    /* P97     */
#define DIGITAL_PIN_PIM_63    0x40    /* P96     */
#define DIGITAL_PIN_PIM_64    0x00    /* P95     */
#define DIGITAL_PIN_PIM_65    0x10    /* P94     */
#define DIGITAL_PIN_PIM_66    0x08    /* P93     */
#define DIGITAL_PIN_PIM_67    0x00    /* P92     */
#define DIGITAL_PIN_PIM_68    0x00    /* P91     */
#define DIGITAL_PIN_PIM_69    0x00    /* P90     */
#define DIGITAL_PIN_PIM_70    0x00    /* P07     */
#define DIGITAL_PIN_PIM_71    0x40    /* P06     */
#define DIGITAL_PIN_PIM_72    0x20    /* P05     */
#define DIGITAL_PIN_PIM_73    0x00    /* P04     */
#define DIGITAL_PIN_PIM_74    0x00    /* P00     */
#define DIGITAL_PIN_PIM_75    0x80    /* P17     */
#define DIGITAL_PIN_PIM_76    0x00    /* P14     */
#define DIGITAL_PIN_PIM_77    0x00    /* P13     */
#define DIGITAL_PIN_PIM_78    0x00    /* P12     */
#define DIGITAL_PIN_PIM_79    0x02    /* P11     */
#define DIGITAL_PIN_PIM_80    0x00    /* P10     */
#define DIGITAL_PIN_PIM_81    0x20    /* P145    */
#define DIGITAL_PIN_PIM_82    0x10    /* P144    */
#define DIGITAL_PIN_PIM_83    0x00    /* P143    */
#define DIGITAL_PIN_PIM_84    0x04    /* P142    */
#define DIGITAL_PIN_PIM_85    0x02    /* P141    */
#define DIGITAL_PIN_PIM_86    0x00    /* P60     */
#define DIGITAL_PIN_PIM_87    0x00    /* P61     */
#define DIGITAL_PIN_PIM_88    0x80    /* P27     */
#define DIGITAL_PIN_PIM_89    0x00    /* P26     */
#define DIGITAL_PIN_PIM_90    0x00    /* P25     */
#define DIGITAL_PIN_PIM_91    0x00    /* P24     */
#define DIGITAL_PIN_PIM_92    0x00    /* P23     */
#define DIGITAL_PIN_PIM_93    0x04    /* P22     */


/* Define Digital Pin POM */
#define DIGITAL_PIN_POM_0     0x40    /* P146    */
#define DIGITAL_PIN_POM_1     0x08    /* P03     */
#define DIGITAL_PIN_POM_2     0x04    /* P02     */
#define DIGITAL_PIN_POM_3     0x02    /* P01     */
#define DIGITAL_PIN_POM_4     0x40    /* P16     */
#define DIGITAL_PIN_POM_5     0x00    /* P15     */
#define DIGITAL_PIN_POM_6     0x80    /* P147    */
#define DIGITAL_PIN_POM_7     0x01    /* P80     */
#define DIGITAL_PIN_POM_8     0x00    /* P62     */
#define DIGITAL_PIN_POM_9     0x80    /* P77     */
#define DIGITAL_PIN_POM_10    0x40    /* P76     */
#define DIGITAL_PIN_POM_11    0x80    /* P47     */
#define DIGITAL_PIN_POM_12    0x40    /* P46     */
#define DIGITAL_PIN_POM_13    0x01    /* P140    */
#define DIGITAL_PIN_POM_14    0x00    /* P127    */
#define DIGITAL_PIN_POM_15    0x00    /* P126    */
#define DIGITAL_PIN_POM_16    0x80    /* P87     */
#define DIGITAL_PIN_POM_17    0x40    /* P86     */
#define DIGITAL_PIN_POM_18    0x20    /* P85     */
#define DIGITAL_PIN_POM_19    0x20    /* P125    */
#define DIGITAL_PIN_POM_20    0x20    /* P45     */
#define DIGITAL_PIN_POM_21    0x10    /* P44     */
#define DIGITAL_PIN_POM_22    0x08    /* P43     */
#define DIGITAL_PIN_POM_23    0x04    /* P42     */
#define DIGITAL_PIN_POM_24    0x02    /* P41     */
#define DIGITAL_PIN_POM_25    0x40    /* P66     */
#define DIGITAL_PIN_POM_26    0x00    /* P67     */
#define DIGITAL_PIN_POM_27    0x01    /* P40     */
#define DIGITAL_PIN_POM_28    0x00    /* RESET    */
#define DIGITAL_PIN_POM_29    0x00    /* P124    */
#define DIGITAL_PIN_POM_30    0x00    /* P123    */
#define DIGITAL_PIN_POM_31    0x00    /* P137    */
#define DIGITAL_PIN_POM_32    0x00    /* P122    */
#define DIGITAL_PIN_POM_33    0x00    /* P121    */
#define DIGITAL_PIN_POM_34    0x10    /* P64     */
#define DIGITAL_PIN_POM_35    0x20    /* P65     */
#define DIGITAL_PIN_POM_36    0x00    /* P63     */
#define DIGITAL_PIN_POM_37    0x10    /* P84     */
#define DIGITAL_PIN_POM_38    0x08    /* P83     */
#define DIGITAL_PIN_POM_39    0x04    /* P82     */
#define DIGITAL_PIN_POM_40    0x02    /* P81     */
#define DIGITAL_PIN_POM_41    0x01    /* P130    */
#define DIGITAL_PIN_POM_42    0x20    /* P35     */
#define DIGITAL_PIN_POM_43    0x10    /* P34     */
#define DIGITAL_PIN_POM_44    0x08    /* P33     */
#define DIGITAL_PIN_POM_45    0x00    /* P32     */
#define DIGITAL_PIN_POM_46    0x00    /* P31     */
#define DIGITAL_PIN_POM_47    0x00    /* P30     */
#define DIGITAL_PIN_POM_48    0x20    /* P75     */
#define DIGITAL_PIN_POM_49    0x00    /* P74     */
#define DIGITAL_PIN_POM_50    0x00    /* P73     */
#define DIGITAL_PIN_POM_51    0x00    /* P72     */
#define DIGITAL_PIN_POM_52    0x00    /* P71     */
#define DIGITAL_PIN_POM_53    0x00    /* P70     */
#define DIGITAL_PIN_POM_54    0x00    /* P57     */
#define DIGITAL_PIN_POM_55    0x00    /* P56     */
#define DIGITAL_PIN_POM_56    0x00    /* P55     */
#define DIGITAL_PIN_POM_57    0x10    /* P54     */
#define DIGITAL_PIN_POM_58    0x08    /* P53     */
#define DIGITAL_PIN_POM_59    0x04    /* P52     */
#define DIGITAL_PIN_POM_60    0x00    /* P51     */
#define DIGITAL_PIN_POM_61    0x01    /* P50     */
#define DIGITAL_PIN_POM_62    0x80    /* P97     */
#define DIGITAL_PIN_POM_63    0x40    /* P96     */
#define DIGITAL_PIN_POM_64    0x20    /* P95     */
#define DIGITAL_PIN_POM_65    0x10    /* P94     */
#define DIGITAL_PIN_POM_66    0x08    /* P93     */
#define DIGITAL_PIN_POM_67    0x00    /* P92     */
#define DIGITAL_PIN_POM_68    0x00    /* P91     */
#define DIGITAL_PIN_POM_69    0x00    /* P90     */
#define DIGITAL_PIN_POM_70    0x80    /* P07     */
#define DIGITAL_PIN_POM_71    0x40    /* P06     */
#define DIGITAL_PIN_POM_72    0x20    /* P05     */
#define DIGITAL_PIN_POM_73    0x10    /* P04     */
#define DIGITAL_PIN_POM_74    0x01    /* P00     */
#define DIGITAL_PIN_POM_75    0x80    /* P17     */
#define DIGITAL_PIN_POM_76    0x00    /* P14     */
#define DIGITAL_PIN_POM_77    0x00    /* P13     */
#define DIGITAL_PIN_POM_78    0x00    /* P12     */
#define DIGITAL_PIN_POM_79    0x02    /* P11     */
#define DIGITAL_PIN_POM_80    0x01    /* P10     */
#define DIGITAL_PIN_POM_81    0x20    /* P145    */
#define DIGITAL_PIN_POM_82    0x10    /* P144    */
#define DIGITAL_PIN_POM_83    0x08    /* P143    */
#define DIGITAL_PIN_POM_84    0x00    /* P142    */
#define DIGITAL_PIN_POM_85    0x00    /* P141    */
#define DIGITAL_PIN_POM_86    0x00    /* P60     */
#define DIGITAL_PIN_POM_87    0x00    /* P61     */
#define DIGITAL_PIN_POM_88    0x80    /* P27     */
#define DIGITAL_PIN_POM_89    0x00    /* P26     */
#define DIGITAL_PIN_POM_90    0x00    /* P25     */
#define DIGITAL_PIN_POM_91    0x00    /* P24     */
#define DIGITAL_PIN_POM_92    0x00    /* P23     */
#define DIGITAL_PIN_POM_93    0x04    /* P22     */


/* Define Digital Pin PFSEG_PORT */
#define DIGITAL_PIN_PFSEG_PORT_0     PFSEG_PORT_255     /* P146    */
#define DIGITAL_PIN_PFSEG_PORT_1     PFSEG_PORT_6     /* P03     */
#define DIGITAL_PIN_PFSEG_PORT_2     PFSEG_PORT_6     /* P02     */
#define DIGITAL_PIN_PFSEG_PORT_3     PFSEG_PORT_6     /* P01     */
#define DIGITAL_PIN_PFSEG_PORT_4     PFSEG_PORT_6     /* P16     */
#define DIGITAL_PIN_PFSEG_PORT_5     PFSEG_PORT_6     /* P15     */
#define DIGITAL_PIN_PFSEG_PORT_6     PFSEG_PORT_255     /* P147    */
#define DIGITAL_PIN_PFSEG_PORT_7     PFSEG_PORT_255     /* P80     */
#define DIGITAL_PIN_PFSEG_PORT_8     PFSEG_PORT_255     /* P62     */
#define DIGITAL_PIN_PFSEG_PORT_9     PFSEG_PORT_3     /* P77     */
#define DIGITAL_PIN_PFSEG_PORT_10    PFSEG_PORT_3     /* P76     */
#define DIGITAL_PIN_PFSEG_PORT_11    PFSEG_PORT_4     /* P47     */
#define DIGITAL_PIN_PFSEG_PORT_12    PFSEG_PORT_4     /* P46     */
#define DIGITAL_PIN_PFSEG_PORT_13    PFSEG_PORT_255     /* P140    */
#define DIGITAL_PIN_PFSEG_PORT_14    PFSEG_PORT_255     /* P127    */
#define DIGITAL_PIN_PFSEG_PORT_15    PFSEG_PORT_255     /* P126    */
#define DIGITAL_PIN_PFSEG_PORT_16    PFSEG_PORT_255     /* P87     */
#define DIGITAL_PIN_PFSEG_PORT_17    PFSEG_PORT_255     /* P86     */
#define DIGITAL_PIN_PFSEG_PORT_18    PFSEG_PORT_255     /* P85     */
#define DIGITAL_PIN_PFSEG_PORT_19    PFSEG_PORT_255     /* P125    */
#define DIGITAL_PIN_PFSEG_PORT_20    PFSEG_PORT_255     /* P45     */
#define DIGITAL_PIN_PFSEG_PORT_21    PFSEG_PORT_255     /* P44     */
#define DIGITAL_PIN_PFSEG_PORT_22    PFSEG_PORT_255     /* P43     */
#define DIGITAL_PIN_PFSEG_PORT_23    PFSEG_PORT_255     /* P42     */
#define DIGITAL_PIN_PFSEG_PORT_24    PFSEG_PORT_255     /* P41     */
#define DIGITAL_PIN_PFSEG_PORT_25    PFSEG_PORT_255     /* P66     */
#define DIGITAL_PIN_PFSEG_PORT_26    PFSEG_PORT_255     /* P67     */
#define DIGITAL_PIN_PFSEG_PORT_27    PFSEG_PORT_255     /* P40     */
#define DIGITAL_PIN_PFSEG_PORT_28    PFSEG_PORT_255     /* RESET    */
#define DIGITAL_PIN_PFSEG_PORT_29    PFSEG_PORT_255     /* P124    */
#define DIGITAL_PIN_PFSEG_PORT_30    PFSEG_PORT_255     /* P123    */
#define DIGITAL_PIN_PFSEG_PORT_31    PFSEG_PORT_255     /* P137    */
#define DIGITAL_PIN_PFSEG_PORT_32    PFSEG_PORT_255     /* P122    */
#define DIGITAL_PIN_PFSEG_PORT_33    PFSEG_PORT_255     /* P121    */
#define DIGITAL_PIN_PFSEG_PORT_34    PFSEG_PORT_255     /* P64     */
#define DIGITAL_PIN_PFSEG_PORT_35    PFSEG_PORT_255     /* P65     */
#define DIGITAL_PIN_PFSEG_PORT_36    PFSEG_PORT_255     /* P63     */
#define DIGITAL_PIN_PFSEG_PORT_37    PFSEG_PORT_255     /* P84     */
#define DIGITAL_PIN_PFSEG_PORT_38    PFSEG_PORT_255     /* P83     */
#define DIGITAL_PIN_PFSEG_PORT_39    PFSEG_PORT_255     /* P82     */
#define DIGITAL_PIN_PFSEG_PORT_40    PFSEG_PORT_255     /* P81     */
#define DIGITAL_PIN_PFSEG_PORT_41    PFSEG_PORT_4     /* P130    */
#define DIGITAL_PIN_PFSEG_PORT_42    PFSEG_PORT_4     /* P35     */
#define DIGITAL_PIN_PFSEG_PORT_43    PFSEG_PORT_4     /* P34     */
#define DIGITAL_PIN_PFSEG_PORT_44    PFSEG_PORT_3     /* P33     */
#define DIGITAL_PIN_PFSEG_PORT_45    PFSEG_PORT_3     /* P32     */
#define DIGITAL_PIN_PFSEG_PORT_46    PFSEG_PORT_3     /* P31     */
#define DIGITAL_PIN_PFSEG_PORT_47    PFSEG_PORT_3     /* P30     */
#define DIGITAL_PIN_PFSEG_PORT_48    PFSEG_PORT_3     /* P75     */
#define DIGITAL_PIN_PFSEG_PORT_49    PFSEG_PORT_3     /* P74     */
#define DIGITAL_PIN_PFSEG_PORT_50    PFSEG_PORT_2     /* P73     */
#define DIGITAL_PIN_PFSEG_PORT_51    PFSEG_PORT_2     /* P72     */
#define DIGITAL_PIN_PFSEG_PORT_52    PFSEG_PORT_2     /* P71     */
#define DIGITAL_PIN_PFSEG_PORT_53    PFSEG_PORT_2     /* P70     */
#define DIGITAL_PIN_PFSEG_PORT_54    PFSEG_PORT_2     /* P57     */
#define DIGITAL_PIN_PFSEG_PORT_55    PFSEG_PORT_2     /* P56     */
#define DIGITAL_PIN_PFSEG_PORT_56    PFSEG_PORT_2     /* P55     */
#define DIGITAL_PIN_PFSEG_PORT_57    PFSEG_PORT_2     /* P54     */
#define DIGITAL_PIN_PFSEG_PORT_58    PFSEG_PORT_1     /* P53     */
#define DIGITAL_PIN_PFSEG_PORT_59    PFSEG_PORT_1     /* P52     */
#define DIGITAL_PIN_PFSEG_PORT_60    PFSEG_PORT_1     /* P51     */
#define DIGITAL_PIN_PFSEG_PORT_61    PFSEG_PORT_1     /* P50     */
#define DIGITAL_PIN_PFSEG_PORT_62    PFSEG_PORT_1     /* P97     */
#define DIGITAL_PIN_PFSEG_PORT_63    PFSEG_PORT_1     /* P96     */
#define DIGITAL_PIN_PFSEG_PORT_64    PFSEG_PORT_1     /* P95     */
#define DIGITAL_PIN_PFSEG_PORT_65    PFSEG_PORT_1     /* P94     */
#define DIGITAL_PIN_PFSEG_PORT_66    PFSEG_PORT_0     /* P93     */
#define DIGITAL_PIN_PFSEG_PORT_67    PFSEG_PORT_0     /* P92     */
#define DIGITAL_PIN_PFSEG_PORT_68    PFSEG_PORT_0     /* P91     */
#define DIGITAL_PIN_PFSEG_PORT_69    PFSEG_PORT_0     /* P90     */
#define DIGITAL_PIN_PFSEG_PORT_70    PFSEG_PORT_7     /* P07     */
#define DIGITAL_PIN_PFSEG_PORT_71    PFSEG_PORT_7     /* P06     */
#define DIGITAL_PIN_PFSEG_PORT_72    PFSEG_PORT_7     /* P05     */
#define DIGITAL_PIN_PFSEG_PORT_73    PFSEG_PORT_6     /* P04     */
#define DIGITAL_PIN_PFSEG_PORT_74    PFSEG_PORT_6     /* P00     */
#define DIGITAL_PIN_PFSEG_PORT_75    PFSEG_PORT_6     /* P17     */
#define DIGITAL_PIN_PFSEG_PORT_76    PFSEG_PORT_5     /* P14     */
#define DIGITAL_PIN_PFSEG_PORT_77    PFSEG_PORT_5     /* P13     */
#define DIGITAL_PIN_PFSEG_PORT_78    PFSEG_PORT_5     /* P12     */
#define DIGITAL_PIN_PFSEG_PORT_79    PFSEG_PORT_5     /* P11     */
#define DIGITAL_PIN_PFSEG_PORT_80    PFSEG_PORT_5     /* P10     */
#define DIGITAL_PIN_PFSEG_PORT_81    PFSEG_PORT_7     /* P145    */
#define DIGITAL_PIN_PFSEG_PORT_82    PFSEG_PORT_7     /* P144    */
#define DIGITAL_PIN_PFSEG_PORT_83    PFSEG_PORT_7     /* P143    */
#define DIGITAL_PIN_PFSEG_PORT_84    PFSEG_PORT_7     /* P142    */
#define DIGITAL_PIN_PFSEG_PORT_85    PFSEG_PORT_7     /* P141    */
#define DIGITAL_PIN_PFSEG_PORT_86    PFSEG_PORT_255     /* P60     */
#define DIGITAL_PIN_PFSEG_PORT_87    PFSEG_PORT_255     /* P61     */
#define DIGITAL_PIN_PFSEG_PORT_88    PFSEG_PORT_5     /* P27     */
#define DIGITAL_PIN_PFSEG_PORT_89    PFSEG_PORT_5     /* P26     */
#define DIGITAL_PIN_PFSEG_PORT_90    PFSEG_PORT_5     /* P25     */
#define DIGITAL_PIN_PFSEG_PORT_91    PFSEG_PORT_4     /* P24     */
#define DIGITAL_PIN_PFSEG_PORT_92    PFSEG_PORT_4     /* P23     */
#define DIGITAL_PIN_PFSEG_PORT_93    PFSEG_PORT_4     /* P22     */


/* Define Digital Pin PFSEG */
#define DIGITAL_PIN_PFSEG_0     0x00     /* P146    */
#define DIGITAL_PIN_PFSEG_1     0x40     /* P03     */
#define DIGITAL_PIN_PFSEG_2     0x20     /* P02     */
#define DIGITAL_PIN_PFSEG_3     0x10     /* P01     */
#define DIGITAL_PIN_PFSEG_4     0x02     /* P16     */
#define DIGITAL_PIN_PFSEG_5     0x01     /* P15     */
#define DIGITAL_PIN_PFSEG_6     0x00     /* P147    */
#define DIGITAL_PIN_PFSEG_7     0x00     /* P80     */
#define DIGITAL_PIN_PFSEG_8     0x00     /* P62     */
#define DIGITAL_PIN_PFSEG_9     0x08     /* P77     */
#define DIGITAL_PIN_PFSEG_10    0x04     /* P76     */
#define DIGITAL_PIN_PFSEG_11    0x08     /* P47     */
#define DIGITAL_PIN_PFSEG_12    0x04     /* P46     */
#define DIGITAL_PIN_PFSEG_13    0x00     /* P140    */
#define DIGITAL_PIN_PFSEG_14    0x00     /* P127    */
#define DIGITAL_PIN_PFSEG_15    0x00     /* P126    */
#define DIGITAL_PIN_PFSEG_16    0x00     /* P87     */
#define DIGITAL_PIN_PFSEG_17    0x00     /* P86     */
#define DIGITAL_PIN_PFSEG_18    0x00     /* P85     */
#define DIGITAL_PIN_PFSEG_19    0x00     /* P125    */
#define DIGITAL_PIN_PFSEG_20    0x00     /* P45     */
#define DIGITAL_PIN_PFSEG_21    0x00     /* P44     */
#define DIGITAL_PIN_PFSEG_22    0x00     /* P43     */
#define DIGITAL_PIN_PFSEG_23    0x00     /* P42     */
#define DIGITAL_PIN_PFSEG_24    0x00     /* P41     */
#define DIGITAL_PIN_PFSEG_25    0x00     /* P66     */
#define DIGITAL_PIN_PFSEG_26    0x00     /* P67     */
#define DIGITAL_PIN_PFSEG_27    0x00     /* P40     */
#define DIGITAL_PIN_PFSEG_28    0x00     /* RESET    */
#define DIGITAL_PIN_PFSEG_29    0x00     /* P124    */
#define DIGITAL_PIN_PFSEG_30    0x00     /* P123    */
#define DIGITAL_PIN_PFSEG_31    0x00     /* P137    */
#define DIGITAL_PIN_PFSEG_32    0x00     /* P122    */
#define DIGITAL_PIN_PFSEG_33    0x00     /* P121    */
#define DIGITAL_PIN_PFSEG_34    0x00     /* P64     */
#define DIGITAL_PIN_PFSEG_35    0x00     /* P65     */
#define DIGITAL_PIN_PFSEG_36    0x00     /* P63     */
#define DIGITAL_PIN_PFSEG_37    0x00     /* P84     */
#define DIGITAL_PIN_PFSEG_38    0x00     /* P83     */
#define DIGITAL_PIN_PFSEG_39    0x00     /* P82     */
#define DIGITAL_PIN_PFSEG_40    0x00     /* P81     */
#define DIGITAL_PIN_PFSEG_41    0x10     /* P130    */
#define DIGITAL_PIN_PFSEG_42    0x02     /* P35     */
#define DIGITAL_PIN_PFSEG_43    0x01     /* P34     */
#define DIGITAL_PIN_PFSEG_44    0x80     /* P33     */
#define DIGITAL_PIN_PFSEG_45    0x40     /* P32     */
#define DIGITAL_PIN_PFSEG_46    0x20     /* P31     */
#define DIGITAL_PIN_PFSEG_47    0x10     /* P30     */
#define DIGITAL_PIN_PFSEG_48    0x02     /* P75     */
#define DIGITAL_PIN_PFSEG_49    0x01     /* P74     */
#define DIGITAL_PIN_PFSEG_50    0x80     /* P73     */
#define DIGITAL_PIN_PFSEG_51    0x40     /* P72     */
#define DIGITAL_PIN_PFSEG_52    0x20     /* P71     */
#define DIGITAL_PIN_PFSEG_53    0x10     /* P70     */
#define DIGITAL_PIN_PFSEG_54    0x08     /* P57     */
#define DIGITAL_PIN_PFSEG_55    0x04     /* P56     */
#define DIGITAL_PIN_PFSEG_56    0x02     /* P55     */
#define DIGITAL_PIN_PFSEG_57    0x01     /* P54     */
#define DIGITAL_PIN_PFSEG_58    0x80     /* P53     */
#define DIGITAL_PIN_PFSEG_59    0x40     /* P52     */
#define DIGITAL_PIN_PFSEG_60    0x20     /* P51     */
#define DIGITAL_PIN_PFSEG_61    0x10     /* P50     */
#define DIGITAL_PIN_PFSEG_62    0x08     /* P97     */
#define DIGITAL_PIN_PFSEG_63    0x04     /* P96     */
#define DIGITAL_PIN_PFSEG_64    0x02     /* P95     */
#define DIGITAL_PIN_PFSEG_65    0x01     /* P94     */
#define DIGITAL_PIN_PFSEG_66    0x08     /* P93     */
#define DIGITAL_PIN_PFSEG_67    0x04     /* P92     */
#define DIGITAL_PIN_PFSEG_68    0x02     /* P91     */
#define DIGITAL_PIN_PFSEG_69    0x01     /* P90     */
#define DIGITAL_PIN_PFSEG_70    0x04     /* P07     */
#define DIGITAL_PIN_PFSEG_71    0x02     /* P06     */
#define DIGITAL_PIN_PFSEG_72    0x01     /* P05     */
#define DIGITAL_PIN_PFSEG_73    0x80     /* P04     */
#define DIGITAL_PIN_PFSEG_74    0x08     /* P00     */
#define DIGITAL_PIN_PFSEG_75    0x04     /* P17     */
#define DIGITAL_PIN_PFSEG_76    0x80     /* P14     */
#define DIGITAL_PIN_PFSEG_77    0x40     /* P13     */
#define DIGITAL_PIN_PFSEG_78    0x20     /* P12     */
#define DIGITAL_PIN_PFSEG_79    0x10     /* P11     */
#define DIGITAL_PIN_PFSEG_80    0x08     /* P10     */
#define DIGITAL_PIN_PFSEG_81    0x80     /* P145    */
#define DIGITAL_PIN_PFSEG_82    0x40     /* P144    */
#define DIGITAL_PIN_PFSEG_83    0x20     /* P143    */
#define DIGITAL_PIN_PFSEG_84    0x10     /* P142    */
#define DIGITAL_PIN_PFSEG_85    0x08     /* P141    */
#define DIGITAL_PIN_PFSEG_86    0x00     /* P60     */
#define DIGITAL_PIN_PFSEG_87    0x00     /* P61     */
#define DIGITAL_PIN_PFSEG_88    0x04     /* P27     */
#define DIGITAL_PIN_PFSEG_89    0x02     /* P26     */
#define DIGITAL_PIN_PFSEG_90    0x01     /* P25     */
#define DIGITAL_PIN_PFSEG_91    0x80     /* P24     */
#define DIGITAL_PIN_PFSEG_92    0x40     /* P23     */
#define DIGITAL_PIN_PFSEG_93    0x20     /* P22     */


/* Define Digital Pin ISCLCD */
#define DIGITAL_PIN_ISCLCD_0     0x00     /* P146    */
#define DIGITAL_PIN_ISCLCD_1     0x00     /* P03     */
#define DIGITAL_PIN_ISCLCD_2     0x00     /* P02     */
#define DIGITAL_PIN_ISCLCD_3     0x00     /* P01     */
#define DIGITAL_PIN_ISCLCD_4     0x00     /* P16     */
#define DIGITAL_PIN_ISCLCD_5     0x00     /* P15     */
#define DIGITAL_PIN_ISCLCD_6     0x00     /* P147    */
#define DIGITAL_PIN_ISCLCD_7     0x00     /* P80     */
#define DIGITAL_PIN_ISCLCD_8     0x00     /* P62     */
#define DIGITAL_PIN_ISCLCD_9     0x00     /* P77     */
#define DIGITAL_PIN_ISCLCD_10    0x00     /* P76     */
#define DIGITAL_PIN_ISCLCD_11    0x00     /* P47     */
#define DIGITAL_PIN_ISCLCD_12    0x00     /* P46     */
#define DIGITAL_PIN_ISCLCD_13    0x00     /* P140    */
#define DIGITAL_PIN_ISCLCD_14    0x01     /* P127    */
#define DIGITAL_PIN_ISCLCD_15    0x01     /* P126    */
#define DIGITAL_PIN_ISCLCD_16    0x02     /* P87     */
#define DIGITAL_PIN_ISCLCD_17    0x04     /* P86     */
#define DIGITAL_PIN_ISCLCD_18    0x10     /* P85     */
#define DIGITAL_PIN_ISCLCD_19    0x08     /* P125    */
#define DIGITAL_PIN_ISCLCD_20    0x00     /* P45     */
#define DIGITAL_PIN_ISCLCD_21    0x00     /* P44     */
#define DIGITAL_PIN_ISCLCD_22    0x00     /* P43     */
#define DIGITAL_PIN_ISCLCD_23    0x00     /* P42     */
#define DIGITAL_PIN_ISCLCD_24    0x00     /* P41     */
#define DIGITAL_PIN_ISCLCD_25    0x00     /* P66     */
#define DIGITAL_PIN_ISCLCD_26    0x00     /* P67     */
#define DIGITAL_PIN_ISCLCD_27    0x00     /* P40     */
#define DIGITAL_PIN_ISCLCD_28    0x00     /* RESET    */
#define DIGITAL_PIN_ISCLCD_29    0x00     /* P124    */
#define DIGITAL_PIN_ISCLCD_30    0x00     /* P123    */
#define DIGITAL_PIN_ISCLCD_31    0x00     /* P137    */
#define DIGITAL_PIN_ISCLCD_32    0x00     /* P122    */
#define DIGITAL_PIN_ISCLCD_33    0x00     /* P121    */
#define DIGITAL_PIN_ISCLCD_34    0x00     /* P64     */
#define DIGITAL_PIN_ISCLCD_35    0x00     /* P65     */
#define DIGITAL_PIN_ISCLCD_36    0x00     /* P63     */
#define DIGITAL_PIN_ISCLCD_37    0x00     /* P84     */
#define DIGITAL_PIN_ISCLCD_38    0x00     /* P83     */
#define DIGITAL_PIN_ISCLCD_39    0x00     /* P82     */
#define DIGITAL_PIN_ISCLCD_40    0x00     /* P81     */
#define DIGITAL_PIN_ISCLCD_41    0x00     /* P130    */
#define DIGITAL_PIN_ISCLCD_42    0x00     /* P35     */
#define DIGITAL_PIN_ISCLCD_43    0x00     /* P34     */
#define DIGITAL_PIN_ISCLCD_44    0x00     /* P33     */
#define DIGITAL_PIN_ISCLCD_45    0x00     /* P32     */
#define DIGITAL_PIN_ISCLCD_46    0x00     /* P31     */
#define DIGITAL_PIN_ISCLCD_47    0x00     /* P30     */
#define DIGITAL_PIN_ISCLCD_48    0x00     /* P75     */
#define DIGITAL_PIN_ISCLCD_49    0x00     /* P74     */
#define DIGITAL_PIN_ISCLCD_50    0x00     /* P73     */
#define DIGITAL_PIN_ISCLCD_51    0x00     /* P72     */
#define DIGITAL_PIN_ISCLCD_52    0x00     /* P71     */
#define DIGITAL_PIN_ISCLCD_53    0x00     /* P70     */
#define DIGITAL_PIN_ISCLCD_54    0x00     /* P57     */
#define DIGITAL_PIN_ISCLCD_55    0x00     /* P56     */
#define DIGITAL_PIN_ISCLCD_56    0x00     /* P55     */
#define DIGITAL_PIN_ISCLCD_57    0x00     /* P54     */
#define DIGITAL_PIN_ISCLCD_58    0x00     /* P53     */
#define DIGITAL_PIN_ISCLCD_59    0x00     /* P52     */
#define DIGITAL_PIN_ISCLCD_60    0x00     /* P51     */
#define DIGITAL_PIN_ISCLCD_61    0x00     /* P50     */
#define DIGITAL_PIN_ISCLCD_62    0x00     /* P97     */
#define DIGITAL_PIN_ISCLCD_63    0x00     /* P96     */
#define DIGITAL_PIN_ISCLCD_64    0x00     /* P95     */
#define DIGITAL_PIN_ISCLCD_65    0x00     /* P94     */
#define DIGITAL_PIN_ISCLCD_66    0x00     /* P93     */
#define DIGITAL_PIN_ISCLCD_67    0x00     /* P92     */
#define DIGITAL_PIN_ISCLCD_68    0x00     /* P91     */
#define DIGITAL_PIN_ISCLCD_69    0x00     /* P90     */
#define DIGITAL_PIN_ISCLCD_70    0x00     /* P07     */
#define DIGITAL_PIN_ISCLCD_71    0x00     /* P06     */
#define DIGITAL_PIN_ISCLCD_72    0x00     /* P05     */
#define DIGITAL_PIN_ISCLCD_73    0x00     /* P04     */
#define DIGITAL_PIN_ISCLCD_74    0x00     /* P00     */
#define DIGITAL_PIN_ISCLCD_75    0x00     /* P17     */
#define DIGITAL_PIN_ISCLCD_76    0x00     /* P14     */
#define DIGITAL_PIN_ISCLCD_77    0x00     /* P13     */
#define DIGITAL_PIN_ISCLCD_78    0x00     /* P12     */
#define DIGITAL_PIN_ISCLCD_79    0x00     /* P11     */
#define DIGITAL_PIN_ISCLCD_80    0x00     /* P10     */
#define DIGITAL_PIN_ISCLCD_81    0x00     /* P145    */
#define DIGITAL_PIN_ISCLCD_82    0x00     /* P144    */
#define DIGITAL_PIN_ISCLCD_83    0x00     /* P143    */
#define DIGITAL_PIN_ISCLCD_84    0x00     /* P142    */
#define DIGITAL_PIN_ISCLCD_85    0x00     /* P141    */
#define DIGITAL_PIN_ISCLCD_86    0x00     /* P60     */
#define DIGITAL_PIN_ISCLCD_87    0x00     /* P61     */
#define DIGITAL_PIN_ISCLCD_88    0x00     /* P27     */
#define DIGITAL_PIN_ISCLCD_89    0x00     /* P26     */
#define DIGITAL_PIN_ISCLCD_90    0x00     /* P25     */
#define DIGITAL_PIN_ISCLCD_91    0x00     /* P24     */
#define DIGITAL_PIN_ISCLCD_92    0x00     /* P23     */
#define DIGITAL_PIN_ISCLCD_93    0x00     /* P22     */

// These serial port names are intended to allow libraries and architecture-neutral
// sketches to automatically default to the correct port name for a particular type
// of use.  For example, a GPS module would normally connect to SERIAL_PORT_HARDWARE_OPEN,
// the first hardware serial port whose RX/TX pins are not dedicated to another use.
//
// SERIAL_PORT_MONITOR        Port which normally prints to the Arduino Serial Monitor
//
// SERIAL_PORT_USBVIRTUAL     Port which is USB virtual serial
//
// SERIAL_PORT_LINUXBRIDGE    Port which connects to a Linux system via Bridge library
//
// SERIAL_PORT_HARDWARE       Hardware serial port, physical RX & TX pins.
//
// SERIAL_PORT_HARDWARE_OPEN  Hardware serial ports which are open for use.  Their RX & TX
//                            pins are NOT connected to anything by default.
#define SERIAL_PORT_MONITOR   Serial
#define SERIAL_PORT_HARDWARE  Serial

/* Define Firmata library */
#define TOTAL_ANALOG_PINS       NUM_ANALOG_INPUTS
#define TOTAL_PINS              NUM_DIGITAL_PINS
#define TOTAL_PORTS             (PORT_NUM_MAX + 1)
#define VERSION_BLINK_PIN       BUILTIN_LED1
#define PIN_SERIAL0_RX          SERIAL_RXD0
#define PIN_SERIAL0_TX          SERIAL_TXD0
#define PIN_SERIAL1_RX          SERIAL_RXD1
#define PIN_SERIAL1_TX          SERIAL_TXD1
#define PIN_SERIAL2_RX          SERIAL_RXD2
#define PIN_SERIAL2_TX          SERIAL_TXD2

#if defined(UART_CHANNEL)
#define IS_PIN_SERIAL0(p)        ((p) == PIN_SERIAL0_RX || (p) == PIN_SERIAL0_TX )
#else
#define IS_PIN_SERIAL0(p)        (0)
#endif
#if defined(UART1_CHANNEL)
#define IS_PIN_SERIAL1(p)        ((p) == PIN_SERIAL1_RX || (p) == PIN_SERIAL1_TX )
#else
#define IS_PIN_SERIAL1(p)        (0)
#endif
#if defined(UART2_CHANNEL)
#define IS_PIN_SERIAL2(p)        ((p) == PIN_SERIAL2_RX || (p) == PIN_SERIAL2_TX )
#else
#define IS_PIN_SERIAL2(p)        (0)
#endif

#define IS_PIN_DIGITAL(p)       ((p) >= 0 && (p) < NUM_DIGITAL_PINS && (!(IS_PIN_SERIAL(p))) && !((p) == 14) && !((p) == 27) && !((p) == 28) && !((p) == 41) )
#define IS_PIN_ANALOG(p)        ((p) >= PIN_A0 && (p) <= PIN_A_MAX)
#define IS_PIN_PWM(p)           digitalPinHasPWM(p)
#define IS_PIN_SERVO(p)         ((p) >= 0 && (p) < MAX_SERVOS)
#define IS_PIN_I2C(p)           ((p) == (86) || (p) == (87) || (p) == (37) || (p) == (38))

#define IS_PIN_SPI(p)           ((p) == SS || (p) == MOSI || (p) == MISO || (p) == SCK)
#define IS_PIN_SERIAL(p)        (IS_PIN_SERIAL0(p) || IS_PIN_SERIAL1(p) || IS_PIN_SERIAL2(p))
#define PIN_TO_DIGITAL(p)       (p)
#define PIN_TO_ANALOG(p)        ((p) - PIN_A0)
#define PIN_TO_PWM(p)           PIN_TO_DIGITAL(p)
#define PIN_TO_SERVO(p)         (p)
#define ANALOG_TO_PIN(p)        ((p) + PIN_A0)
/* Define Firmata library */
#endif
