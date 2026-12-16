#include <iostream>
using namespace std;

void makeQuickSort(int* e, int first, int last);

int main()
{
    setlocale(LC_CTYPE, "Russian");
    int i = 0, n1 = 0, n2 = 0, choise = 0;
    cout << "Задача 1 - 1\nЗадача 2 - 2\n";
    cout << "Введите данные для первой задачи: ";
    cout << "\nВведите n - число товаров в магазине: ";
    cin >> n1;
    cout << "Введите цену товаров: ";
    int* a = new int[n1];
    for (i = 0; i < n1; i++)
    {
        cin >> a[i];
    }
    //makeQuickSort(e, 0, n - 1);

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