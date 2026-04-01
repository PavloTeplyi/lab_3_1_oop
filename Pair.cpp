#include "Pair.h"

using namespace std;

Pair::Pair() {
    setA(1);
    setB(1);
}

Pair::Pair(double a, double b) {
    setA(a);
    setB(b);
}

void Pair::setA(double a) {
    if (a <= 0) {
        cout << "Помилка: a <= 0\n";
        return;
    }
    this->a = a;
}

void Pair::setB(double b) {
    if (b <= 0) {
        cout << "Помилка: b <= 0\n";
        return;
    }
    this->b = b;
}

double Pair::getA() const { return a; }
double Pair::getB() const { return b; }

double Pair::mult() const {
    return a * b;
}

Pair::operator string() const {
    return "(" + to_string(a) + ", " + to_string(b) + ")";
}

istream& operator>>(istream& in, Pair& p) {
    double x, y;
    in >> x >> y;

    if (x <= 0 || y <= 0) {
        cout << "Помилка: значення мають бути > 0\n";
        return in;
    }

    p.setA(x);
    p.setB(y);

    return in;
}

ostream& operator<<(ostream& out, const Pair& p) {
    out << "(" << p.a << ", " << p.b << ")";
    return out;
}