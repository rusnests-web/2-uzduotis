#ifndef STUDENTAS_H
#define STUDENTAS_H

#include <iostream>
#include <string>
#include <vector>
#include "mediana.h"

double vidurkis(std::vector<double> pazymiai);

class studentas {
public:
    studentas();
    explicit studentas(std::istream& is);

    studentas(const studentas& other);
    studentas& operator=(const studentas& other);

    studentas(studentas&& other);
    studentas& operator=(studentas&& other);

    ~studentas();

    std::string vardas() const { return vardas_; }
    std::string pavarde() const { return pavarde_; }

    double galutinis(
        double (*skaiciuoti)(std::vector<double>) = mediana
    ) const;

    std::istream& readStudent(std::istream& is);
    bool identiskas(const studentas& other) const;

private:
    std::string vardas_;
    std::string pavarde_;
    double egzaminas_;
    std::vector<double> nd_;
};

#endif