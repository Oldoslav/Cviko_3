#include "Motor.h"

Motor::Motor() {
    objem = 1.6;
    pocetValcu = 4;
    pocetVentilu = 16;
    otacky = 0;
    MAX_OTACKY = 4900; // výchozí redline (diesel)
}

void Motor::Nastartuj() {
    otacky = 800; // volnobìh
    cout << "Motor nastartovan, otacky: " << otacky << endl;
}

void Motor::Vypni() {
    otacky = 0;
    cout << "Motor vypnut." << endl;
}

void Motor::PridejVykon(int x) {
    otacky += x;
    if (otacky > MAX_OTACKY) {
        otacky = MAX_OTACKY;
        cout << "Omezovac zasahl! Otacky: " << otacky << endl;
    }
    else {
        cout << "Otacky zvyseny na " << otacky << endl;
    }
}

void Motor::UberVykon(int x) {
    otacky -= x;
    if (otacky < 0) otacky = 0;
    cout << "Otacky snizeny na " << otacky << endl;
}

int Motor::VratAktualniOtacky() {
    return otacky;
}

void Motor::NastavMaxOtacky(int max) {
    if (max > 1000) {   // základní kontrola
        MAX_OTACKY = max;
    }
}
