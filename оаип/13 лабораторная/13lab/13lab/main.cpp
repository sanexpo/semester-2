#include "Heap.h"
#include <iostream>
using namespace std;

heap::CMP cmpAAA(void* a1, void* a2) {
#define A1 ((AAA*)a1)
#define A2 ((AAA*)a2)
    heap::CMP rc = heap::EQUAL;
    if (A1->x > A2->x) rc = heap::GREAT;
    else if (A2->x > A1->x) rc = heap::LESS;
    return rc;
#undef A2
#undef A1
}

int main() {
    setlocale(LC_CTYPE, "Russian");
    int k, choice;
    heap::Heap h1 = heap::create(30, cmpAAA);

    for (;;) {
        cout << "1 - вывод кучи на экран\n";
        cout << "2 - добавить элемент\n";
        cout << "3 - удалить максимальный элемент\n";
        cout << "4 - удалить минимальный элемент\n";
        cout << "5 - удалить i-ый элемент\n";
        cout << "0 - выход\n";
        cout << "сделайте выбор\n";
        cin >> choice;

        switch (choice) {
        case 0: exit(0);
        case 1: h1.scan(0); break;
        case 2: {
            AAA* a = new AAA;
            cout << "введите ключ\n";
            cin >> k;
            a->x = k;
            h1.insert(a);
        } break;
        case 3: h1.extractMax(); break;
        case 4: h1.extractMin(); break;
        case 5: {
            cout << "Введите индекс элемента: ";
            cin >> k;
            h1.extractI(k);
        } break;
        default: cout << "Введена неверная команда!\n";
        }
    }
    return 0;
}
