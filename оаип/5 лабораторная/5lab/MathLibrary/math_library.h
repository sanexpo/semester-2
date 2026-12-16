#ifndef MATH_LIBRARY_H
#define MATH_LIBRARY_H

#ifdef _WIN32
#ifdef MATHLIBRARY_EXPORTS
#define EXPORT __declspec(dllexport)
#else
#define EXPORT __declspec(dllimport)
#endif
#else
#define EXPORT __attribute__((visibility("default")))
#endif

extern "C" {
    EXPORT double add(double a, double b);
    EXPORT double subtract(double a, double b);
    EXPORT double multiply(double a, double b);
    EXPORT double divide(double a, double b);
}

#endif // MATH_LIBRARY_H
