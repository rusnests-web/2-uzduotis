#ifndef MEDIANA_H
#define MEDIANA_H

#include <vector>

/**
 * @brief Apskaiciuoja pazymiu mediana.
 * @param pazymiai Pazymiu sarasas.
 * @return Mediana.
 * @throws std::invalid_argument jei sarasas tuscias.
 */
double mediana(std::vector<double> pazymiai);

/**
 * @brief Apskaiciuoja pazymiu aritmetini vidurkis.
 * @param pazymiai Pazymiu sarasas.
 * @return Aritmetinis vidurkis.
 * @throws std::invalid_argument jei sarasas tuscias.
 */
double vidurkis(std::vector<double> pazymiai);

#endif
