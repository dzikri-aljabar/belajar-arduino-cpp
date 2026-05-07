#pragma once
#include "../include/types.h"

class RFIDReader {
    public:
        void begin();
        bool isCardPresent();
        Card readCard();
        Card getCardUID();

    private:
        // Tambahkan variabel atau metode tambahan jika diperlukan
};