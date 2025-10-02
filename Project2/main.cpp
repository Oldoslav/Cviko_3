#include <iostream>
#include "Auto.h"
#include "Motorka.h"
using namespace std;

template <typename Vozidlo>
void OvladejVozidlo(Vozidlo& v, int maxStupnu) {
    int volba;
    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Nastartuj motor" << endl;
        cout << "2. Chcipni motor" << endl;
        cout << "3. Zarad rychlost" << endl;
        cout << "4. Plyn na podlahu" << endl;
        cout << "5. Plyn na volno" << endl;
        cout << "6. Vypis stavu" << endl;
        cout << "0. Konec" << endl;
        cout << "Zadej volbu: ";
        cin >> volba;

        switch (volba) {
        case 1: v.Nastartuj(); break;
        case 2: v.Chcipni(); break;
        case 3: {
            int r;
            cout << "Zadej rychlostni stupen (1-" << maxStupnu << "): ";
            cin >> r;
            v.ZaradRychlost(r);
            break;
        }
        case 4: v.PlynNaPodlahu(); break;
        case 5: v.PlynNaVolno(); break;
        case 6:
            cout << "Otacky: " << v.VratAktualniOtacky()
                << " | Rychlost: " << v.VratAktualniRychlost() << " km/h"
                << endl;
            break;
        }
    } while (volba != 0);
}

int main() {
    cout << "Chces ridit Auto (1) nebo Motorku (2)? ";
    int vyber;
    cin >> vyber;

    if (vyber == 1) {
        Auto mojeAuto;
        OvladejVozidlo(mojeAuto, 5);  // auto má 5 kvaltù
    }
    else {
        Motorka mojeMotorka;
        OvladejVozidlo(mojeMotorka, 6); // motorka má 6 kvaltù
    }

    return 0;
}
