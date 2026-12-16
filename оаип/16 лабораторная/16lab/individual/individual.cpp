#include <iostream>
#include <cstring>

struct HashTable {
    char** table;       // массив указателей на строки
    int capacity;       // текущая емкость
    int size;           // количество элементов

    // Инициализация таблицы
    void init(int cap) {
        capacity = cap;
        size = 0;
        table = new char* [capacity];
        for (int i = 0; i < capacity; i++) {
            table[i] = nullptr;
        }
    }

    // Хеш-функция (простая сумма символов)
    unsigned int hash(const char* str) {
        unsigned int h = 0;
        for (int i = 0; str[i] != '\0'; i++) {
            h = h * 31 + (unsigned char)str[i];
        }
        return h % capacity;
    }

    // Проверка загрузки
    bool needResize() {
        return size * 2 >= capacity; // >= 50%
    }

    // Вставка строки
    void insert(const char* str) {
        if (needResize()) resize();

        unsigned int idx = hash(str);
        while (table[idx] != nullptr) {
            if (strcmp(table[idx], str) == 0) return; // уже есть
            idx = (idx + 1) % capacity;
        }
        table[idx] = new char[strlen(str) + 1];
        strcpy(table[idx], str);
        size++;
    }

    // Поиск строки
    bool search(const char* str) {
        unsigned int idx = hash(str);
        int start = idx;
        while (table[idx] != nullptr) {
            if (strcmp(table[idx], str) == 0) return true;
            idx = (idx + 1) % capacity;
            if (idx == start) break; // полный цикл
        }
        return false;
    }

    // Увеличение размера
    void resize() {
        int oldCap = capacity;
        char** oldTable = table;

        init(capacity * 2); // новая таблица

        for (int i = 0; i < oldCap; i++) {
            if (oldTable[i] != nullptr) {
                insert(oldTable[i]);
                delete[] oldTable[i];
            }
        }
        delete[] oldTable;
    }

    // Освобождение памяти
    void destroy() {
        for (int i = 0; i < capacity; i++) {
            if (table[i] != nullptr) {
                delete[] table[i];
            }
        }
        delete[] table;
    }

    // Печать таблицы
    void print() {
        std::cout << "HashTable (capacity=" << capacity << ", size=" << size << "):\n";
        for (int i = 0; i < capacity; i++) {
            if (table[i] != nullptr)
                std::cout << i << ": " << table[i] << "\n";
        }
    }
};

int main() {
    HashTable ht;
    ht.init(16);

    ht.insert("apple");
    ht.insert("banana");
    ht.insert("cherry");
    ht.insert("date");
    ht.insert("elderberry");
    ht.insert("fig");
    ht.insert("grape");

    ht.print();

    std::cout << "Search 'banana': " << (ht.search("banana") ? "found" : "not found") << "\n";
    std::cout << "Search 'kiwi': " << (ht.search("kiwi") ? "found" : "not found") << "\n";

    ht.destroy();
    return 0;
}
