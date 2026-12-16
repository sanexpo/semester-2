#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;
using namespace std::chrono;

// пузырьковая сортировка (по убыванию)
void bubbleSortDesc(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] < arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

// быстрая сортировка (Хоара, по убыванию)
int partitionDesc(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (arr[j] > pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSortDesc(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partitionDesc(arr, low, high);
        quickSortDesc(arr, low, pi - 1);
        quickSortDesc(arr, pi + 1, high);
    }
}

// генерация массива
void generateArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 10000;
}

// поиск максимального элемента
int findMax(int arr[], int n)
{
    int maxVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > maxVal) maxVal = arr[i];
    return maxVal;
}

// копирование элементов A < max(B) в C
int copyLessThanMaxB(int A[], int nA, int B[], int nB, int C[])
{
    int maxB = findMax(B, nB);
    int k = 0;
    for (int i = 0; i < nA; i++)
        if (A[i] < maxB) C[k++] = A[i];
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

        int* C = new int[s];
        int sizeC = copyLessThanMaxB(A, s, B, s, C);

        // пузырьковая сортировка
        int* C1 = new int[sizeC];
        copy(C, C + sizeC, C1);
        auto start1 = high_resolution_clock::now();
        bubbleSortDesc(C1, sizeC);
        auto end1 = high_resolution_clock::now();
        auto duration1 = duration_cast<milliseconds>(end1 - start1).count();

        // быстрая сортировка (Хоара)
        int* C2 = new int[sizeC];
        copy(C, C + sizeC, C2);
        auto start2 = high_resolution_clock::now();
        quickSortDesc(C2, 0, sizeC - 1);
        auto end2 = high_resolution_clock::now();
        auto duration2 = duration_cast<milliseconds>(end2 - start2).count();

        cout << "Размер: " << s
            << " | Bubble (desc): " << duration1 << " ms"
            << " | Quick (desc): " << duration2 << " ms" << endl;

        delete[] A;
        delete[] B;
        delete[] C;
        delete[] C1;
        delete[] C2;
    }
    return 0;
}
