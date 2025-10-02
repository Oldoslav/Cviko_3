#include "Motorka.h"

Motorka::Motorka() {
    motor = Motor();
    motor.NastavMaxOtacky(11000); // motorka má vyšší redline
}

void Motorka::Nastartuj() {
    motor.Nastartuj();
}

void Motorka::Chcipni() {
    motor.Vypni();
}

void Motorka::ZaradRychlost(int x) {
    prevodovka.ZaradRychlostniStupen(x);
    cout << "Motorka zaradila: " << x << ". stupen." << endl;
    cout << "Aktualni rychlost: " << VratAktualniRychlost() << " km/h" << endl;
}

int Motorka::VratAktualniRychlost() {
    int stupen = prevodovka.VratAktualniRychlostniStupen();
    int otacky = motor.VratAktualniOtacky();

    double koef = 0;
    switch (stupen) {
    case 1: koef = 0.05; break;  // 1000 ot./min = 50 km/h (jen pøíklad)
    case 2: koef = 0.08; break;
    case 3: koef = 0.11; break;
    case 4: koef = 0.14; break;
    case 5: koef = 0.17; break;
    case 6: koef = 0.20; break;
    default: return 0;
    }
    return static_cast<int>((otacky / 1000.0) * (koef * 1000));
}

int Motorka::VratAktualniOtacky() {
    return motor.VratAktualniOtacky();
}

void Motorka::PlynNaPodlahu() {
    motor.PridejVykon(3000); // motorka se rychle vytáèí
    cout << "Aktualni rychlost: " << VratAktualniRychlost() << " km/h" << endl;
}

void Motorka::PlynNaVolno() {
    motor.UberVykon(motor.VratAktualniOtacky());
    cout << "Motorka zpomalila. Aktualni rychlost: " << VratAktualniRychlost() << " km/h" << endl;
}
