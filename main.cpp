
#include <iostream>
#include "Fraction.h"

int main() {
        Rational f1(7, 9); // 7/9
        Rational f2(-2, 4); // -2/4

        std::cout << "f1 = "; f1.print(); std::cout << std::endl;
        std::cout << "f2 = "; f2.print(); std::cout << std::endl;

        Rational sum = f1.Add(f2);
        std::cout << "Addition: "; f1.print();std::cout << " + "; f2.print(); std::cout << " = "; sum.print(); std::cout << std::endl;


        Rational prod = f1.Multiply(f2);
        std::cout << "Multiplication: "; f1.print(); std::cout << " * "; f2.print(); std::cout << " = "; prod.print(); std::cout << std::endl;

        Rational quot = f1.Divide(f2);
        std::cout << "Dividing: "; f1.print(); std::cout << " / "; f2.print(); std::cout << " = "; quot.print(); std::cout << std::endl;

    return 0;
}



