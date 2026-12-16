#include <iostream>
using namespace std;

int defaultparm(int a, int b, int c, int d, int e, int l = 1, int m = 2)
{
	return (a + b + c + d + e + l + m) / 7;
}

int main()
{

	int result1 = defaultparm(1, 2, 3, 4, 5);
	int result2 = defaultparm(1, 2, 3, 4, 5, 6, 7);
	cout << "result 1 = " << result1 << endl;
	cout << "result 2 = " << result2 << endl;
}