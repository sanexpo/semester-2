#define STRINGLIB_EXPORTS
#include "stringlib.h"
#include <cstring>
#include <cctype>

size_t str_length(const char* str) {
    if (!str) return 0;
    return std::strlen(str);
}

char* str_concat(const char* s1, const char* s2) {
    if (!s1 || !s2) return nullptr;

    size_t len1 = std::strlen(s1);
    size_t len2 = std::strlen(s2);

    char* result = new char[len1 + len2 + 1];

    strcpy_s(result, len1 + len2 + 1, s1);
    strcat_s(result, len1 + len2 + 1, s2);

    return result;
}

bool str_is_palindrome(const char* str) {
    if (!str) return false;

    size_t left = 0;
    size_t right = std::strlen(str) - 1;

    while (left < right) {
        while (left < right && !std::isalnum(str[left])) left++;
        while (left < right && !std::isalnum(str[right])) right--;

        if (std::tolower(str[left]) != std::tolower(str[right]))
            return false;

        left++;
        right--;
    }

    return true;
}
