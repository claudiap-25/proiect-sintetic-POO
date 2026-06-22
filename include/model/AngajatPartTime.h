#ifndef CONTRIB_ANGAJAT_PART_TIME_H
#define CONTRIB_ANGAJAT_PART_TIME_H

#include "model/Angajat.h"

namespace contrib {

// Angajat part-time: contract cu normă redusă.
class AngajatPartTime : public Angajat {
    double fractiuneNorma_;
public:
    AngajatPartTime(std::string nume, double salariuBrut,
                    double fractiuneNorma = 0.5,
                    int persoaneInIntretinere = 0);

    double deducerePersonala() const override;
    std::string categorie() const override { return "Part-time"; }
};

} // namespace contrib

#endif
