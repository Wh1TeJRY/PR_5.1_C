#include "RationalPriv.h"

RationalPriv::RationalPriv() : RationalBase() {}
RationalPriv::RationalPriv(int a, int b) : RationalBase(a, b) {}
RationalPriv::RationalPriv(const std::string& s) : RationalBase(s) {}
RationalPriv::RationalPriv(const RationalPriv& other) : RationalBase(other) {}

RationalPriv& RationalPriv::operator=(const RationalPriv& other) {
    if (this != &other) {
        Init(other.getA(), other.getB());
    }
    return *this;
}

RationalPriv::operator std::string() const {
    return toString();
}

RationalPriv& RationalPriv::operator++() {
    // Double the rational value: a/b + a/b = 2a/b
    setA(getA() + getA());
    return *this;
}

RationalPriv RationalPriv::operator++(int) {
    RationalPriv temp(*this);
    ++(*this);
    return temp;
}

RationalPriv& RationalPriv::operator--() {
    setA(getA() - getB());
    return *this;
}

RationalPriv RationalPriv::operator--(int) {
    RationalPriv temp(*this);
    --(*this);
    return temp;
}

RationalPriv operator+(const RationalPriv& l, const RationalPriv& r) {
    return RationalPriv(l.getA() * r.getB() + r.getA() * l.getB(), l.getB() * r.getB());
}

RationalPriv operator-(const RationalPriv& l, const RationalPriv& r) {
    return RationalPriv(l.getA() * r.getB() - r.getA() * l.getB(), l.getB() * r.getB());
}

RationalPriv operator*(const RationalPriv& l, const RationalPriv& r) {
    return RationalPriv(l.getA() * r.getA(), l.getB() * r.getB());
}

std::ostream& operator<<(std::ostream& out, const RationalPriv& obj) {
    out << obj.getA() << "/" << obj.getB();
    return out;
}

std::istream& operator>>(std::istream& in, RationalPriv& obj) {
    int tempA, tempB;
    in >> tempA >> tempB;
    obj.Init(tempA, tempB);
    return in;
}