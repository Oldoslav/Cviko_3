#pragma once
#include <iostream>
using namespace std;

class Prevodovka {
private:
    int prevodovyStupen;

public:
    Prevodovka();

    void ZaradRychlostniStupen(int x);
    int VratAktualniRychlostniStupen();
};
