#include <iostream>
using namespace std;
#define PI 3.14   
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    double r = 0;
    cout << "Введите радиус r: ";
    cin >> r;
    double area1 = PI * r * r;
    cout << "Площадь с PI = 3.14: " << area1 << endl;
    #undef PI    
    #define PI 3.1415 
    double area2 = PI * r * r;
    cout << "Площадь с PI = 3.1415: " << area2 << endl;
    return 0;
}
