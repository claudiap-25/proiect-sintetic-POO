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

void CalculatorContributii::adauga(std::unique_ptr<Contributie> contributie) {
    contributii_.push_back(std::move(contributie));
}

FluturasSalariu CalculatorContributii::calculeaza(const Angajat& angajat) const {
    FluturasSalariu fluturas(angajat.nume(), angajat.salariuBrut());
    double retineriAngajat = 0.0;
    double costAngajator = 0.0;
    // Tratare polimorfică uniformă a listei de contribuții.
    for (const auto& c : contributii_) {
        const double valoare = c->calculeaza(angajat);
        fluturas.adaugaLinie(c->nume(), c->procent(), valoare);
        (c->esteAngajator() ? costAngajator : retineriAngajat) += valoare;
    }
    fluturas.setRetineri(retineriAngajat);
    fluturas.setCostAngajator(angajat.salariuBrut() + costAngajator);
    return fluturas;
}

} // namespace contrib
