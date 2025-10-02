#include "Auto.h"

Auto::Auto() {
    znacka = "Skoda";
    majitel = "Olda";
}

void Auto::Nastartuj() {
    motor.Nastartuj();
}

void Auto::Chcipni() {
    motor.Vypni();
}

void Auto::ZaradRychlost(int x) {
    prevodovka.ZaradRychlostniStupen(x);
    cout << "Zarazeno: " << x << ". stupen." << endl;
    cout << "Aktualni rychlost: " << VratAktualniRychlost() << " km/h" << endl;
}

int Auto::VratAktualniOtacky() {
    return motor.VratAktualniOtacky();
}

int Auto::VratAktualniRychlost() {
    int stupen = prevodovka.VratAktualniRychlostniStupen();
    int otacky = motor.VratAktualniOtacky();

    double koef = 0.0;
    switch (stupen) {
    case 1: koef = 0.01; break; // 1000 ot./min ? 10 km/h
    case 2: koef = 0.02; break;
    case 3: koef = 0.03; break;
    case 4: koef = 0.04; break;
    case 5: koef = 0.05; break;
    default: return 0;          // neutrál
    }
    return static_cast<int>((otacky / 1000.0) * (koef * 1000));
}

void Auto::PlynNaPodlahu() {
    motor.PridejVykon(2000);
    cout << "Aktualni rychlost: " << VratAktualniRychlost() << " km/h" << endl;
}

void Auto::PlynNaVolno() {
    motor.UberVykon(motor.VratAktualniOtacky());
    cout << "Auto zpomalilo. Aktualni rychlost: " << VratAktualniRychlost() << " km/h" << endl;
}
