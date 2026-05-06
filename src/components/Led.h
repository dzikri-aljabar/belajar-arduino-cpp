#pragma once

class Led {
    public:
        void begin();
        void on();
        void off();
        void toggle();

    private:
        bool state = false;
};