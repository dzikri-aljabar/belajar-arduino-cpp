#include "App.h"
#include <Arduino.h>
#include "config.h"

void App::init() {
    Serial.begin(SERIAL_BAUDRATE); //memulai komunikasi serial dengan kecepatan yang sudah didefinisikan di config.h
    led.begin();
    buzzer.begin();
}

void App::run() {
    if (millis() - lastBlink >= 1000) {
        lastBlink = millis();
        led.toggle();
        buzzer.toggle();
        // buzzer.nada(Note::DO, 3000);
        // buzzer.nada(Note::RE, 3000);
        // buzzer.nada(Note::MI, 3000);
        // buzzer.nada(Note::FA, 3000);
        // buzzer.nada(Note::SOL, 3000);
        // buzzer.nada(Note::LA, 3000);
        // buzzer.nada(Note::SI, 3000);
        Serial.println("blink");
    }
}

//serial merupakan object global dari arduino yang digunakan untuk komunikasi serial dengan komputer, bisa digunakan untuk debug atau mengirim data ke komputer

// delay() = berhenti menunggu
// millis() = cek waktu tanpa berhenti