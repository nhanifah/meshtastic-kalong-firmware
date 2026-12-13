// Heltec V3 custom by YG1CIC: a Heltec V3 wired to an external E22-900M30S on J2/J3.
// Everything but the radio is the stock Heltec V3; the onboard SX1262 is held in reset (variant.cpp).

#define LED_POWER LED

#define USE_SSD1306 // Heltec_v3 has a SSD1306 display

#define RESET_OLED RST_OLED
#define I2C_SDA SDA_OLED // I2C pins for this board
#define I2C_SCL SCL_OLED

// Enable secondary bus for external periherals
#define I2C_SDA1 SDA
#define I2C_SCL1 SCL

#define VEXT_ENABLE Vext // active low, powers the oled display
#define BUTTON_PIN 0

#define ADC_CTRL 37
#define ADC_CTRL_ENABLED LOW
#define BATTERY_PIN 1 // A battery voltage measurement pin, voltage divider connected here to measure battery voltage
#define ADC_CHANNEL ADC_CHANNEL_0
#define ADC_ATTENUATION ADC_ATTEN_DB_2_5 // lower dB for high resistance voltage divider
#define ADC_MULTIPLIER 4.9 * 1.045

// Onboard SX1262, unused: deselected and held in reset so it stays off the air
#define ONBOARD_LORA_CS 8
#define ONBOARD_LORA_RESET 12

// External E22-900M30S
#define USE_SX1262

#define LORA_DIO0 -1
#define LORA_RESET 2 // E22 NRST
#define LORA_DIO1 48 // E22 DIO1 (IRQ)
#define LORA_DIO2 47 // E22 BUSY

#define LORA_SCK 6
#define LORA_MISO 4
#define LORA_MOSI 5
#define LORA_CS 7

#define SX126X_CS LORA_CS
#define SX126X_DIO1 LORA_DIO1
#define SX126X_BUSY LORA_DIO2
#define SX126X_RESET LORA_RESET
#define SX126X_RXEN 19 // E22 RXEN; GPIO19 is free, the V3's USB goes through its CP2102
#define SX126X_TXEN RADIOLIB_NC
#define SX126X_DIO2_AS_RF_SWITCH // E22 TXEN is jumpered to DIO2
#define SX126X_DIO3_TCXO_VOLTAGE 1.8

#define TX_GAIN_LORA 8 // E22-900M30S PA adds ~8 dB to the SX1262's output

#define HAS_32768HZ 1
