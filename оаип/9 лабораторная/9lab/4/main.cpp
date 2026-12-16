#include <iostream>
#include "stack.h"
#include <windows.h>
using namespace std;

int main() 
{
    StackLinkedList stack;
    int choice, value;
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    do 
    {
        cout << "\n\tМЕНЮ СТЕКА\n";
        cout << "1. Push (добавить)\n";
        cout << "2. Pop (удалить)\n";
        cout << "3. Top (просмотр вершины)\n";
        cout << "4. Clear (очистить стек)\n";
        cout << "5. Save to file\n";
        cout << "6. Load from file\n";
        cout << "7. Разделить на четные/нечетные\n";
        cout << "8. Удалить первый отрицательный\n";
        cout << "9. Удалить первый положительный\n";
        cout << "10. Проверить равные соседи\n";
        cout << "0. Выход\n";
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите число: ";
            cin >> value;
            stack.push(value);
            break;

        case 2:
            value = stack.pop();
            if (value != INT_MIN)
                cout << "Удалено: " << value << endl;
            break;

        case 3:
            value = stack.top();
            if (value != INT_MIN)
                cout << "Вершина: " << value << endl;
            break;

        case 4:
            stack.clear();
            cout << "Стек очищен.\n";
            break;

        case 5:
            if (stack.saveToFile("stack.txt"))
                cout << "Сохранено в stack.txt\n";
            else
                cout << "Ошибка сохранения!\n";
            break;

        case 6:
            if (stack.loadFromFile("stack.txt"))
                cout << "Загружено из stack.txt\n";
            else
                cout << "Ошибка загрузки!\n";
            break;

        case 7: {
            StackLinkedList evenStack, oddStack;
            stack.splitEvenOdd(evenStack, oddStack);

            cout << "Четные элементы: ";
            while (!evenStack.isEmpty()) cout << evenStack.pop() << " ";

            cout << "\nНечетные элементы: ";
            while (!oddStack.isEmpty()) cout << oddStack.pop() << " ";
            cout << endl;
            break;
        }

        case 8:
            if (stack.removeFirstNegative())
                cout << "Первый отрицательный элемент удалён.\n";
            else
                cout << "Отрицательных элементов нет.\n";
            break;

        case 9:
            if (stack.removeFirstPositive())
                cout << "Первый положительный элемент удалён.\n";
            else
                cout << "Положительных элементов нет.\n";
            break;

        case 10:
            if (stack.hasEqualNeighbors())
                cout << "Есть элементы, равные следующему.\n";
            else
                cout << "Таких элементов нет.\n";
            break;

        case 0:
            cout << "Выход...\n";
            break;

        default:
            cout << "Неверный выбор!\n";
        }

    } while (choice != 0);

    return 0;
}
