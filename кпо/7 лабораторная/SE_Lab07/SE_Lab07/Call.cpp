#include <iostream>
#include "Call.h"
using namespace std;
namespace Call 
{
    int __cdecl cdeсl(int a, int b, int c) {return a + b + c;}
    int __stdcall cstd(int& a, int b, int c) {return a * b * c;}
    int __fastcall cfst(int a, int b, int c, int d) {return a + b + c + d;}
}
int main()
{
    int value = 3;
    int result1 = Call::cdeсl(1, 2, 3);
    int result2 = Call::cstd(value, 2, 1);
    int result3 = Call::cfst(5, 6, 7, 8);
    cout << result1 <<endl;
    cout << result2 << endl;
    cout << result3 << endl;
}