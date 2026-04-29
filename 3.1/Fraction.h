#ifndef FRACTION_H
#define FRACTION_H

#include "Pair.h"

class Fraction : public Pair {
private:
    void validateFraction(int f, int s);

public:
    Fraction();
    Fraction(int whole, int frac);

    void setSecond(int s) override;

    double value() const;

    bool operator>(const Fraction& f) const;
    bool operator<(const Fraction& f) const;
    bool operator==(const Fraction& f) const;
    bool operator!=(const Fraction& f) const;
    bool operator>=(const Fraction& f) const;
    bool operator<=(const Fraction& f) const;

    operator string() const override;
};

#endif