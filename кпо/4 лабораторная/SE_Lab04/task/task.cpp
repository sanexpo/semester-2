#include <iostream>
#include <tchar.h>
using namespace std;

typedef unsigned char hour;
typedef unsigned char minute;
typedef unsigned char second;
struct Time
{
    hour hh;
    minute mm;
    second ss;
};

Time operator++ (Time t)
{
    Time result;
    int totalSecNow = t.hh * 3600 + t.mm * 60 + t.ss;
    int totalSecDay = 24 * 3600;
    int remaining = totalSecDay - totalSecNow;
    result.hh = remaining / 3600;
    remaining %= 3600;
    result.mm = remaining / 60;
    result.ss = remaining % 60;
    return result;
}
bool operator == (Time x, Time y)
{
    return (x.hh == y.hh && x.mm == y.mm && x.ss == y.ss);
}

int _tmain(int argc, _TCHAR* argv[])
{
    setlocale(LC_CTYPE, "Russian");
    Time t1 = { 10, 30, 15 };  // 10:30:15
    Time t2 = { 12, 05, 00 };  // 12:05:00
    Time t3 = { 10, 30, 15 };  // 10:30:15
    cout << " t1 == t2: ";
    if (t1 == t2)
        cout << "истина" << endl;
    else
        cout << "ложь" << endl;
    cout << " t1 == t3: ";
    if (t1 == t3)
        cout << "истина" << endl;
    else
        cout << "ложь" << endl;
    Time result1 = ++t1;
    Time result2 = ++t2;
    cout << "\n Для t1: " << (int)result1.hh << ":" << (int)result1.mm << ":" << (int)result1.ss;
    cout << "\n Для t2: " << (int)result2.hh << ":" << (int)result2.mm << ":" << (int)result2.ss;
    return 0;
}

