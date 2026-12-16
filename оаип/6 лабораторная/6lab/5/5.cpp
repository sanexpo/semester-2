#include <iostream>
#include <string>
#include <fstream>
using namespace std;
const int MAX_STATES = 100;
struct State 
{
    string name;
    string capital;
    long population;
    double area;
    string president;
};
State inputState() 
{
    State s;
    cout << "Введите название государства: ";
    cin.ignore();
    getline(cin, s.name);
    cout << "Введите столицу: ";
    getline(cin, s.capital);
    cout << "Введите численность населения: ";
    cin >> s.population;
    cout << "Введите площадь: ";
    cin >> s.area;
    cout << "Введите фамилию президента: ";
    cin.ignore();
    getline(cin, s.president);
    return s;
}
void printStates(State arr[], int count) 
{
    if (count == 0) 
    {
        cout << "Список пуст.\n";
        return;
    }
    for (int i = 0; i < count; i++) 
    {
        cout << "\nГосударство #" << i + 1 << ":\n";
        cout << "Название: " << arr[i].name << endl;
        cout << "Столица: " << arr[i].capital << endl;
        cout << "Население: " << arr[i].population << endl;
        cout << "Площадь: " << arr[i].area << endl;
        cout << "Президент: " << arr[i].president << endl;
    }
}
void deleteState(State arr[], int& count) 
{
    if (count == 0) 
    {
        cout << "Список пуст.\n";
        return;
    }
    int index;
    cout << "Введите номер элемента для удаления: ";
    cin >> index;
    if (index < 1 || index > count) 
    {
        cout << "Неверный номер.\n";
        return;
    }
    for (int i = index - 1; i < count - 1; i++) 
    {
        arr[i] = arr[i + 1];
    }
    count--;
    cout << "Удалено.\n";
}
void searchByName(State arr[], int count) 
{
    if (count == 0) 
    {
        cout << "Список пуст.\n";
        return;
    }
    cin.ignore();
    string key;
    cout << "Введите название государства для поиска: ";
    getline(cin, key);
    for (int i = 0; i < count; i++) 
    {
        if (arr[i].name == key) 
        {
            cout << "\nНайдено:\n";
            cout << "Название: " << arr[i].name << endl;
            cout << "Столица: " << arr[i].capital << endl;
            cout << "Население: " << arr[i].population << endl;
            cout << "Площадь: " << arr[i].area << endl;
            cout << "Президент: " << arr[i].president << endl;
            return;
        }
    }
    cout << "Государство не найдено.\n";
}
void saveToFile(State arr[], int count)
{
    ofstream file("states.txt");
    if (!file) 
    {
        cout << "Ошибка записи файла.\n";
        return;
    }
    for (int i = 0; i < count; i++) 
    {
        file << arr[i].name << endl;
        file << arr[i].capital << endl;
        file << arr[i].population << endl;
        file << arr[i].area << endl;
        file << arr[i].president << endl;
        file << "---\n";
    }
    cout << "Данные сохранены в states.txt\n";
}
void loadFromFile(State arr[], int& count) 
{
    ifstream file("states.txt");
    if (!file) 
    {
        cout << "Файл не найден.\n";
        return;
    }
    count = 0;
    while (true) 
    {
        State s;
        if (!getline(file, s.name)) break;
        if (!getline(file, s.capital)) break;
        file >> s.population;
        file >> s.area;
        file.ignore();
        getline(file, s.president);
        string sep;
        getline(file, sep);
        arr[count++] = s;
        if (count >= MAX_STATES) break;
    }
    cout << "Данные загружены из файла.\n";
}
int main() 
{
    setlocale(LC_ALL, "Russian");
    State states[MAX_STATES];
    int count = 0;
    int choice;
    do 
    {
        cout << "\n--- МЕНЮ ---\n";
        cout << "1. Добавить государство\n";
        cout << "2. Показать все государства\n";
        cout << "3. Удалить государство\n";
        cout << "4. Поиск по названию\n";
        cout << "5. Сохранить в файл\n";
        cout << "6. Загрузить из файла\n";
        cout << "0. Выход\n";
        cout << "Ваш выбор: ";
        cin >> choice;
        switch (choice) 
        {
        case 1:
            if (count < MAX_STATES)
                states[count++] = inputState();
            else
                cout << "Массив заполнен.\n";
            break;
        case 2: printStates(states, count); break;
        case 3: deleteState(states, count); break;
        case 4: searchByName(states, count); break;
        case 5: saveToFile(states, count); break;
        case 6: loadFromFile(states, count); break;
        case 0: cout << "Выход...\n"; break;
        default: cout << "Неверный выбор.\n";
        }
    } while (choice != 0);
    return 0;
}
