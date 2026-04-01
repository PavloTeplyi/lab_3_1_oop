#pragma once
#include <iostream>
#include <string>

class Pair {
private:
    double a;
    double b;

public:
    Pair();
    Pair(double a, double b);

    void setA(double a);
    void setB(double b);

    double getA() const;
    double getB() const;

    double mult() const;

    operator std::string() const;

    friend std::istream& operator>>(std::istream& in, Pair& p);
    friend std::ostream& operator<<(std::ostream& out, const Pair& p);
};