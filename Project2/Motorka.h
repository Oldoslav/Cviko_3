#pragma once
#include <iostream>
#include "Motor.h"
#include "Prevodovka.h"
using namespace std;

class Motorka {
private:
    Motor motor;
    Prevodovka prevodovka;

public:
    Motorka();

    void Nastartuj();
    void Chcipni();
    void ZaradRychlost(int x);
    int VratAktualniRychlost();
    int VratAktualniOtacky();
    void PlynNaPodlahu();
    void PlynNaVolno();
};

