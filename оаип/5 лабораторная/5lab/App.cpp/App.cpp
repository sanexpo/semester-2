#include <iostream>
#include "mathlibdll.h"  // Подключаем заголовочный файл DLL

int main() {
    // Используем функцию из namespace Mathlib
    double result = Mathlib::add(5.0, 3.0);
    std::cout << "Result of addition: " << result << std::endl;
    return 0;
}
