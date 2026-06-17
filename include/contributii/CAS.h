#ifndef CONTRIB_CAS_H
#define CONTRIB_CAS_H

#include "contributii/Contributie.h"

namespace contrib {

// Contribuția de asigurări sociale (pensie).
class CAS : public Contributie {
    double cota_;
public:
    explicit CAS(double cota = 0.25) : cota_(cota) {}
    std::string nume() const override { return "CAS"; }
    double procent() const override { return cota_ * 100.0; }
    double calculeaza(const Angajat& angajat) const override;
};

} // namespace contrib

#endif
