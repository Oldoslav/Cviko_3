#include "Prevodovka.h"

Prevodovka::Prevodovka() {
    prevodovyStupen = 0;
}

void Prevodovka::ZaradRychlostniStupen(int x) {
    prevodovyStupen = x;
}

int Prevodovka::VratAktualniRychlostniStupen() {
    return prevodovyStupen;
}
