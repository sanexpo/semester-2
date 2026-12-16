#include "pch.h"
#include "math_library.h"
#include <stdexcept>

extern "C" {

    EXPORT double add(double a, double b) {
        return a + b;
    }

    EXPORT double subtract(double a, double b) {
        return a - b;
    }

    EXPORT double multiply(double a, double b) {
        return a * b;
    }

    EXPORT double divide(double a, double b) {
        if (b == 0) {
            throw std::invalid_argument("Division by zero");
        }
        return a / b;
    }
}
