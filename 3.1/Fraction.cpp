#include "Fraction.h"
#include <sstream>
#include <cstdlib>

void Fraction::validateFraction(int f, int s) {
    if (s < 0 || s >= 1000) {
        cout << "Error: fractional part must be in [0..999]\n";
        exit(1);
    }
}

Fraction::Fraction() : Pair() {}

Fraction::Fraction(int whole, int frac) : Pair() {
    validateFraction(whole, frac);
    first = whole;
    second = frac;
}

void Fraction::setSecond(int s) {
    validateFraction(first, s);
    second = s;
}

double Fraction::value() const {
    return first + second / 1000.0;
}

bool Fraction::operator>(const Fraction& f) const {
    return value() > f.value();
}

bool Fraction::operator<(const Fraction& f) const {
    return value() < f.value();
}

bool Fraction::operator==(const Fraction& f) const {
    return value() == f.value();
}

bool Fraction::operator!=(const Fraction& f) const {
    return !(*this == f);
}

bool Fraction::operator>=(const Fraction& f) const {
    return !(*this < f);
}

bool Fraction::operator<=(const Fraction& f) const {
    return !(*this > f);
}

Fraction::operator string() const {
    stringstream ss;
    ss << first << "." << second;
    return ss.str();
}