#include "model/Angajat.h"
#include <stdexcept>
#include <utility>

namespace contrib {

Angajat::Angajat(std::string nume, double salariuBrut,
                 int persoaneInIntretinere, TipContract tip)
    : nume_(std::move(nume)),
      salariuBrut_(salariuBrut),
      persoaneInIntretinere_(persoaneInIntretinere),
      tipContract_(tip) {
    if (salariuBrut_ < 0.0) {
        throw std::invalid_argument("Salariul brut nu poate fi negativ");
    }
    if (persoaneInIntretinere_ < 0) {
        throw std::invalid_argument("Numarul de persoane in intretinere nu poate fi negativ");
    }
}

void Angajat::setSalariuBrut(double valoare) {
    if (valoare < 0.0) {
        throw std::invalid_argument("Salariul brut nu poate fi negativ");
    }
    salariuBrut_ = valoare;
}

double Angajat::deducerePersonala() const {
    // Deducere personală simplificată: 300 lei per persoană în întreținere.
    return 300.0 * persoaneInIntretinere_;
}

} // namespace contrib
