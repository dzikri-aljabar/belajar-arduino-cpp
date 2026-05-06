#include "Led.h"
#include <Arduino.h>
#include "config.h"

void Led::begin() {
    pinMode(LED_PIN, OUTPUT);
}

void Led::on() {
    digitalWrite(LED_PIN, HIGH);
    state = true;
}

void Led::off() {
    digitalWrite(LED_PIN, LOW);
    state = false;
}

void Led::toggle() {
    state = !state;
    digitalWrite(LED_PIN, state ? HIGH : LOW);
}