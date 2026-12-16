#include <iostream>
#include <cmath>
#define CHECK(x) ( (int)(sqrt(x)) * (int)(sqrt(x)) == x )
#define PRINT_RESULT(x) cout << x << " "
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "Russian");
	int n = 0;
	cout << "Введите n - колличество элементов: ";
	cin >> n;
	int* a = new int[n];
	cout << "\nВведите " << n << " положительных чисел: \n";
	for (int i = 0; i < n; i++) 
		cin >> a[i];
	for (int i = 0; i < n; i++)
	{
		if (CHECK(a[i]))
			PRINT_RESULT(a[i]);
	}
	delete[] a;
}
