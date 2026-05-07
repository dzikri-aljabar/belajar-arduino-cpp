#include "App.h"
#include <Arduino.h>
#include "config.h"
#include "components/RFIDReader.h"
#include "types.h"
#include "services/WifiService.h"

RFIDReader rfidReader;
WifiService wifiService;

void App::init() {
    Serial.begin(SERIAL_BAUDRATE); //memulai komunikasi serial dengan kecepatan yang sudah didefinisikan di config.h
    led.begin();
    digitalWrite(LED_PIN, LOW); //pastikan LED dalam keadaan mati saat awal
    buzzer.begin();
    rfidReader.begin();
    wifiService.connect();
}

void App::run() {
    // if (millis() - lastBlink >= 1000) {
    //     lastBlink = millis();
    //     led.toggle(); //toggle = mengubah state, jika menyala menjadi mati, jika mati menjadi menyala
    // }

    if (rfidReader.isCardPresent()) { //cek apakah ada kartu yang terdeteksi
        Card card = rfidReader.readCard(); //baca data kartu
        buzzer.on();
        led.on();
        Serial.print("Card UID: ");
        Serial.println(card.UID); //tampilkan UID kartu di serial monitor
        delay(500); //tunda sebentar untuk memberikan waktu bagi buzzer untuk menyala
        buzzer.off();
        led.off();
    }
    delay(200); //tunda sebentar untuk mengurangi beban CPU
}

//serial merupakan object global dari arduino yang digunakan untuk komunikasi serial dengan komputer, bisa digunakan untuk debug atau mengirim data ke komputer

// delay() = berhenti menunggu
// millis() = cek waktu tanpa berhenti