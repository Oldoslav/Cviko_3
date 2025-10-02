#pragma once
#include <iostream>
using namespace std;

class Motor {
private:
    float objem;
    int pocetValcu;
    int pocetVentilu;
    int otacky;
    int MAX_OTACKY;   // už není const, aby šel mìnit

public:
    Motor();   // prázdný konstruktor

    void Nastartuj();
    void Vypni();
    void PridejVykon(int x);
    void UberVykon(int x);
    int VratAktualniOtacky();
    void NastavMaxOtacky(int max);   // setter na redline
};
