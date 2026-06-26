#include "contributii/CASS.h"
#include <cmath>

namespace contrib {

double CASS::calculeaza(const Angajat& angajat) const {
    // Contribuția de asigurări sociale de sănătate, 10% din brut.
    double valoare = angajat.salariuBrut() * cota_;
    // Fix: rotunjire la 2 zecimale pentru a evita erori de virgulă mobilă.
    return std::round(valoare * 100.0) / 100.0;
}

} // namespace contrib
