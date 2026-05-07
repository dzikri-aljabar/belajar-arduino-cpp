#pragma once //hanya boleh di-include sekali atau di compile sekali
#include <Arduino.h>


//buzzer
#define SERIAL_BAUDRATE 115200 //kecepatan komunikasi serial atau kirim data ke komputer
#define LED_PIN 8
#define BUZZER_PIN 2

// RFID reader
constexpr uint8_t RFID_SS_PIN   = 10;
constexpr uint8_t RFID_RST_PIN  = 7;
constexpr uint8_t RFID_SCK_PIN  = 4;
constexpr uint8_t RFID_MISO_PIN = 5;
constexpr uint8_t RFID_MOSI_PIN = 6;

//wifi
#define WIFI_SSID "Redmi 14C"
#define WIFI_PASSWORD "12345678"