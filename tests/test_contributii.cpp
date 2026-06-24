#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include "model/Angajat.h"
#include "contributii/CAS.h"
#include "contributii/CASS.h"
#include "contributii/CAM.h"

using namespace contrib;

TEST_CASE("CAS este 25% din brut") {
    Angajat a("Test", 5000.0);
    CAS cas;
    CHECK(cas.calculeaza(a) == doctest::Approx(1250.0));
}

TEST_CASE("CASS este 10% din brut") {
    Angajat a("Test", 5000.0);
    CASS cass;
    CHECK(cass.calculeaza(a) == doctest::Approx(500.0));
}

TEST_CASE("CAM este suportat de angajator") {
    CAM cam;
    CHECK(cam.esteAngajator() == true);
    Angajat a("Test", 4000.0);
    CHECK(cam.calculeaza(a) == doctest::Approx(90.0));
}
