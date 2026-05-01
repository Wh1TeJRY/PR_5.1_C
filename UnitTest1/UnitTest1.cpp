#include "pch.h"
#include <iostream>
#include <string>
#include <exception>
#include "../PR_5.1_C/RationalBase.h"
#include "../PR_5.1_C/RationalPub.h"
#include "../PR_5.1_C/RationalPriv.h"
#include "../PR_5.1_C/RationalBase.cpp"
#include "../PR_5.1_C/RationalPub.cpp"
#include "../PR_5.1_C/RationalPriv.cpp"

#include "CppUnitTest.h"

#pragma pack(push, 1)
class RationalPacked {
    int a, b;
};
#pragma pack(pop)

using namespace std;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(RationalTests)
{
public:
    TEST_METHOD(TestSizeof)
    {
        Assert::AreEqual(static_cast<int>(sizeof(RationalBase)), static_cast<int>(sizeof(int) * 2));
    }

    TEST_METHOD(TestPacked)
    {
        RationalPacked p;
        Assert::AreEqual(static_cast<int>(sizeof(p)), static_cast<int>(sizeof(int) * 2));
    }

    TEST_METHOD(Addition)
    {
        RationalPub a(1, 2), b(1, 3);
        RationalPub c = a + b;
        Assert::AreEqual(std::string("5/6"), std::string(c));
    }

    TEST_METHOD(Subtraction)
    {
        RationalPub a(5, 6), b(1, 3);
        RationalPub c = a - b;
        Assert::AreEqual(std::string("1/2"), std::string(c));
    }

    TEST_METHOD(Multiplication)
    {
        RationalPub a(2, 3), b(3, 4);
        RationalPub c = a * b;
        Assert::AreEqual(std::string("1/2"), std::string(c));
    }

    TEST_METHOD(PrefixIncrement)
    {
        RationalPub a(3, 4);
        RationalPub c = ++a;
        Assert::AreEqual(std::string("3/2"), std::string(c));
        Assert::AreEqual(std::string("3/2"), std::string(a));
    }

    TEST_METHOD(PostfixIncrement)
    {
        RationalPub a(3, 4);
        RationalPub c = a++;
        Assert::AreEqual(std::string("3/4"), std::string(c));
        Assert::AreEqual(std::string("3/2"), std::string(a));
    }

    TEST_METHOD(TestException)
    {
        try {
            RationalPub err("5/0");
            Assert::Fail(L"Очікувався виняток при створенні дробу з нульовим знаменником.");
        }
        catch (const exception&) {
            // Виняток очікується
        }
    }

    TEST_METHOD(TestToString)
    {
        RationalPub r(3, 4);
        std::string s = static_cast<std::string>(r);
        Assert::AreEqual(std::string("3/4"), s);
    }
};

