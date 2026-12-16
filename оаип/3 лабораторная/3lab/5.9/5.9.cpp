#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void generateNumber() 
{
    static int count = 0;  
    static int sum = 0;    
    int value = rand() % 100; 
    cout << "Сгенерировано число: " << value << "\n";
    count++;
    sum += value;
    cout << "Всего чисел: " << count << "\n";
    cout << "Сумма чисел: " << sum << "\n\n";
}
int main() 
{
    setlocale(LC_ALL, "Russian");
    srand(time(nullptr));
    while (true)
    {
        cout << "Меню:\n";
        cout << "1 — Сгенерировать число\n";
        cout << "0 — Выход\n";
        cout << "Выберите действие: ";
        int choice;
        cin >> choice;
        if (choice == 1) generateNumber();
        else if (choice == 0) break;
        else cout << "Неверный выбор.\n";
    }
    return 0;
}
