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
