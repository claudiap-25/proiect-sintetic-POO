#include "doctest.h"

#include "model/Angajat.h"
#include "model/AngajatIT.h"
#include "service/CalculatorContributii.h"

using namespace contrib;

TEST_CASE("Fluturasul calculeaza netul si retinerile") {
    Angajat a("Test", 5000.0);
    CalculatorContributii calc;
    FluturasSalariu f = calc.calculeaza(a);
    CHECK(f.salariuNet() < 5000.0);
    CHECK(f.retineri() > 0.0);
    CHECK(f.linii().size() == 4);
}

TEST_CASE("Angajatul IT beneficiaza de scutire de impozit") {
    AngajatIT it("Dev", 9000.0);
    CHECK(it.procentScutireImpozit() == doctest::Approx(1.0));
    CHECK(it.categorie() == "IT");
}
