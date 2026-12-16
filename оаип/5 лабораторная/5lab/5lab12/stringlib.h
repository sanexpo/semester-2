#ifndef STRINGLIB_H
#define STRINGLIB_H

#ifdef _WIN32
#ifdef STRINGLIB_EXPORTS
#define STRINGLIB_API __declspec(dllexport)
#else
#define STRINGLIB_API __declspec(dllimport)
#endif
#else
#define STRINGLIB_API
#endif

extern "C" {

    STRINGLIB_API size_t str_length(const char* str);

    STRINGLIB_API char* str_concat(const char* s1, const char* s2);

    STRINGLIB_API bool str_is_palindrome(const char* str);
}

#endif
