#include "contributii/CAM.h"

namespace contrib {

double CAM::calculeaza(const Angajat& angajat) const {
    // Contribuția asiguratorie pentru muncă, suportată de angajator (2.25%).
    return angajat.salariuBrut() * cota_;
}

} // namespace contrib
