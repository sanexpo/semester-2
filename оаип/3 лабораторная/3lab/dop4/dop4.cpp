#include <iostream>
#include <string>
using namespace std;
struct Item 
{
    string name;
    string category;
};
const int MAX_ITEMS = 100;
Item items[MAX_ITEMS];
void addItem() 
{
    static int countFood = 0;
    static int countTech = 0;
    static int countOther = 0;
    string name;
    string category;
    cin.ignore();
    cout << "Введите название товара: ";
    getline(cin, name);
    cout << "Введите категорию (food/tech/other): ";
    getline(cin, category);
    register int cat = 0;
    if (category == "food") cat = 1;
    else if (category == "tech") cat = 2;
    else cat = 3;
    for (int i = 0; i < MAX_ITEMS; i++) 
    {
        if (items[i].name.empty()) 
        {
            items[i].name = name;
            items[i].category = category;
            break;
        }
    }
    if (cat == 1) countFood++;
    else if (cat == 2) countTech++;
    else countOther++;
    cout << "Добавлено.\n";
    cout << "Food: " << countFood << ", Tech: " << countTech << ", Other: " << countOther << "\n";
}
void showItems() 
{
    cout << "\nСписок покупок:\n";
    for (int i = 0; i < MAX_ITEMS; i++) 
    {
        if (!items[i].name.empty()) 
        {
            cout << i + 1 << ". " << items[i].name << " (" << items[i].category << ")\n";
        }
    }
}
int main() 
{
    setlocale(LC_ALL, "Russian");
    while (true) 
    {
        cout << "\nМеню:\n";
        cout << "1 — Добавить товар\n";
        cout << "2 — Показать список\n";
        cout << "0 — Выход\n";
        cout << "Выберите действие: ";
        int choice;
        cin >> choice;
        switch (choice) 
        {
        case 1: addItem(); break;
        case 2: showItems(); break;
        case 0: return 0;
        default: cout << "Неверный выбор.\n";
        }
    }
}

