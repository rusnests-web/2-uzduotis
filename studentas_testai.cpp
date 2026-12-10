#define CATCH_CONFIG_MAIN
#include <catch2/catch.hpp>

#include "studentas.h"

#include <sstream>

namespace {

studentas sukurtiPavyzdiniStudenta()
{
    std::istringstream input("Jonas Jonaitis 4 8 10 9\n");
    return studentas(input);
}

} // namespace

TEST_CASE("Default konstruktorius sukuria tuscia studenta", "[konstruktorius]")
{
    studentas s;

    REQUIRE(s.vardas().empty());
    REQUIRE(s.pavarde().empty());
}

TEST_CASE("Stream konstruktorius skaito studento duomenis ir apskaiciuoja galutini bala", "[konstruktorius]")
{
    std::istringstream input("Jonas Jonaitis 4 8 10 9\n");
    studentas s(input);

    REQUIRE(static_cast<bool>(input));
    CHECK(s.vardas() == "Jonas");
    CHECK(s.pavarde() == "Jonaitis");
    CHECK(s.galutinis(vidurkis) == Approx(8.3333333333));
    CHECK(s.galutinis(mediana) == Approx(8.6));
}

TEST_CASE("Kopijavimo konstruktorius issaugo studento duomenis", "[kopijavimas][konstruktorius]")
{
    studentas original = sukurtiPavyzdiniStudenta();
    studentas kopija(original);

    REQUIRE(kopija.identiskas(original));
}

TEST_CASE("Kopijavimo priskyrimo operatorius nukopijuoja duomenis ir apsaugo nuo savaiminio priskyrimo", "[kopijavimas][priskyrimas]")
{
    studentas original = sukurtiPavyzdiniStudenta();
    studentas priskirtas;

    priskirtas = original;
    REQUIRE(priskirtas.identiskas(original));

    priskirtas = priskirtas;
    CHECK(priskirtas.identiskas(original));
}

TEST_CASE("Getteriai ir stream operatoriai atskleidzia studento duomenis", "[metodai]")
{
    studentas original = sukurtiPavyzdiniStudenta();

    CHECK(original.vardas() == "Jonas");
    CHECK(original.pavarde() == "Jonaitis");

    std::ostringstream output;
    output << original;
    CHECK(output.str() == "Jonas Jonaitis 4 8 10 9");

    std::istringstream input(output.str() + "\n");
    studentas nuskaitytas;
    input >> nuskaitytas;
    REQUIRE(static_cast<bool>(input));
    CHECK(nuskaitytas.identiskas(original));
}

TEST_CASE("Studentu spausdinimas per bazine abstrakcia klase", "[polimorfizmas]")
{
    studentas s = sukurtiPavyzdiniStudenta();
    const zmogus& base = s;
    std::ostringstream output;

    base.spausdinti(output, 1);

    CHECK(output.str().find("Jonas") != std::string::npos);
    CHECK(output.str().find("Jonaitis") != std::string::npos);
    CHECK(output.str().find("8.33") != std::string::npos);
}

TEST_CASE("Stream konstruktorius atmeta sugadintus studento duomenis", "[konstruktorius][patikra]")
{
    std::istringstream input("Jonas Jonaitis 4 klaida 9\n");
    studentas s(input);

    CHECK_FALSE(static_cast<bool>(input));
}