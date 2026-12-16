#include <iostream>
#include <ctime>
using namespace std;

// Рекурсивная функция для вычисления числа Фибоначчи
unsigned long long fibonacci_recursive(unsigned long long n) {
    if (n <= 1)
        return n;
    return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}

// Итеративная функция для вычисления числа Фибоначчи
unsigned long long fibonacci_iterative(unsigned long long n) {
    if (n <= 1)
        return n;

    unsigned long long prev = 0;
    unsigned long long curr = 1;
    unsigned long long next;

    for (unsigned long long i = 2; i <= n; ++i) {
        next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

int main() {
    setlocale(LC_CTYPE, "Russian");
    unsigned long long n;

    cout << "Введите номер числа Фибоначчи: ";
    cin >> n;

    // Измерение времени для итеративного метода
    clock_t start_iter = clock();
    unsigned long long result_iter = fibonacci_iterative(n);
    clock_t end_iter = clock();

    double time_iter = (double)(end_iter - start_iter) / CLOCKS_PER_SEC;

    // Измерение времени для рекурсивного метода
    clock_t start_rec = clock();
    unsigned long long result_rec = fibonacci_recursive(n);
    clock_t end_rec = clock();

    double time_rec = (double)(end_rec - start_rec) / CLOCKS_PER_SEC;

    // Вывод результатов
    cout << "\nЧисло Фибоначчи для N = " << n << ":\n";
    cout << "Итеративный метод: " << result_iter << endl;
    cout << "Рекурсивный метод: " << result_rec << endl;

    // Форматирование времени
    int minutes_iter = time_iter / 60;
    int seconds_iter = time_iter - minutes_iter * 60;

    int minutes_rec = time_rec / 60;
    int seconds_rec = time_rec - minutes_rec * 60;

    cout << "\nРасчетное время итеративным методом: "
        << minutes_iter << " минут " << seconds_iter << " секунд\n";

    cout << "Расчетное время рекурсивным методом: "
        << minutes_rec << " минут " << seconds_rec << " секунд\n";

    return 0;
}