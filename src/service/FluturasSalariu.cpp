#include "service/FluturasSalariu.h"
#include <iostream>
#include <iomanip>
#include <utility>

namespace contrib {

FluturasSalariu::FluturasSalariu(std::string nume, double salariuBrut)
    : numeAngajat_(std::move(nume)), salariuBrut_(salariuBrut) {}

void FluturasSalariu::adaugaLinie(const std::string& nume, double procent, double valoare) {
    linii_.push_back(Linie{nume, procent, valoare});
}

void FluturasSalariu::afiseaza() const {
    // Afișează fluturașul formatat pentru consolă.
    std::cout << "==== Fluturas: " << numeAngajat_ << " ====\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Salariu brut: " << salariuBrut_ << " lei\n";
    for (const auto& l : linii_) {
        std::cout << "  " << l.nume << " (" << l.procent << "%): "
                  << l.valoare << " lei\n";
    }
    std::cout << "Total retineri angajat: " << retineri_ << " lei\n";
    std::cout << "Salariu net: " << salariuNet() << " lei\n";
    std::cout << "Cost total angajator: " << costAngajator_ << " lei\n";
}

} // namespace contrib
