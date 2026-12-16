#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    unsigned long long int n = 0, x = 0;
    int i = 0, c = 0;
    unsigned long long int a[3]{};
    cout << "Введите n: ";
    cin >> n;
    if (cin.fail())
    {
        cout << "\033[A\33[2K";
        cout << "Ошибка ввода! Попробуйте еще раз." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
    }
    a[0] = 0;
    a[1] = (n % 2 == 0) ?  (n / 2): (n / 2 + 1);
    a[2] = n;
    while (a[1] != x)
    { 
        if (a[2] - a[0] == 1) c = 3;
        else
        {
            cout << a[1] << endl;
            cout << "мало - 1, много - 2, угадал - 3\n";
            cin >> c;
            if (cin.fail())
            {
                cout << "\033[A\33[2K";
                cout << "Ошибка ввода! Попробуйте еще раз." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
            }
        }
        switch (c)
        {
        case 1:
            a[0] = a[1];
            a[1] = ((a[2] - a[0]) % 2 == 0) ? ((a[2] - a[0]) / 2) : ((a[2] - a[0]) / 2 + 1);
            a[1] += a[0];
            break;
        case 2:
            a[2] = a[1];
            a[1] = ((a[2] - a[0]) % 2 == 0) ? ((a[2] - a[0]) / 2) : ((a[2] - a[0]) / 2 + 1);
            a[1] += a[0];
            break;
        case 3:
            cout << "угадал, ваше число: " << a[1] << endl;
            x = a[1];
            break;
        }
    }
    int j = 0;
    if (n > 4)
    {
        j = log2(n) + 1;
       
    }
    else j = log2(n);
    cout << "Максимальное количество шагов = " << j << endl;
    cout << n << " ";
    for (i = 1; i <= j; i++)
    {
        n = (n % 2 == 0) ? (n / 2) : (n / 2 + 1);
        cout << n << " ";
    }
}
