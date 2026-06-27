#include <iostream>
#include <vector>
#include <memory>
#include "model/Angajat.h"
#include "service/CalculatorContributii.h"

using namespace contrib;

int main() {
    std::cout << "===========================================\n";
    std::cout << "   contrib-calc: demo calcul contributii   \n";
    std::cout << "===========================================\n\n";

    std::vector<Angajat> angajati;
    angajati.emplace_back("Ionescu Maria", 5000.0, 1);
    angajati.emplace_back("Vasile Andrei", 8500.0, 0);
    angajati.emplace_back("Dumitru Elena", 12000.0, 2);

    CalculatorContributii calculator;
    for (const auto& angajat : angajati) {
        FluturasSalariu fluturas = calculator.calculeaza(angajat);
        fluturas.afiseaza();
        std::cout << "-------------------------------------------\n";
    }

    return 0;
}
