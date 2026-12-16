#include <iostream>
#include <time.h>
#include <iomanip>
using namespace std;
unsigned long long fib(int n);
int main()
{
    setlocale(LC_CTYPE, "Russian");
    unsigned long long x1 = 0, x2 = 1, x3 = 0;
    int i = 0, n = 0, s = 0, ms = 0;
    cout << "Введите n - номер числа Фибоначчи: ";
    cin >> n;
    if (n > 95) cout << "Ошибка, слишком большие числа\n";
    else
        {
            clock_t start = clock();
            for (i = 2; i <= n; i++)
            {
                x3 = x1 + x2;
                x1 = x2;
                x2 = x3;
            }
            clock_t end = clock();
            if (n == 0) x3 = x1;
            if (n == 1) x3 = x2;
            cout << "\nЧисло, рассчитанное циклом, под номером " << n << ": " << x3 << endl;
            double elapsed = double(end - start) / CLOCKS_PER_SEC;
            printf("Расчетное время циклом 0 минут %.2f секунд.\n\n", elapsed);
            cout << setw(60) << setfill('-') << "" << endl;

            start = clock();
            unsigned long long recurs = fib(n);
            end = clock();
            cout << "\nЧисло, рассчитанное рекурсией, под номером " << n << ": " << recurs << endl;
            elapsed = double(end - start) / CLOCKS_PER_SEC;
            int minutes = elapsed / 60;
            double second = elapsed - minutes * 60;
            printf("Расчетное время рекурсией %d минут %.2f секунд.\n", minutes, second);
        }
}
unsigned long long fib(int n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}