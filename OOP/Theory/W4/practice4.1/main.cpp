#include <iostream>
#include "Fraction.h"

int main() {
    Fraction f1(3, 4);
    Fraction f2(2, 5);

    // Test output operator <<
    std::cout << "f1 = " << f1 << "\n";
    std::cout << "f2 = " << f2 << "\n";

    // Test input operator >>
    std::cout << "Enter a fraction (format numerator denominator): ";
    Fraction f3;
    std::cin >> f3;
    std::cout << "You entered: " << f3 << "\n";

    // Test arithmetic operators
    Fraction f4 = f1 + f2;
    std::cout << "f1 + f2 = " << f4 << "\n";

    Fraction f5 = f1 * f2;
    std::cout << "f1 * f2 = " << f5 << "\n";

    f4 += f2;
    std::cout << "f4 += f2: " << f4 << "\n";

    f5 *= f1;
    std::cout << "f5 *= f1: " << f5 << "\n";

    // Test comparison operators
    std::cout << "f1 < f2? " << (f1 < f2) << "\n";
    std::cout << "f1 > f2? " << (f1 > f2) << "\n";
    std::cout << "f1 == f2? " << (f1 == f2) << "\n";
    std::cout << "f1 != f2? " << (f1 != f2) << "\n";
    std::cout << "f1 <= f2? " << (f1 <= f2) << "\n";
    std::cout << "f1 >= f2? " << (f1 >= f2) << "\n";

    // Test increment and decrement operators
    std::cout << "f1 before ++: " << f1 << "\n";
    ++f1;
    std::cout << "f1 after ++f1: " << f1 << "\n";
    f1++;
    std::cout << "f1 after f1++: " << f1 << "\n";

    std::cout << "f2 before --: " << f2 << "\n";
    --f2;
    std::cout << "f2 after --f2: " << f2 << "\n";
    f2--;
    std::cout << "f2 after f2--: " << f2 << "\n";

    // Test type casts
    float f1_float = f1;
    int f2_int = f2;

    std::cout << "f1 as float: " << f1_float << "\n";
    std::cout << "f2 as int: " << f2_int << "\n";

    return 0;
}
