#include "RationalPub.h"

RationalPub::RationalPub() : RationalBase() {}
RationalPub::RationalPub(int a, int b) : RationalBase(a, b) {}
RationalPub::RationalPub(const std::string& s) : RationalBase(s) {}
RationalPub::RationalPub(const RationalPub& other) : RationalBase(other) {}

RationalPub& RationalPub::operator=(const RationalPub& other) {
    if (this != &other) {
        Init(other.getA(), other.getB());
    }
    return *this;
}

RationalPub::operator std::string() const {
    return toString();
}

RationalPub& RationalPub::operator++() {
    // Double the rational value: a/b + a/b = 2a/b
    setA(getA() + getA());
    return *this;
}

RationalPub RationalPub::operator++(int) {
    RationalPub temp(*this);
    ++(*this);
    return temp;
}

RationalPub& RationalPub::operator--() {
    setA(getA() - getB());
    return *this;
}

RationalPub RationalPub::operator--(int) {
    RationalPub temp(*this);
    --(*this);
    return temp;
}

RationalPub operator+(const RationalPub& l, const RationalPub& r) {
    return RationalPub(l.getA() * r.getB() + r.getA() * l.getB(), l.getB() * r.getB());
}

RationalPub operator-(const RationalPub& l, const RationalPub& r) {
    return RationalPub(l.getA() * r.getB() - r.getA() * l.getB(), l.getB() * r.getB());
}

RationalPub operator*(const RationalPub& l, const RationalPub& r) {
    return RationalPub(l.getA() * r.getA(), l.getB() * r.getB());
}