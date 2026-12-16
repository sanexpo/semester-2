#include <iostream>
using namespace std;

void makeQuickSort(int* e, int first, int last);

int main()
{
    setlocale(LC_CTYPE, "Russian");
    srand((unsigned)time(NULL));
    int n;
    cout << "Введите кол-во товаров: ";
    cin >> n;
    int* a = new int[n];
    for (int i = 0; i < n; i++)
        a[i] = 1 + rand() % 300;
    cout << "Стоимость товаров: \n";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    makeQuickSort(a, 0, n - 1);
    cout << "Порядок пробивания: \n";
    long long sum = 0;
    int left = 0;
    int right = n - 1;
    int pos = 1;

    while (left <= right)
    {
        if (right >= left)
        {
            cout << a[right] << " ";
            sum += a[right];
            right--;
            pos++;
        }
        if (left <= right)
        {
            cout << a[left] << " ";
            left++;
            pos++;
        }
    }
    cout << endl;
    cout << "Максимальная сумма чека: " << sum << endl;
    delete[] a;
    return 0;
}

void makeQuickSort(int* e, int first, int last)
{
    int mid, count;
    int f = first, l = last;
    mid = e[(f + l) / 2]; 				
    do
    {
        while (e[f] < mid) f++;
        while (e[l] > mid) l--;
        if (f <= l) 				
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
