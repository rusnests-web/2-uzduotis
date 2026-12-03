#include "studentas.h"

#include <sstream>
#include <utility>

studentas::studentas(): vardas_(), pavarde_(), egzaminas_(0), nd_()
{
}

studentas::studentas(std::istream& is): vardas_(), pavarde_(), egzaminas_(0), nd_()
{
    readStudent(is);
}

studentas::studentas(const studentas& other):
      vardas_(other.vardas_),
      pavarde_(other.pavarde_),
      egzaminas_(other.egzaminas_),
      nd_(other.nd_)
{
}

studentas& studentas::operator=(const studentas& other)
{
    if (this != &other) {
        vardas_ = other.vardas_;
        pavarde_ = other.pavarde_;
        egzaminas_ = other.egzaminas_;
        nd_ = other.nd_;
    }
    return *this;
}

studentas::studentas(studentas&& other)
    : vardas_(std::move(other.vardas_)),
      pavarde_(std::move(other.pavarde_)),
      egzaminas_(other.egzaminas_),
      nd_(std::move(other.nd_))
{
    other.egzaminas_ = 0;
}

double studentas::galutinis(
    double (*skaiciuoti)(std::vector<double>)
) const
{
    return 0.4 * skaiciuoti(nd_) + 0.6 * egzaminas_;
}

studentas& studentas::operator=(studentas&& other)
{
    if (this != &other) {
        vardas_ = std::move(other.vardas_);
        pavarde_ = std::move(other.pavarde_);
        egzaminas_ = other.egzaminas_;
        nd_ = std::move(other.nd_);
        other.egzaminas_ = 0;
    }
    return *this;
}

std::istream& studentas::readStudent(std::istream& is)
{
    std::string eilute;
    if (!std::getline(is, eilute)) {
        return is;
    }

    std::istringstream eilutesSrautas(eilute);
    if (!(eilutesSrautas >> vardas_ >> pavarde_)) {
        is.setstate(std::ios::failbit);
        return is;
    }

    std::vector<double> pazymiai;
    double pazymys;
    while (eilutesSrautas >> pazymys) {
        pazymiai.push_back(pazymys);
    }

    if (pazymiai.empty()) {
        is.setstate(std::ios::failbit);
        return is;
    }

    egzaminas_ = pazymiai.back();
    pazymiai.pop_back();
    nd_ = std::move(pazymiai);

    return is;
}

studentas::~studentas()
{
}

bool studentas::identiskas(const studentas& other) const
{
    return vardas_ == other.vardas_
        && pavarde_ == other.pavarde_
        && egzaminas_ == other.egzaminas_
        && nd_ == other.nd_;
}