#pragma once
#include "RationalBase.h"

class RationalPriv : private RationalBase {
public:
    RationalPriv();
    RationalPriv(int a, int b);
    RationalPriv(const std::string& s);
    RationalPriv(const RationalPriv& other);

    using RationalBase::Display;
    using RationalBase::toString;
    using RationalBase::value;

    RationalPriv& operator=(const RationalPriv& other);
    operator std::string() const;

    RationalPriv& operator++();
    RationalPriv operator++(int);
    RationalPriv& operator--();
    RationalPriv operator--(int);

    friend RationalPriv operator+(const RationalPriv& l, const RationalPriv& r);
    friend RationalPriv operator-(const RationalPriv& l, const RationalPriv& r);
    friend RationalPriv operator*(const RationalPriv& l, const RationalPriv& r);

    friend std::ostream& operator<<(std::ostream& out, const RationalPriv& obj);
    friend std::istream& operator>>(std::istream& in, RationalPriv& obj);
};