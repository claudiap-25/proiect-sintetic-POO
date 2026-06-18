#ifndef CONTRIB_CAM_H
#define CONTRIB_CAM_H

#include "contributii/Contributie.h"

namespace contrib {

// Contribuția asiguratorie pentru muncă, suportată de angajator.
class CAM : public Contributie {
    double cota_;
public:
    explicit CAM(double cota = 0.0225) : cota_(cota) {}
    std::string nume() const override { return "CAM"; }
    double procent() const override { return cota_ * 100.0; }
    double calculeaza(const Angajat& angajat) const override;
    bool esteAngajator() const override { return true; }
};

} // namespace contrib

#endif
