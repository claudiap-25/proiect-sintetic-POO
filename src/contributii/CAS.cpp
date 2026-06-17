#include "contributii/CAS.h"

namespace contrib {

double CAS::calculeaza(const Angajat& angajat) const {
    // Contribuția la asigurările sociale (pensie), 25% din brut.
    return angajat.salariuBrut() * cota_;
}

} // namespace contrib
