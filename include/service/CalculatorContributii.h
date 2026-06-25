#ifndef CONTRIB_CALCULATOR_H
#define CONTRIB_CALCULATOR_H

#include <memory>
#include <vector>
#include "contributii/Contributie.h"
#include "service/FluturasSalariu.h"

namespace contrib {

// Orchestrează calculul tuturor contribuțiilor pentru un angajat.
class CalculatorContributii {
    std::vector<std::unique_ptr<Contributie>> contributii_;
public:
    CalculatorContributii();
    // Permite adăugarea de contribuții suplimentare (extensibilitate).
    void adauga(std::unique_ptr<Contributie> contributie);
    FluturasSalariu calculeaza(const Angajat& angajat) const;
};

} // namespace contrib

#endif
