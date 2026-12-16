#include <iostream>
#include <string>
using namespace std;
const int MAX_BOOKS = 100;
string books[MAX_BOOKS];
void addBook() 
{
    static int count = 0;
    if (count >= MAX_BOOKS) 
    {
        cout << "Нельзя добавить больше книг.\n";
        return;
    }
    string title;
    cin.ignore();
    cout << "Введите название книги: ";
    getline(cin, title);
    books[count] = title;
    count++;
    cout << "Книга добавлена! Всего записей: " << count << "\n";
}
void showBooks() 
{
    cout << "\n--- Список взятых книг ---\n";
    for (register int id = 0; id < MAX_BOOKS; id++) 
    {
        if (books[id].empty()) continue;
        cout << "ID #" << id + 1 << ": " << books[id] << "\n";
    }
}
void findBook() 
{
    register int id;
    cout << "Введите ID книги: ";
    cin >> id;
    if (id < 1 || id > MAX_BOOKS || books[id - 1].empty()) 
    {
        cout << "Книга не найдена.\n";
        return;
    }
    cout << "Книга: " << books[id - 1] << "\n";
}
int main() 
{
    setlocale(LC_ALL, "Russian");
    while (true) 
    {
        cout << "\nМеню:\n";
        cout << "1 — Добавить книгу\n";
        cout << "2 — Показать все книги\n";
        cout << "3 — Найти книгу по ID\n";
        cout << "0 — Выход\n";
        cout << "Выберите действие: ";
        int choice;
        cin >> choice;
        switch (choice) 
        {
        case 1: addBook(); break;
        case 2: showBooks(); break;
        case 3: findBook(); break;
        case 0: return 0;
        default: cout << "Неверный выбор.\n";
        }
    }
}
