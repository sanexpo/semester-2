#include <iostream>
// увеличить счётчик открытых скобок
#define OPEN(balance) (++balance)
// уменьшить счётчик, если стал отрицательным — ошибка
#define CLOSE(balance) do { --balance; if (balance < 0) return false; } while(0)
// проверка строки
#define CHECK_BRACKETS(arr, result) result = check(arr)
bool check(const char* s) 
{
    int balance = 0;
    for (int i = 0; s[i] != '\0'; i++) 
    {
        if (s[i] == '(') OPEN(balance);
        else if (s[i] == ')') CLOSE(balance);
    }
    return balance == 0;
}
using namespace std;
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    char input[256];
    cout << "Введите строку: ";
    cin.getline(input, 256);
    bool ok;
    CHECK_BRACKETS(input, ok);
    if (ok)
        cout << "Скобки расставлены правильно\n";
    else
        cout << "Скобки расставлены неправильно\n";
    return 0;
}
