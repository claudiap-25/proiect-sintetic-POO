#ifndef CONTRIB_CALCULATOR_H
#define CONTRIB_CALCULATOR_H

#include <memory>
#include <vector>
#include "contributii/Contributie.h"
#include "service/FluturasSalariu.h"

namespace contrib {

// Rezumat agregat pentru un grup de angajați.
struct RaportFirma {
    double totalBrut = 0.0;
    double totalRetineri = 0.0;
    double totalCostAngajator = 0.0;
    std::size_t numarAngajati = 0;
};

// Orchestrează calculul tuturor contribuțiilor pentru un angajat.
class CalculatorContributii {
    std::vector<std::unique_ptr<Contributie>> contributii_;
public:
    CalculatorContributii();
    // Permite adăugarea de contribuții suplimentare (extensibilitate).
    void adauga(std::unique_ptr<Contributie> contributie);
    FluturasSalariu calculeaza(const Angajat& angajat) const;

    // Agregare peste o listă de angajați.
    template <typename Container>
    RaportFirma raportFirma(const Container& angajati) const {
        RaportFirma raport;
        for (const auto& a : angajati) {
            FluturasSalariu f = calculeaza(*a);
            raport.totalBrut += a->salariuBrut();
            raport.totalRetineri += f.retineri();
            raport.totalCostAngajator += f.costAngajator();
            ++raport.numarAngajati;
        }
        return raport;
    }
};

} // namespace contrib

#endif
