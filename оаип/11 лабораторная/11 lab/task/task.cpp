#include <iostream>
using namespace std;

struct Queue {
    int* data;
    int front;
    int rear;
    int size;      
    int capacity;
};

bool isEmpty(Queue& q);
bool isFull(Queue& q);
void push(Queue& q, int value);
int pop(Queue& q);

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    int n;
    cout << "Введите максимальный размер очереди: ";
    cin >> n;
    Queue q;
    q.data = new int[n];
    q.front = 0;
    q.rear = -1;
    q.size = 0;
    q.capacity = n;
    cout << "Введите элементы очереди (999 — стоп):\n";
    while (true) 
    {
        int x;
        cin >> x;
        if (x == 999) break;
        push(q, x);
    }
    int sum = 0;
    while (!isEmpty(q) && sum < 30) 
    {
        int removed = pop(q);
        sum += removed;
        cout << "Удалён: " << removed << ", сумма = " << sum << endl;
    }
    int count = 0;
    int index = q.front;
    while (count < q.capacity) 
    {
        if (index == (q.rear + 1) % q.capacity)
            break;
        count++;
        index = (index + 1) % q.capacity;
    }
    cout << "\nОставшихся элементов: " << count << endl;
    delete[] q.data;
    return 0;
}

bool isEmpty(Queue& q)
{
    return q.size == 0;
}

bool isFull(Queue& q)
{
    return q.size == q.capacity;
}

void push(Queue& q, int value)
{
    if (isFull(q)) {
        cout << "Очередь переполнена\n";
        return;
    }
    q.rear = (q.rear + 1) % q.capacity;
    q.data[q.rear] = value;
    q.size++;
}

int pop(Queue& q)
{
    if (isEmpty(q))
    {
        cout << "Очередь пуста\n";
        return 0;
    }
    int value = q.data[q.front];
    q.front = (q.front + 1) % q.capacity;
    q.size--;
    return value;
}