#include "repository/RepositoryAngajati.h"
#include "model/AngajatIT.h"
#include "model/AngajatPartTime.h"
#include <fstream>
#include <sstream>
#include <stdexcept>

namespace contrib {

namespace {
std::unique_ptr<Angajat> creeaza(const std::string& nume, double brut,
                                 int persoane, const std::string& categorie) {
    // Factory simplu în funcție de categoria din CSV.
    if (categorie == "IT") {
        return std::make_unique<AngajatIT>(nume, brut, persoane);
    }
    if (categorie == "Part-time") {
        return std::make_unique<AngajatPartTime>(nume, brut, 0.5, persoane);
    }
    return std::make_unique<Angajat>(nume, brut, persoane);
}
} // namespace

void RepositoryAngajati::incarcaDinCsv(const std::string& caleFisier) {
    std::ifstream in(caleFisier);
    if (!in) {
        throw std::runtime_error("Nu pot deschide fisierul: " + caleFisier);
    }
    std::string linie;
    std::getline(in, linie); // sar peste antet
    while (std::getline(in, linie)) {
        if (linie.empty()) {
            continue;
        }
        std::stringstream ss(linie);
        std::string nume, brutStr, persoaneStr, categorie;
        std::getline(ss, nume, ',');
        std::getline(ss, brutStr, ',');
        std::getline(ss, persoaneStr, ',');
        std::getline(ss, categorie, ',');
        angajati_.push_back(creeaza(nume, std::stod(brutStr),
                                    std::stoi(persoaneStr), categorie));
    }
}

} // namespace contrib
