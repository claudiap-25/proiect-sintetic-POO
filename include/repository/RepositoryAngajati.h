#ifndef CONTRIB_REPOSITORY_H
#define CONTRIB_REPOSITORY_H

#include <memory>
#include <string>
#include <vector>
#include "model/Angajat.h"

namespace contrib {

// Încarcă angajați dintr-un fișier CSV.
// Format: nume,salariuBrut,persoaneInIntretinere,categorie
class RepositoryAngajati {
    std::vector<std::unique_ptr<Angajat>> angajati_;
public:
    void incarcaDinCsv(const std::string& caleFisier);
    const std::vector<std::unique_ptr<Angajat>>& toti() const { return angajati_; }
    std::size_t dimensiune() const { return angajati_.size(); }
};

} // namespace contrib

#endif
