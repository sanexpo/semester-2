#include <iostream>
#include <time.h>
#include <chrono>
using namespace std;
void copyArray(int* a, int* b, int n);
void printArray(int* a, int n);
void makeBubbleSorting(int* b, int n);
void makeInsertSort(int* c, int n);
void makeSelectionSort(int* d, int n);
void makeQuickSort(int* e, int first, int last);
int main()
{
    setlocale(LC_CTYPE, "Russian");
    unsigned long long n = 0;
    int i = 0, s = 0, ms = 0;
    cout << "Введите n колличество чисел в массиве: ";
    cin >> n;
    int* a = new int[n];
    srand((unsigned)time(NULL));
    for (i = 0; i < n; i++)
    {
        a[i] = 1 + rand() % 1001;
    }
    int* b = new int[n];
    int* c = new int[n];
    int* d = new int[n];
    int* e = new int[n];
    copyArray(a, b, n);
    copyArray(a, c, n);
    copyArray(a, d, n);
    copyArray(a, e, n);
    printArray(a, n); 

    //пузырьковая
    clock_t start = 0;
    clock_t end = 0;
    start = clock();
    makeBubbleSorting(b, n);
    end = clock();
    double elapsed = double(end - start) / CLOCKS_PER_SEC;
    int minutes = elapsed / 60;
    double second = elapsed - minutes * 60;
    printf("Расчетное время пузырьковой сортировкой %d минут %.2f секунд.\n", minutes, second);
    printArray(b, n);

    //сортировка вставки

    start = clock();
    makeInsertSort(c, n);
    end = clock();
    elapsed = double(end - start) / CLOCKS_PER_SEC;
    minutes = elapsed / 60;
    second = elapsed - minutes * 60;
    printf("Расчетное время сортировкой вставки %d минут %.2f секунд.\n", minutes, second);
    printArray(c, n);

    //сортировка выбора

    start = clock();
    makeSelectionSort(d, n);
    end = clock();
    elapsed = double(end - start) / CLOCKS_PER_SEC;
    minutes = elapsed / 60;
    second = elapsed - minutes * 60;
    printf("Расчетное время сортировкой выбора %d минут %.2f секунд.\n", minutes, second);
    printArray(d, n);

    //быстрая сортировка

    start = clock();
    makeQuickSort(e, 0, n - 1);
    end = clock();
    elapsed = double(end - start) / CLOCKS_PER_SEC;
    minutes = elapsed / 60;
    second = elapsed - minutes * 60;
    printf("Расчетное время быстрой сортировкой %d минут %.2f секунд.\n", minutes, second);
    printArray(e, n);
    delete[] a;
    delete[] b;
    delete[] c;
    delete[] d;
    delete[] e;
}
void copyArray(int* a, int* b, int n)
{
    for (int i = 0; i < n; i++)
        b[i] = a[i];
}
void printArray(int* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl << setw(120) << setfill('-') << "" << endl;
}
void makeBubbleSorting(int* b, int n)
{
    for (int i = 0; i < n ; i++)
        for (int j = 0; j < n - 1; j++)
        {
            if (b[j] > b[j + 1])
            {
                int h = b[j];
                b[j] = b[j + 1];
                b[j + 1] = h;
            }
        }
}
void makeInsertSort(int* c, int n)
{
    for (int i = 0; i < n; i++)
    {
        int a = c[i];
        int j = i - 1;
        while (j >= 0 && c[j] > a)
        {
            c[j + 1] = c[j];
            j--;
        }
        c[j + 1] = a;
    }
}
void makeSelectionSort(int* d, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (d[j] < d[min])
                min = j;
        int a = d[i];
        d[i] = d[min];
        d[min] = a;
    }
}
void makeQuickSort(int* e, int first, int last)
{
    int mid, count;
    int f = first, l = last;
    mid = e[(f + l) / 2]; 				//вычисление опорного элемента
    do
    {
        while (e[f] < mid) f++;
        while (e[l] > mid) l--;
        if (f <= l) 				//перестановка элементов
        {
            count = e[f];
            e[f] = e[l];
            e[l] = count;
            f++;
            l--;
        }
    } while (f < l);
    if (first < l) makeQuickSort(e, first, l);
    if (f < last) makeQuickSort(e, f, last);
}
