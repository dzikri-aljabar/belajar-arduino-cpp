#pragma once
#include "../include/config.h"
#include "../include/types.h"

class Buzzer {
    public:
        void begin();
        void on();
        void off();
        void toggle();
        void nada(Note note, int duration);

    private:
        bool state = false;
};