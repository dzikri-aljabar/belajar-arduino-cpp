#include "Buzzer.h"
#include <Arduino.h>
#include "config.h"


void Buzzer::begin() {
    pinMode(BUZZER_PIN, OUTPUT);
}

void Buzzer::on() {
    digitalWrite(BUZZER_PIN, HIGH);
    state = true;
}

void Buzzer::off() {
    digitalWrite(BUZZER_PIN, LOW);
    state = false;
}

void Buzzer::toggle() {
    if (state) {
        off();
    } else {
        on();
    }
}

void Buzzer::nada(Note note, int duration) {
    tone(BUZZER_PIN, static_cast<int>(note), duration);
    delay(duration);
    noTone(BUZZER_PIN); //matikan nada setelah durasi selesai
}