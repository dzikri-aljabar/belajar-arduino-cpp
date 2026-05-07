#pragma once
#include <Arduino.h>

enum class Note {
    DO = 262,
    RE = 294,
    MI = 330,
    FA = 349,
    SOL = 392,
    LA = 440,
    SI = 494,
    DO_HIGH = 523,
    RE_HIGH = 587,
    MI_HIGH = 659,
    FA_HIGH = 698,
    SOL_HIGH = 784,
    LA_HIGH = 880,
    SI_HIGH = 988
};

struct Card {
    String UID;
};