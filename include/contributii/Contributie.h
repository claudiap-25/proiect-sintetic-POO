#ifndef CONTRIB_CONTRIBUTIE_H
#define CONTRIB_CONTRIBUTIE_H

#include <string>
#include "model/Angajat.h"

namespace contrib {

// Clasă abstractă: fiecare contribuție știe să se calculeze dintr-un Angajat.
// Permite tratarea polimorfică a tuturor tipurilor de reținere.
class Contributie {
public:
    virtual ~Contributie() = default;

    // Numele contribuției (ex: "CAS", "CASS").
    virtual std::string nume() const = 0;

    // Procentul aplicat (informativ, pentru fluturaș).
    virtual double procent() const = 0;

    // Valoarea calculată pentru angajatul dat.
    virtual double calculeaza(const Angajat& angajat) const = 0;

    // true dacă reținerea este suportată de angajator (nu de angajat).
    virtual bool esteAngajator() const { return false; }
};

} // namespace contrib

#endif
