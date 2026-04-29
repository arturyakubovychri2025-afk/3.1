#include "Pair.h"
#include <sstream>
#include <cstdlib>

void Pair::validate(int f, int s) {
    if (s < 0) {
        cout << "Error: second must be >= 0\n";
        exit(1);
    }
}

Pair::Pair() : first(0), second(0) {}

Pair::Pair(int f, int s) {
    validate(f, s);
    first = f;
    second = s;
}

Pair::~Pair() {}

int Pair::getFirst() const { return first; }
int Pair::getSecond() const { return second; }

void Pair::setFirst(int f) {
    first = f;
}

void Pair::setSecond(int s) {
    validate(first, s);
    second = s;
}

bool Pair::operator>(const Pair& p) const {
    return (first > p.first) ||
        (first == p.first && second > p.second);
}

bool Pair::operator<(const Pair& p) const {
    return !(*this > p || *this == p);
}

bool Pair::operator==(const Pair& p) const {
    return first == p.first && second == p.second;
}

Pair::operator string() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

ostream& operator<<(ostream& os, const Pair& p) {
    os << string(p);
    return os;
}

istream& operator>>(istream& is, Pair& p) {
    int f, s;
    cout << "first: ";
    is >> f;
    cout << "second: ";
    is >> s;
    p = Pair(f, s);
    return is;
}