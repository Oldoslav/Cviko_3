#pragma once
#include <iostream>
#include <string>
#include "Motor.h"
#include "Prevodovka.h"
using namespace std;

class Auto {
private:
    Motor motor;
    Prevodovka prevodovka;
    string znacka;
    string majitel;

public:
    Auto();                     

    void Nastartuj();
    void Chcipni();             
    void ZaradRychlost(int x);
    int  VratAktualniOtacky();
    int  VratAktualniRychlost(); 
    void PlynNaPodlahu();
    void PlynNaVolno();
};
