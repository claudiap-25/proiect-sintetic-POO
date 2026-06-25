#include "contributii/CAS.h"

namespace contrib {

double CAS::calculeaza(const Angajat& angajat) const {
    // Contribuția la asigurările sociale (pensie), 25% din brut.
    // Plafonare: baza de calcul nu depășește un prag maxim (salarii de referință).
    const double plafon = 24.0 * 3300.0;
    double baza = angajat.salariuBrut();
    if (baza > plafon) {
        baza = plafon;
    }
    return baza * cota_;
}

} // namespace contrib
