#pragma once
#include "RationalBase.h"

class RationalPub : public RationalBase {
public:
    RationalPub();
    RationalPub(int a, int b);
    RationalPub(const std::string& s);
    RationalPub(const RationalPub& other);

    RationalPub& operator=(const RationalPub& other);
    operator std::string() const;

    RationalPub& operator++();
    RationalPub operator++(int);
    RationalPub& operator--();
    RationalPub operator--(int);

    friend RationalPub operator+(const RationalPub& l, const RationalPub& r);
    friend RationalPub operator-(const RationalPub& l, const RationalPub& r);
    friend RationalPub operator*(const RationalPub& l, const RationalPub& r);
};