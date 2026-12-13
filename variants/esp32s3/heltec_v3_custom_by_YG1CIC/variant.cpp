#include "configuration.h"

#ifdef HELTEC_V3_CUSTOM_YG1CIC

// The onboard SX1262 shares nothing with the E22, but left floating it may wake and transmit
void earlyInitVariant()
{
    pinMode(ONBOARD_LORA_CS, OUTPUT);
    digitalWrite(ONBOARD_LORA_CS, HIGH);
    pinMode(ONBOARD_LORA_RESET, OUTPUT);
    digitalWrite(ONBOARD_LORA_RESET, LOW);
}

#endif
