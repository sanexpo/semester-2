#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;
using namespace std::chrono;

// пузырьковая сортировка
void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

// сортировка слиянием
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

// генерация массива
void generateArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 10000;
}

// копирование нечётных элементов из A и B в C
int copyOddValues(int A[], int nA, int B[], int nB, int C[])
{
    int k = 0;
    for (int i = 0; i < nA; i++)
        if (A[i] % 2 != 0) C[k++] = A[i];
    for (int j = 0; j < nB; j++)
        if (B[j] % 2 != 0) C[k++] = B[j];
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
        int sizeC = copyOddValues(A, s, B, s, C);

        // пузырьковая сортировка
        int* C1 = new int[sizeC];
        copy(C, C + sizeC, C1);
        auto start1 = high_resolution_clock::now();
        bubbleSort(C1, sizeC);
        auto end1 = high_resolution_clock::now();
        auto duration1 = duration_cast<milliseconds>(end1 - start1).count();

        // сортировка слиянием
        int* C2 = new int[sizeC];
        copy(C, C + sizeC, C2);
        auto start2 = high_resolution_clock::now();
        mergeSort(C2, 0, sizeC - 1);
        auto end2 = high_resolution_clock::now();
        auto duration2 = duration_cast<milliseconds>(end2 - start2).count();

        cout << "Размер: " << s
            << " | Bubble: " << duration1 << " ms"
            << " | Merge: " << duration2 << " ms" << endl;

        delete[] A;
        delete[] B;
        delete[] C;
        delete[] C1;
        delete[] C2;
    }
    return 0;
}
