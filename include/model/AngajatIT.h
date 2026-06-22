#ifndef CONTRIB_ANGAJAT_IT_H
#define CONTRIB_ANGAJAT_IT_H

#include "model/Angajat.h"

namespace contrib {

// Angajat din IT: scutit de impozit sub un prag de venit brut.
class AngajatIT : public Angajat {
    double pragScutire_;
public:
    AngajatIT(std::string nume, double salariuBrut,
              int persoaneInIntretinere = 0, double pragScutire = 10000.0);

    double procentScutireImpozit() const override;
    std::string categorie() const override { return "IT"; }
};

} // namespace contrib

#endif
