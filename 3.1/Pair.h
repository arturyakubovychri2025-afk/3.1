#ifndef PAIR_H
#define PAIR_H

#include <iostream>
#include <string>
using namespace std;

class Pair {
protected:
    int first;
    int second;

    void validate(int f, int s);

public:
    Pair();
    Pair(int f, int s);
    virtual ~Pair();

    int getFirst() const;
    int getSecond() const;

    virtual void setFirst(int f);
    virtual void setSecond(int s);

    virtual bool operator>(const Pair& p) const;
    virtual bool operator<(const Pair& p) const;
    virtual bool operator==(const Pair& p) const;

    virtual operator string() const;

    friend ostream& operator<<(ostream& os, const Pair& p);
    friend istream& operator>>(istream& is, Pair& p);
};

#endif