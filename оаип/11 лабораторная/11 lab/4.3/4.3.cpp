#include <iostream>
using namespace std;

struct Queue {
    int* data;
    int front;
    int rear;
    int size;
    int maxSize;
};

void initQueue(Queue& q, int maxSize);
bool isEmpty(Queue& q);
bool isFull(Queue& q);
void enqueue(Queue& q, int value);
int dequeue(Queue& q);
void printQueue(Queue& q);
int getSize(Queue& q);
int findMax(Queue& q);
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
    int value;
    menu();
    cout << "\nВаш выбор: ";
    cin >> choice;
    while (choice != 5) 
    {
        switch (choice) 
        {
        case 1:
            cout << "Введите число: ";
            cin >> value;
            enqueue(q, value);
            break;
        case 2:
            dequeue(q);
            break;
        case 3:
            printQueue(q);
            break;
        case 4: 
        {
            cout << "Удаляем три первых элемента...\n";
            for (int i = 0; i < 3; i++) 
            {
                if (!isEmpty(q))
                    dequeue(q);
            }

            cout << "Размер очереди после удаления: " << getSize(q) << endl;
            if (!isEmpty(q)) 
            {
                int mx = findMax(q);
                cout << "Максимальный элемент очереди: " << mx << endl;
            }
            else cout << "Очередь пуста — максимального элемента нет.\n";
            break;
        }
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
    q.data = new int[maxSize];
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

void enqueue(Queue& q, int value) 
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

int dequeue(Queue& q) 
{
    if (isEmpty(q)) 
    {
        cout << "Очередь пуста\n";
        return 0;
    }
    int value = q.data[q.front];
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

int findMax(Queue& q) 
{
    int index = q.front;
    int mx = q.data[index];
    for (int i = 0; i < q.size; i++) 
    {
        if (q.data[index] > mx)
            mx = q.data[index];
        index = (index + 1) % q.maxSize;
    }
    return mx;
}

void menu() 
{
    cout << "\nМеню:\n";
    cout << "1 — Ввести число в очередь\n";
    cout << "2 — Удалить число из очереди\n";
    cout << "3 — Вывести очередь\n";
    cout << "4 — Удалить три первых и найти максимум\n";
    cout << "5 — Выход\n";
}
