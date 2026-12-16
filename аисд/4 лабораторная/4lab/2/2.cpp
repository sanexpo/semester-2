#include <iostream>
using namespace std;

void makeQuickSort(int* e, int first, int last);

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    srand((unsigned)time(NULL));
    int n;
    cout << "Введите кол-во участников: ";
    cin >> n;
    int* a = new int[n];
    for (int i = 0; i < n; i++)
        a[i] = 1 + rand() % 10;
    cout << "Кол-во задач, решённых каждым участником: \n";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    makeQuickSort(a, 0, n - 1);
    int uniqueCount = 0;
    int topValues[3];
    for (int i = n - 1; i >= 0 && uniqueCount < 3; i--) 
    {
        if (i == n - 1 || a[i] != a[i + 1]) 
        {
            topValues[uniqueCount] = a[i];
            uniqueCount++;
        }
    }
    int prizery = 0;
    for (int i = 0; i < n; i++) 
    {
        for (int k = 0; k < uniqueCount; k++) 
        {
            if (a[i] == topValues[k]) 
            {
                prizery++;
                break;
            }
        }
    }
    cout << "Число призеров: " << prizery << endl;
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
