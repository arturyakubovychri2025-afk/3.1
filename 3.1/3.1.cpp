#include <iostream>
#include <vector>
#include "Pair.h"
#include "Fraction.h"

using namespace std;

// функція для демонстрації поліморфізму
Pair processPair(Pair p) {
    p.setFirst(p.getFirst() + 1);
    return p;
}

int main() {

    cout << "=== PAIR ===\n";
    Pair p1(3, 5), p2(3, 7);

    cout << p1 << endl;
    cout << p2 << endl;

    cout << "p1 > p2: " << (p1 > p2) << endl;

    cout << "\n=== FRACTION ===\n";
    Fraction f1(2, 300), f2(2, 700);

    cout << f1 << endl;
    cout << f2 << endl;

    cout << "f1 < f2: " << (f1 < f2) << endl;

    cout << "\n=== POLYMORPHISM ===\n";
    Pair* ptr = new Fraction(5, 200);

    cout << "Before: " << *ptr << endl;
    *ptr = processPair(*ptr);
    cout << "After: " << *ptr << endl;

    delete ptr;

    cout << "\n=== ARRAY ===\n";
    vector<Fraction> arr = {
        Fraction(1, 100),
        Fraction(3, 500),
        Fraction(2, 250)
    };

    for (auto& x : arr)
        cout << x << " ";

    cout << endl;

    return 0;
}