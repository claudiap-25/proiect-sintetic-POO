#ifndef CONTRIB_CASS_H
#define CONTRIB_CASS_H

#include "contributii/Contributie.h"

namespace contrib {

// Contribuția de asigurări sociale de sănătate.
class CASS : public Contributie {
    double cota_;
public:
    explicit CASS(double cota = 0.10) : cota_(cota) {}
    std::string nume() const override { return "CASS"; }
    double procent() const override { return cota_ * 100.0; }
    double calculeaza(const Angajat& angajat) const override;
};

} // namespace contrib

#endif
