#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
const unsigned int NAME_SIZE = 30;
const unsigned int CITY_SIZE = 20;

struct Address
{
    char name[NAME_SIZE];
    char city[CITY_SIZE];
    Address* next;
    Address* prev;
};

//-----------------------------------------------------------
int menu(void)
{
    char s[80];
    int c;
    cout << endl;
    cout << "1. Ввод имени" << endl;
    cout << "2. Удаление имени" << endl;
    cout << "3. Вывод на экран" << endl;
    cout << "4. Поиск" << endl;
    cout << "5. Запись в файл" << endl;
    cout << "6. Чтение из файла" << endl;
    cout << "7. Удалить элемент по значению" << endl;
    cout << "8. Удалить повторяющиеся элементы" << endl;
    cout << "9. Найти MIN/MAX" << endl;
    cout << "10. Найти city < 5 и удалить следующий" << endl;
    cout << "11. Выход" << endl;
    cout << endl;

    do
    {
        cout << "Ваш выбор: ";
        cin.getline(s, 80);
        c = atoi(s);
    } while (c < 1 || c > 10);

    return c;
}

//-----------------------------------------------------------
void insert(Address* e, Address** phead, Address** plast)
{
    if (*plast == NULL)
    {
        e->next = NULL;
        e->prev = NULL;
        *phead = *plast = e;
        return;
    }

    (*plast)->next = e;
    e->prev = *plast;
    e->next = NULL;
    *plast = e;
}

//-----------------------------------------------------------
Address* setElement()
{
    Address* temp = new Address();
    if (!temp)
    {
        cerr << "Ошибка выделения памяти";
        return NULL;
    }

    cout << "Введите имя: ";
    cin.getline(temp->name, NAME_SIZE);

    cout << "Введите город: ";
    cin.getline(temp->city, CITY_SIZE);

    temp->next = temp->prev = NULL;
    return temp;
}

//-----------------------------------------------------------
void outputList(Address** phead, Address** plast)
{
    Address* t = *phead;
    while (t)
    {
        cout << t->name << "  " << t->city << endl;
        t = t->next;
    }
    cout << endl;
}

//-----------------------------------------------------------
void find(char name[NAME_SIZE], Address** phead)
{
    Address* t = *phead;
    while (t)
    {
        if (!strcmp(name, t->name))
            break;
        t = t->next;
    }

    if (!t)
        cerr << "Имя не найдено" << endl;
    else
        cout << t->name << " " << t->city << endl;
}

//-----------------------------------------------------------
void delet(char name[NAME_SIZE], Address** phead, Address** plast)
{
    Address* t = *phead;
    while (t)
    {
        if (!strcmp(name, t->name))
            break;
        t = t->next;
    }

    if (!t)
    {
        cerr << "Имя не найдено" << endl;
        return;
    }

    if (t == *phead)
    {
        *phead = t->next;
        if (*phead) (*phead)->prev = NULL;
        else *plast = NULL;
    }
    else
    {
        t->prev->next = t->next;
        if (t != *plast)
            t->next->prev = t->prev;
        else
            *plast = t->prev;
    }

    delete t;
    cout << "Элемент удалён" << endl;
}

//-----------------------------------------------------------
// Удаление по значению (имя или город)
void deleteX(const char* value, Address** phead, Address** plast)
{
    Address* t = *phead;
    while (t)
    {
        if (!strcmp(t->name, value) || !strcmp(t->city, value))
            break;
        t = t->next;
    }

    if (!t)
    {
        cerr << "Элемент не найден" << endl;
        return;
    }

    if (t == *phead)
    {
        *phead = t->next;
        if (*phead) (*phead)->prev = NULL;
        else *plast = NULL;
    }
    else
    {
        t->prev->next = t->next;
        if (t != *plast)
            t->next->prev = t->prev;
        else
            *plast = t->prev;
    }

    delete t;
    cout << "Элемент удалён" << endl;
}

//-----------------------------------------------------------
// Удаление повторяющихся элементов
void deleteDouble(Address** phead, Address** plast)
{
    Address* t = *phead;
    while (t)
    {
        Address* r = t->next;
        while (r)
        {
            if (!strcmp(t->name, r->name) && !strcmp(t->city, r->city))
            {
                Address* dup = r;
                r = r->next;
                if (dup->prev) dup->prev->next = dup->next;
                if (dup->next) dup->next->prev = dup->prev;
                if (dup == *plast) *plast = dup->prev;
                delete dup;
            }
            else
                r = r->next;
        }
        t = t->next;
    }
    cout << "Повторяющиеся элементы удалены" << endl;
}

//-----------------------------------------------------------
// Поиск MIN
Address* findMin(Address* head, int field)
{
    if (!head) return NULL;
    Address* min = head;
    Address* t = head->next;
    while (t)
    {
        if (field == 1 && strcmp(t->name, min->name) < 0)
            min = t;
        if (field == 2 && strcmp(t->city, min->city) < 0)
            min = t;
        t = t->next;
    }
    return min;
}

// Поиск MAX
Address* findMax(Address* head, int field)
{
    if (!head) return NULL;
    Address* max = head;
    Address* t = head->next;
    while (t)
    {
        if (field == 1 && strcmp(t->name, max->name) > 0)
            max = t;
        if (field == 2 && strcmp(t->city, max->city) > 0)
            max = t;
        t = t->next;
    }
    return max;
}

//-----------------------------------------------------------
// Запись в файл
void writeToFile(Address** phead)
{
    FILE* fp;
    errno_t err = fopen_s(&fp, "mlist", "wb");
    if (err)
    {
        cerr << "Файл не открывается" << endl;
        return;
    }

    Address* t = *phead;
    while (t)
    {
        fwrite(t, sizeof(Address), 1, fp);
        t = t->next;
    }

    fclose(fp);
    cout << "Сохранено в файл" << endl;
}

//-----------------------------------------------------------
// Чтение из файла
void readFromFile(Address** phead, Address** plast)
{
    FILE* fp;
    errno_t err = fopen_s(&fp, "mlist", "rb");
    if (err)
    {
        cerr << "Файл не открывается" << endl;
        return;
    }

    // Очистка списка
    while (*phead)
    {
        Address* t = *phead;
        *phead = t->next;
        delete t;
    }
    *plast = NULL;

    // Чтение
    while (true)
    {
        Address* t = new Address();
        if (fread(t, sizeof(Address), 1, fp) != 1)
        {
            delete t;
            break;
        }
        t->next = t->prev = NULL;
        insert(t, phead, plast);
    }

    fclose(fp);
    cout << "Загружено из файла" << endl;
}

void findCityAndDeleteNext(Address** phead, Address** plast)
{
    Address* t = *phead;
    while (t)
    {
        int value = atoi(t->city);
        if (value < 5)
        {
            Address* v = t->next;
            if (!v)
            {
                cout << "Элемент < 5 находится в конце" << endl;
                return;
            }
            if (v->next)
            {
                Address* after = v->next;  
                after->prev = t;
            }
            t->next = v->next;
            if (v == *plast)
                *plast = t;
            delete v;
            cout << "Удалён элемент, следующий за узлом, где city < 5" << endl;
            return;
        }
        t = t->next;
    }
    cout << "Элемент с city < 5 не найден" << endl;
}


//-----------------------------------------------------------
int main(void)
{
    Address* head = NULL;
    Address* last = NULL;

    setlocale(LC_ALL, "Russian");

    while (true)
    {
        switch (menu())
        {
        case 1:
            insert(setElement(), &head, &last);
            break;

        case 2:
        {
            char dname[NAME_SIZE];
            cout << "Введите имя: ";
            cin.getline(dname, NAME_SIZE);
            delet(dname, &head, &last);
        }
        break;

        case 3:
            outputList(&head, &last);
            break;

        case 4:
        {
            char fname[NAME_SIZE];
            cout << "Введите имя: ";
            cin.getline(fname, NAME_SIZE);
            find(fname, &head);
        }
        break;

        case 5:
            writeToFile(&head);
            break;

        case 6:
            readFromFile(&head, &last);
            break;

        case 7:
        {
            char val[NAME_SIZE];
            cout << "Введите значение (имя или город): ";
            cin.getline(val, NAME_SIZE);
            deleteX(val, &head, &last);
        }
        break;

        case 8:
            deleteDouble(&head, &last);
            break;

        case 9:
        {
            cout << "Выберите поле: 1 - имя, 2 - город: ";
            int f;
            cin >> f;
            cin.ignore();

            Address* mn = findMin(head, f);
            Address* mx = findMax(head, f);

            if (mn)
                cout << "MIN: " << mn->name << " " << mn->city << endl;
            if (mx)
                cout << "MAX: " << mx->name << " " << mx->city << endl;
        }
        break;
        case 10:
            findCityAndDeleteNext(&head, &last);
            break;
        case 11:
            return 0;
        }
    }
}
