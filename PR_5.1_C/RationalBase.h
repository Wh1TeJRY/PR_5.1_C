#pragma once
#include <iostream>
#include <string>
#include <stdexcept>

class RationalBase {
private:
    int a, b;
    void Reduce();

public:
    RationalBase();
    RationalBase(int a, int b);
    RationalBase(const std::string& s);
    RationalBase(const RationalBase& other);

    void setA(int a);
    void setB(int b);
    int getA() const;
    int getB() const;

    void Init(int a, int b);
    void Read();
    void Display() const;
    std::string toString() const;
    double value() const;

    friend std::ostream& operator<<(std::ostream& out, const RationalBase& obj);
    friend std::istream& operator>>(std::istream& in, RationalBase& obj);
};