#include "RationalBase.h"
#include <cstdlib>

void RationalBase::Reduce() {
    int x = std::abs(a), y = std::abs(b);
    while (y) { int t = y; y = x % y; x = t; }
    int gcd = x;
    if (gcd > 0) {
        a /= gcd;
        b /= gcd;
    }
    if (b < 0) {
        a = -a;
        b = -b;
    }
}

RationalBase::RationalBase() : a(0), b(1) {}

RationalBase::RationalBase(int a, int b) {
    Init(a, b);
}

RationalBase::RationalBase(const std::string& s) {
    size_t pos = s.find('/');
    if (pos == std::string::npos) {
        a = std::stoi(s);
        b = 1;
    }
    else {
        a = std::stoi(s.substr(0, pos));
        b = std::stoi(s.substr(pos + 1));
        if (b == 0) throw std::invalid_argument("Нульовий знаменник");
    }
    Reduce();
}

RationalBase::RationalBase(const RationalBase& other) : a(other.a), b(other.b) {}

void RationalBase::setA(int a) {
    this->a = a;
    Reduce();
}

void RationalBase::setB(int b) {
    if (b == 0) throw std::invalid_argument("Нульовий знаменник");
    this->b = b;
    Reduce();
}

int RationalBase::getA() const { return a; }
int RationalBase::getB() const { return b; }

void RationalBase::Init(int a, int b) {
    if (b == 0) throw std::invalid_argument("Нульовий знаменник");
    this->a = a;
    this->b = b;
    Reduce();
}

void RationalBase::Read() {
    int tempA, tempB;
    std::cin >> tempA >> tempB;
    Init(tempA, tempB);
}

void RationalBase::Display() const {
    std::cout << a << "/" << b;
}

std::string RationalBase::toString() const {
    return std::to_string(a) + "/" + std::to_string(b);
}

double RationalBase::value() const {
    return 1.0 * a / b;
}

std::ostream& operator<<(std::ostream& out, const RationalBase& obj) {
    out << obj.a << "/" << obj.b;
    return out;
}

std::istream& operator>>(std::istream& in, RationalBase& obj) {
    int tempA, tempB;
    in >> tempA >> tempB;
    obj.Init(tempA, tempB);
    return in;
}