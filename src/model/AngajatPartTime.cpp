#include "model/AngajatPartTime.h"
#include <utility>

namespace contrib {

AngajatPartTime::AngajatPartTime(std::string nume, double salariuBrut,
                                 double fractiuneNorma, int persoaneInIntretinere)
    : Angajat(std::move(nume), salariuBrut, persoaneInIntretinere,
              TipContract::PART_TIME),
      fractiuneNorma_(fractiuneNorma) {}

double AngajatPartTime::deducerePersonala() const {
    // Deducerea se ajustează proporțional cu fracțiunea de normă.
    return Angajat::deducerePersonala() * fractiuneNorma_;
}

} // namespace contrib
