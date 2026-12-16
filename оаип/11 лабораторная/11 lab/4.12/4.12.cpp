#include <iostream>
using namespace std;

struct Queue {
    char* data;
    int front;
    int rear;
    int size;
    int maxSize;
};

void initQueue(Queue& q, int maxSize);
bool isEmpty(Queue& q);
bool isFull(Queue& q);
void enqueue(Queue& q, char value);
char dequeue(Queue& q);
void printQueue(Queue& q);
int getSize(Queue& q);
void menu();

int main() 
{
    setlocale(LC_ALL, "Russian");
    int maxSize;
    cout << "Введите максимальный размер очереди: ";
    cin >> maxSize;
    Queue q;
    initQueue(q, maxSize);
    int choice;
    char ch;
    menu();
    cout << "\nВаш выбор: ";
    cin >> choice;
    while (choice != 5) 
    {
        switch (choice) 
        {
        case 1:
            cout << "Введите символ: ";
            cin >> ch;

            if (!isEmpty(q) && ch == q.data[q.front]) 
            {
                cout << "Введённый символ совпадает с первым элементом!\n";
                printQueue(q);
                cout << "Размер очереди: " << getSize(q) << endl;
            }

            enqueue(q, ch);
            break;
        case 2:
            dequeue(q);
            break;
        case 3:
            printQueue(q);
            break;
        case 4:
            cout << "Размер очереди: " << getSize(q) << endl;
            break;
        default:
            cout << "Неверный выбор\n";
        }
        cout << "\nВаш выбор: ";
        cin >> choice;
    }

    return 0;
}

void initQueue(Queue& q, int maxSize) 
{
    q.data = new char[maxSize];
    q.front = 0;
    q.rear = -1;
    q.size = 0;
    q.maxSize = maxSize;
}

bool isEmpty(Queue& q) 
{
    return q.size == 0;
}

bool isFull(Queue& q) 
{
    return q.size == q.maxSize;
}

void enqueue(Queue& q, char value) 
{
    if (isFull(q)) 
    {
        cout << "Очередь переполнена\n";
        return;
    }
    q.rear = (q.rear + 1) % q.maxSize;
    q.data[q.rear] = value;
    q.size++;
}

char dequeue(Queue& q) 
{
    if (isEmpty(q)) 
    {
        cout << "Очередь пуста\n";
        return '\0';
    }
    char value = q.data[q.front];
    q.front = (q.front + 1) % q.maxSize;
    q.size--;
    return value;
}

void printQueue(Queue& q) 
{
    if (isEmpty(q)) 
    {
        cout << "Очередь пуста\n";
        return;
    }
    cout << "Очередь: ";
    int index = q.front;
    for (int i = 0; i < q.size; i++) 
    {
        cout << q.data[index] << " ";
        index = (index + 1) % q.maxSize;
    }
    cout << endl;
}

int getSize(Queue& q) 
{
    return q.size;
}

void menu() 
{
    cout << "\nМеню:\n";
    cout << "1 — Ввести символ в очередь\n";
    cout << "2 — Удалить символ из очереди\n";
    cout << "3 — Вывести очередь\n";
    cout << "4 — Вывести размер очереди\n";
    cout << "5 — Выход\n";
}
