#ifndef STRINGLIB_H
#define STRINGLIB_H

#include <cstddef>

#define STRINGLIB_API

extern "C" {
    STRINGLIB_API size_t str_length(const char* str);
    STRINGLIB_API char* str_concat(const char* s1, const char* s2);
    STRINGLIB_API bool str_is_palindrome(const char* str);
}

#endif
