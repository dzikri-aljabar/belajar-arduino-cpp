#pragma once
#include "../components/Led.h"
#include "../components/Buzzer.h"

class App { //app adalah kelas utama yang mengelola seluruh aplikasi
public: //bisa diakses dari luar kelas

    //void tidak mengembalikan nilai apapun, hanya menjalankan fungsi
    void init();
    void run();

private: //hanya bisa diakses dari dalam kelas
    Led led;
    Buzzer buzzer;
    unsigned long lastBlink = 0;
};