#include <iostream>
#include <climits>
// произведение всех элементов
#define MULT_ALL(arr, n, result) \
    long long result = 1;         \
    for (int i = 0; i < n; i++)   \
        result *= arr[i];
// максимум
#define MAX(a, b) ((a) > (b) ? (a) : (b))
using namespace std;
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    int n;
    cout << "Введите количество элементов: ";
    cin >> n;
    int* A = new int[n];
    cout << "Введите " << n << " целых чисел:\n";
    for (int i = 0; i < n; i++)
        cin >> A[i];
    MULT_ALL(A, n, totalProduct);
    long long maxProduct = LLONG_MIN;
    for (int i = 0; i < n; i++) 
    {
        long long subProduct = totalProduct / A[i];
        maxProduct = MAX(maxProduct, subProduct);
    }
    cout << "Максимальное произведение подмассива размера n-1: " << maxProduct << endl;
    delete[] A;
    return 0;
}
