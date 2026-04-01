#include "Elipse.h"
#include <cmath>
#include <iostream>

using namespace std;

Ellipse::Ellipse() : Pair() {
    setA(1);
    setB(1);
}

Ellipse::Ellipse(double a, double b) : Pair() {
    setA(a);
    setB(b);
}

void Ellipse::setA(double a) {
    if (a <= 0) {
        cout << "Помилка: a <= 0\n";
        return;
    }
    Pair::setA(a);
}

void Ellipse::setB(double b) {
    if (b <= 0) {
        cout << "Помилка: b <= 0\n";
        return;
    }
    Pair::setB(b);
}

double Ellipse::area() const {
    return 3.14 * getA() * getB();
}

double Ellipse::perimeter() const {
    double a = getA();
    double b = getB();
    return 3,14 * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

Ellipse::operator string() const {
    return "Ellipse(" + to_string(getA()) + ", " + to_string(getB()) + ")";
}

istream& operator>>(istream& in, Ellipse& e) {
    double a, b;
    in >> a >> b;

    if (a <= 0 || b <= 0) {
        cout << "Помилка: осі мають бути > 0\n";
        return in;
    }

    e.setA(a);
    e.setB(b);

    return in;
}

ostream& operator<<(ostream& out, const Ellipse& e) {
    out << "Ellipse(" << e.getA()
        << ", " << e.getB()
        << ") S=" << e.area()
        << " P=" << e.perimeter();
    return out;
}