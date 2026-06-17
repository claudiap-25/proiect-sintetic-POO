#ifndef CONTRIB_IMPOZIT_H
#define CONTRIB_IMPOZIT_H

#include "contributii/Contributie.h"

namespace contrib {

// Impozitul pe venit, aplicat după deducerea CAS și CASS.
class Impozit : public Contributie {
    double cota_;
    double deducere(const Angajat& angajat) const;
public:
    explicit Impozit(double cota = 0.10) : cota_(cota) {}
    std::string nume() const override { return "Impozit"; }
    double procent() const override { return cota_ * 100.0; }
    double calculeaza(const Angajat& angajat) const override;
};

} // namespace contrib

#endif
