#include "contributii/Impozit.h"
#include "contributii/CAS.h"
#include "contributii/CASS.h"

namespace contrib {

double Impozit::calculeaza(const Angajat& angajat) const {
    // Impozitul pe venit se aplică după deducerea CAS și CASS.
    CAS cas;
    CASS cass;
    double venitNet = angajat.salariuBrut()
                    - cas.calculeaza(angajat)
                    - cass.calculeaza(angajat);
    double baza = venitNet - deducere(angajat);
    if (baza < 0.0) {
        baza = 0.0;
    }
    double scutire = angajat.procentScutireImpozit();
    return baza * cota_ * (1.0 - scutire);
}

double Impozit::deducere(const Angajat& angajat) const {
    return angajat.deducerePersonala();
}

} // namespace contrib
