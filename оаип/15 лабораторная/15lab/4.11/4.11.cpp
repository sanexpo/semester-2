#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;
using namespace std::chrono;

// сортировка слиянием (по возрастанию)
void merge(int arr[], int l, int m, int r)
{
    int n1 = m - l + 1;
    int n2 = r - m;
    int* L = new int[n1];
    int* R = new int[n2];
    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    for (int j = 0; j < n2; j++) R[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
    delete[] L;
    delete[] R;
}

void mergeSort(int arr[], int l, int r)
{
    if (l < r)
    {
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

// быстрая сортировка (Хоара, по возрастанию)
void quicksort(int* mas, int first, int last)
{
    int mid, count;
    int f = first, l = last;
    mid = mas[(f + l) / 2]; // опорный элемент
    do
    {
        while (mas[f] < mid) f++;
        while (mas[l] > mid) l--;
        if (f <= l)
        {
            count = mas[f];
            mas[f] = mas[l];
            mas[l] = count;
            f++;
            l--;
        }
    } while (f < l);
    if (first < l) quicksort(mas, first, l);
    if (f < last) quicksort(mas, f, last);
}

// генерация массива
void generateArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 10000;
}

// копирование: A — нечётные, B — чётные
int copyOddEven(int A[], int nA, int B[], int nB, int C[])
{
    int k = 0;
    for (int i = 0; i < nA; i++)
        if (A[i] % 2 != 0) C[k++] = A[i];
    for (int j = 0; j < nB; j++)
        if (B[j] % 2 == 0) C[k++] = B[j];
    return k; // размер массива C
}

int main()
{
    setlocale(LC_CTYPE, "Russian");
    srand(time(0));
    int sizes[] = { 1000, 2000, 3000, 4000, 5000 };

    for (int s : sizes)
    {
        int* A = new int[s];
        int* B = new int[s];
        generateArray(A, s);
        generateArray(B, s);

        int* C = new int[2 * s];
        int sizeC = copyOddEven(A, s, B, s, C);

        // сортировка слиянием
        int* C1 = new int[sizeC];
        copy(C, C + sizeC, C1);
        auto start1 = high_resolution_clock::now();
        mergeSort(C1, 0, sizeC - 1);
        auto end1 = high_resolution_clock::now();
        auto duration1 = duration_cast<milliseconds>(end1 - start1).count();

        // быстрая сортировка (Хоара)
        int* C2 = new int[sizeC];
        copy(C, C + sizeC, C2);
        auto start2 = high_resolution_clock::now();
        quicksort(C2, 0, sizeC - 1);
        auto end2 = high_resolution_clock::now();
        auto duration2 = duration_cast<milliseconds>(end2 - start2).count();

        cout << "Размер: " << s
            << " | Merge: " << duration1 << " ms"
            << " | Quick: " << duration2 << " ms" << endl;

        delete[] A;
        delete[] B;
        delete[] C;
        delete[] C1;
        delete[] C2;
    }
    return 0;
}
