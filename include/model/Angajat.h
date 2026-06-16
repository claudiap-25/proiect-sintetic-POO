#ifndef CONTRIB_ANGAJAT_H
#define CONTRIB_ANGAJAT_H

#include <string>
#include "model/TipContract.h"

namespace contrib {

// Model de bază pentru un angajat.
// Clasă polimorfică: subclasele pot redefini regulile de scutire fiscală.
class Angajat {
protected:
    std::string nume_;
    double salariuBrut_;
    int persoaneInIntretinere_;
    TipContract tipContract_;

public:
    Angajat(std::string nume, double salariuBrut,
            int persoaneInIntretinere = 0,
            TipContract tip = TipContract::NORMA_INTREAGA);
    virtual ~Angajat() = default;

    const std::string& nume() const { return nume_; }
    double salariuBrut() const { return salariuBrut_; }
    int persoaneInIntretinere() const { return persoaneInIntretinere_; }
    TipContract tipContract() const { return tipContract_; }

    void setSalariuBrut(double valoare);

    // Deducerea personală aplicată la baza de impozit.
    virtual double deducerePersonala() const;

    // Procent de scutire la impozit (0.0 = fără scutire). Redefinit de subclase.
    virtual double procentScutireImpozit() const { return 0.0; }

    virtual std::string categorie() const { return "Standard"; }
};

} // namespace contrib

#endif
