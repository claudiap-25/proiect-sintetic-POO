#include "model/AngajatIT.h"
#include <utility>

namespace contrib {

AngajatIT::AngajatIT(std::string nume, double salariuBrut,
                     int persoaneInIntretinere, double pragScutire)
    : Angajat(std::move(nume), salariuBrut, persoaneInIntretinere,
              TipContract::NORMA_INTREAGA),
      pragScutire_(pragScutire) {}

double AngajatIT::procentScutireImpozit() const {
    // Scutire integrală de impozit pentru venitul sub prag.
    if (salariuBrut_ <= pragScutire_) {
        return 1.0;
    }
    return 0.0;
}

} // namespace contrib
