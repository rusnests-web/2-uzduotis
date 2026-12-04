#define CATCH_CONFIG_MAIN
#include <catch2/catch.hpp>

#include "studentas.h"

#include <sstream>
#include <utility>

namespace {

studentas sukurtiPavyzdiniStudenta()
{
    std::istringstream input("Jonas Jonaitis 4 8 10 9\n");
    return studentas(input);
}

} // namespace

TEST_CASE("Default constructor initializes an empty student", "[constructor]")
{
    studentas s;

    REQUIRE(s.vardas().empty());
    REQUIRE(s.pavarde().empty());
}

TEST_CASE("Stream constructor reads student data", "[constructor]")
{
    std::istringstream input("Jonas Jonaitis 4 8 10 9\n");
    studentas s(input);

    REQUIRE(input);
    CHECK(s.vardas() == "Jonas");
    CHECK(s.pavarde() == "Jonaitis");
    CHECK(s.galutinis(vidurkis) == Approx(8.3333333333));
    CHECK(s.galutinis(mediana) == Approx(8.6));
}

TEST_CASE("Copy constructor preserves all student data", "[copy][constructor]")
{
    studentas original = sukurtiPavyzdiniStudenta();
    studentas kopija(original);

    REQUIRE(kopija.identiskas(original));
}

TEST_CASE("Copy assignment copies data and handles self-assignment", "[copy][assignment]")
{
    studentas original = sukurtiPavyzdiniStudenta();
    studentas priskirtas;

    priskirtas = original;
    REQUIRE(priskirtas.identiskas(original));

    priskirtas = priskirtas;
    CHECK(priskirtas.identiskas(original));
}

TEST_CASE("Move constructor transfers student data", "[move][constructor]")
{
    studentas original = sukurtiPavyzdiniStudenta();
    studentas expected(original);
    studentas perkeltas(std::move(original));

    REQUIRE(perkeltas.identiskas(expected));
}

TEST_CASE("Move assignment transfers student data", "[move][assignment]")
{
    studentas original = sukurtiPavyzdiniStudenta();
    studentas expected(original);
    studentas perkelimoTikslas;

    perkelimoTikslas = std::move(original);
    REQUIRE(perkelimoTikslas.identiskas(expected));
}

TEST_CASE("Getters and stream operators expose student data", "[methods][io]")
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
    REQUIRE(input);
    CHECK(nuskaitytas.identiskas(original));
}

TEST_CASE("Stream constructor rejects malformed student data", "[constructor][validation]")
{
    std::istringstream input("Jonas Jonaitis 4 klaida 9\n");
    studentas s(input);

    CHECK_FALSE(input);
}
