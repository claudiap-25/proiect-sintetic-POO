#ifndef CONTRIB_FLUTURAS_H
#define CONTRIB_FLUTURAS_H

#include <string>
#include <vector>

namespace contrib {

// Rezultatul calculului: fluturașul de salariu al unui angajat.
class FluturasSalariu {
public:
    struct Linie {
        std::string nume;
        double procent;
        double valoare;
    };

    FluturasSalariu(std::string nume, double salariuBrut);

    void adaugaLinie(const std::string& nume, double procent, double valoare);
    void setRetineri(double valoare) { retineri_ = valoare; }
    void setCostAngajator(double valoare) { costAngajator_ = valoare; }

    double salariuNet() const { return salariuBrut_ - retineri_; }
    double retineri() const { return retineri_; }
    double costAngajator() const { return costAngajator_; }
    const std::vector<Linie>& linii() const { return linii_; }

    void afiseaza() const;

private:
    std::string numeAngajat_;
    double salariuBrut_;
    double retineri_ = 0.0;
    double costAngajator_ = 0.0;
    std::vector<Linie> linii_;
};

} // namespace contrib

#endif
