#include "config.h"
#include "WifiService.h"
#include <Arduino.h>
#include <WiFi.h>

void WifiService::connect() {
    WiFi.begin(WIFI_SSID, WIFI_PASSWORD); //ganti dengan SSID dan password wifi yang ingin digunakan
    Serial.println("Connecting to WiFi...");

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("Connected to WiFi!");
}

bool WifiService::isConnected() {
    return WiFi.status() == WL_CONNECTED;
}