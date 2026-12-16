#include <iostream>
#include <string>
#include <list> 
#include <time.h>
using namespace std;

struct Entry {
    int phone;
    string name;
};

class HashTable {
private:
    list<Entry>* table;
    int size;

    int hashFunction(int key)
    {
        return key % size;
    }

public:
    HashTable(int s) : size(s)
    {
        table = new list<Entry>[size];
    }

    ~HashTable()
    {
        delete[] table;
    }

    void insert(int phone, const string& name)
    {
        int index = hashFunction(phone);
        for (auto& e : table[index])
        {
            if (e.phone == phone)
            {
                e.name = name;
                return;
            }
        }
        table[index].push_back({ phone, name });
    }

    void remove(int phone)
    {
        int index = hashFunction(phone);
        for (auto it = table[index].begin(); it != table[index].end(); ++it)
        {
            if (it->phone == phone)
            {
                table[index].erase(it);
                return;
            }
        }
    }

    string search(int phone)
    {
        int index = hashFunction(phone);
        for (auto& e : table[index])
        {
            if (e.phone == phone)
            {
                return e.name;
            }
        }
        return "Не найдено";
    }

    void display() {
        for (int i = 0; i < size; i++)
        {
            cout << i << ": ";
            for (auto& e : table[i])
            {
                cout << "[" << e.phone << ", " << e.name << "] -> ";
            }
            cout << "NULL" << endl;
        }
    }
};

int main()
{
    setlocale(LC_CTYPE, "Russian");

    HashTable ht16(16);
    ht16.insert(12345, "Иванов Иван");  
    ht16.insert(32777, "Петров Петр");  
    ht16.insert(43256, "Сидоров Сидор"); 

    cout << "Начальное состояние таблицы 16:\n";
    ht16.display();

    HashTable ht32(32);
    ht32.insert(12345, "Иванов Иван");  
    ht32.insert(32793, "Петров Петр");   
    ht32.insert(43256, "Сидоров Сидор"); 

    cout << "\nНачальное состояние таблицы 32:\n";
    ht32.display();

    clock_t start = 0;
    clock_t end = 0;
    double elapsed = 0;
    int minutes = 0;
    double second = 0;

    int choice;
    do {
        cout << "\nМеню:\n";
        cout << "1. Добавить элемент в таблицу 16\n";
        cout << "2. Удалить элемент из таблицы 16\n";
        cout << "3. Найти элемент в таблице 16\n";
        cout << "4. Вывести таблицу 16\n";
        cout << "5. Добавить элемент в таблицу 32\n";
        cout << "6. Удалить элемент из таблицы 32\n";
        cout << "7. Найти элемент в таблице 32\n";
        cout << "8. Вывести таблицу 32\n";
        cout << "0. Выход\n";
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int phone;
            string name;
            cout << "Введите номер телефона: ";
            cin >> phone;
            cout << "Введите ФИО: ";
            cin.ignore();
            getline(cin, name);
            ht16.insert(phone, name);
            break;
        }
        case 2: {
            int phone;
            cout << "Введите номер телефона для удаления: ";
            cin >> phone;
            ht16.remove(phone);
            break;
        }
        case 3: {
            int phone;
            cout << "Введите номер телефона для поиска: ";
            cin >> phone;
            start = clock();
            cout << "Результат: " << ht16.search(phone) << endl;
            end = clock();
            elapsed = double(end - start) / CLOCKS_PER_SEC;
            minutes = elapsed / 60;
            second = elapsed - minutes * 60;
            printf("Расчетное время поиска %d минут %.2f секунд.\n", minutes, second);
            break;
        }
        case 4:
            ht16.display();
            break;
        case 5: {
            int phone;
            string name;
            cout << "Введите номер телефона: ";
            cin >> phone;
            cout << "Введите ФИО: ";
            cin.ignore();
            getline(cin, name);
            ht32.insert(phone, name);
            break;
        }
        case 6: {
            int phone;
            cout << "Введите номер телефона для удаления: ";
            cin >> phone;
            ht32.remove(phone);
            break;
        }
        case 7: {
            int phone;
            cout << "Введите номер телефона для поиска: ";
            cin >> phone;
            start = clock();
            cout << "Результат: " << ht32.search(phone) << endl;
            end = clock();
            elapsed = double(end - start) / CLOCKS_PER_SEC;
            minutes = elapsed / 60;
            second = elapsed - minutes * 60;
            printf("Расчетное время поиска %d минут %.2f секунд.\n", minutes, second);
            break;
        }
        case 8:
            ht32.display();
            break;
        case 0:
            cout << "Выход из программы.\n";
            break;
        default:
            cout << "Неверный выбор!\n";
        }
    } while (choice != 0);

    return 0;
}
