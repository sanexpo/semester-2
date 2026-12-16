#include <iostream>
#include <fstream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

// Добавление элемента в начало списка
void add(Node*& head, int x) {
    Node* p = new Node;
    p->value = x;
    p->next = head;
    head = p;
}

// Удаление первого вхождения элемента
bool remove(Node*& head, int x) {
    Node* p = head;
    Node* prev = nullptr;

    while (p != nullptr) {
        if (p->value == x) {
            if (prev == nullptr)
                head = p->next;
            else
                prev->next = p->next;

            delete p;
            return true;
        }
        prev = p;
        p = p->next;
    }
    return false;
}

// Поиск элемента
bool find(Node* head, int x) {
    Node* p = head;
    while (p != nullptr) {
        if (p->value == x)
            return true;
        p = p->next;
    }
    return false;
}

// Вывод списка
void print(Node* head) {
    cout << "Список: ";
    Node* p = head;
    while (p != nullptr) {
        cout << p->value << " ";
        p = p->next;
    }
    cout << endl;
}

// Запись списка в файл
void writeToFile(Node* head, const string& filename) {
    ofstream fout(filename);
    Node* p = head;
    while (p != nullptr) {
        fout << p->value << endl;
        p = p->next;
    }
}

// Чтение списка из файла
void readFromFile(Node*& head, const string& filename) {
    // очистка старого списка
    Node* p = head;
    while (p != nullptr) {
        Node* t = p;
        p = p->next;
        delete t;
    }
    head = nullptr;

    ifstream fin(filename);
    int x;
    while (fin >> x) {
        add(head, x);
    }
}

// Сумма положительных элементов
int sumPositive(Node* head) {
    int sum = 0;
    bool found = false;

    Node* p = head;
    while (p != nullptr) {
        if (p->value > 0) {
            sum += p->value;
            found = true;
        }
        p = p->next;
    }

    if (!found)
        return 0;

    return sum;
}

// Очистка списка
void clear(Node*& head) {
    Node* p = head;
    while (p != nullptr) {
        Node* t = p;
        p = p->next;
        delete t;
    }
    head = nullptr;
}

// Главная программа
int main() {
    setlocale(LC_ALL, "Russian");

    Node* head = nullptr;
    int choice;
    int x;

    do {
        cout << "\nМеню:\n";
        cout << "1. Добавить элемент\n";
        cout << "2. Удалить элемент\n";
        cout << "3. Найти элемент\n";
        cout << "4. Вывести список\n";
        cout << "5. Записать в файл\n";
        cout << "6. Считать из файла\n";
        cout << "7. Сумма положительных элементов\n";
        cout << "0. Выход\n";
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите число: ";
            cin >> x;
            add(head, x);
            break;

        case 2:
            cout << "Введите число для удаления: ";
            cin >> x;
            if (remove(head, x))
                cout << "Удалено.\n";
            else
                cout << "Элемент не найден.\n";
            break;

        case 3:
            cout << "Введите число для поиска: ";
            cin >> x;
            if (find(head, x))
                cout << "Элемент найден.\n";
            else
                cout << "Элемент не найден.\n";
            break;

        case 4:
            print(head);
            break;

        case 5:
            writeToFile(head, "list.txt");
            cout << "Записано в list.txt\n";
            break;

        case 6:
            readFromFile(head, "list.txt");
            cout << "Считано из list.txt\n";
            break;

        case 7: {
            int s = sumPositive(head);
            if (s == 0) {
                cout << "Положительных элементов нет.\n";
            }
            else {
                cout << "Сумма положительных = " << s << endl;
            }
            break;
        }

        case 0:
            break;

        default:
            cout << "Неверный пункт.\n";
        }

    } while (choice != 0);

    clear(head);
    return 0;
}
