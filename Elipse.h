#pragma once
#include "Pair.h"

class Ellipse : public Pair {
public:
    Ellipse();
    Ellipse(double a, double b);

    void setA(double a);
    void setB(double b);

    double area() const;
    double perimeter() const;

    operator std::string() const;

    friend std::istream& operator>>(std::istream& in, Ellipse& e);
    friend std::ostream& operator<<(std::ostream& out, const Ellipse& e);
};