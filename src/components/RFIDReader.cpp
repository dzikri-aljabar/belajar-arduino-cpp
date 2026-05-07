#include "RFIDReader.h"
#include <config.h>
#include <SPI.h>
#include <Arduino.h>
#include <MFRC522.h>

MFRC522 reader(RFID_SS_PIN, RFID_RST_PIN); // Inisialisasi MFRC522

void RFIDReader::begin() {
    SPI.begin(); // Inisialisasi SPI
    reader.PCD_Init(); // Inisialisasi MFRC522
}

bool RFIDReader::isCardPresent() {
    return reader.PICC_IsNewCardPresent(); // Cek apakah ada kartu yang terdeteksi
}

Card RFIDReader::readCard() {
    Card card;
    if (reader.PICC_ReadCardSerial()) { // Baca data kartu
        card.UID = ""; // Reset UID
        for (byte i = 0; i < reader.uid.size; i++) {
            card.UID += String(reader.uid.uidByte[i], HEX); // Simpan UID dalam format hexadecimal
        }
    }
    return card; // Kembalikan data kartu
}

Card RFIDReader::getCardUID() {
    Card card = readCard(); // Baca data kartu
    return card; // Kembalikan data kartu  

}