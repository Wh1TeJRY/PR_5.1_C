#include <iostream>
#include "RationalPub.h"
#include "RationalPriv.h"
#include "Windows.h"

#pragma pack(push, 1)
class RationalPacked {
    int a, b;
};
#pragma pack(pop)

int main() {

    SetConsoleCP(1251);
	SetConsoleOutputCP(1251);  

    try {
        std::cout << "Розмір RationalBase: " << sizeof(RationalBase) << std::endl;
        std::cout << "Розмір з #pragma pack(1): " << sizeof(RationalPacked) << std::endl << std::endl;

        RationalPub r1;
        RationalPub r2(3, 4);
        RationalPub r3("5/2");
        RationalPub r4(r2);

        std::cout << "Масив об'єктів:" << std::endl;
        RationalPub arr[3] = { RationalPub("1/2"), RationalPub("3/4"), RationalPub("5/6") };
        for (int i = 0; i < 3; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl << std::endl;

        std::cout << "Операції (Public):" << std::endl;
        std::cout << "r2: " << r2 << ", r3: " << r3 << std::endl;
        std::cout << "Додавання: " << r2 + r3 << std::endl;
        std::cout << "Віднімання: " << r3 - r2 << std::endl;
        std::cout << "Множення: " << r2 * r3 << std::endl;

        std::cout << "Префіксний інкремент r2: " << ++r2 << std::endl;
        std::cout << "Постфіксний інкремент r2: " << r2++ << " -> " << r2 << std::endl;

        std::string s = std::string(r3);
        std::cout << "Приведення до string: " << s << std::endl;

        std::cout << "\nОперації (Private):" << std::endl;
        RationalPriv p1("7/8");
        RationalPriv p2(1, 2);
        std::cout << "p1: " << p1 << ", p2: " << p2 << std::endl;
        std::cout << "Множення: " << p1 * p2 << std::endl;
        std::cout << "Значення (double): " << p1.value() << std::endl;

        std::cout << "\nПеревірка винятку:" << std::endl;
        RationalPub err("5/0");
    }
    catch (const std::exception& e) {
        std::cerr << "Помилка: " << e.what() << std::endl;
    }

    return 0;
}