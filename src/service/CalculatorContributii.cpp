#include "service/CalculatorContributii.h"
#include "contributii/CAS.h"
#include "contributii/CASS.h"
#include "contributii/Impozit.h"
#include "contributii/CAM.h"

namespace contrib {

CalculatorContributii::CalculatorContributii() {
    // Înregistrează contribuțiile standard.
    contributii_.push_back(std::make_unique<CAS>());
    contributii_.push_back(std::make_unique<CASS>());
    contributii_.push_back(std::make_unique<Impozit>());
    contributii_.push_back(std::make_unique<CAM>());
}

FluturasSalariu CalculatorContributii::calculeaza(const Angajat& angajat) const {
    FluturasSalariu fluturas(angajat.nume(), angajat.salariuBrut());
    double retineriAngajat = 0.0;
    double costAngajator = 0.0;
    // Calcul pentru fiecare contribuție înregistrată.
    for (const auto& c : contributii_) {
        double valoare = c->calculeaza(angajat);
        fluturas.adaugaLinie(c->nume(), c->procent(), valoare);
        if (c->esteAngajator()) {
            costAngajator += valoare;
        } else {
            retineriAngajat += valoare;
        }
    }
    fluturas.setRetineri(retineriAngajat);
    fluturas.setCostAngajator(angajat.salariuBrut() + costAngajator);
    return fluturas;
}

} // namespace contrib
