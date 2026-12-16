#include <iostream>
#include "math_library.h"

int main() {
    double a = 10;
    double b = 5;

    std::cout << "Add: " << add(a, b) << std::endl;
    std::cout << "Sub: " << subtract(a, b) << std::endl;
    std::cout << "Mul: " << multiply(a, b) << std::endl;
    std::cout << "Div: " << divide(a, b) << std::endl;

    return 0;
}
