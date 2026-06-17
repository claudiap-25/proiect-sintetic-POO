#include "contributii/CASS.h"

namespace contrib {

double CASS::calculeaza(const Angajat& angajat) const {
    // Contribuția de asigurări sociale de sănătate, 10% din brut.
    return angajat.salariuBrut() * cota_;
}

} // namespace contrib
