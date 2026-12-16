#include <iostream>
#include "stringlib.h"

int main() {
    const char* s1 = "Hello, ";
    const char* s2 = "World!";

    std::cout << "Length of s1: " << str_length(s1) << std::endl;

    char* concat = str_concat(s1, s2);
    std::cout << "Concatenation: " << concat << std::endl;

    const char* p = "A man, a plan, a canal: Panama";
    std::cout << "Is palindrome: " << (str_is_palindrome(p) ? "Yes" : "No") << std::endl;

    delete[] concat;
    return 0;
}
