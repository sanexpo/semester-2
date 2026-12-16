#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int value); //создание узла
void pushBack(Node*& head, int value); // добавление элемента в конец
void printList(Node* head); // вывод списка
bool appearedBefore(Node* head, Node* current); // проверка на повторение значения
void increaseDuplicates(Node* head); // увеличение на 1 повторяющихся

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    Node* head = nullptr;
    pushBack(head, 5);
    pushBack(head, 3);
    pushBack(head, 5);
    pushBack(head, 7);
    pushBack(head, 3);
    pushBack(head, 5);
    cout << "До: ";
    printList(head);
    increaseDuplicates(head);
    cout << "После: ";
    printList(head);
    return 0;
}

Node* createNode(int value)
{
    Node* p = new Node;
    p->data = value;
    p->next = nullptr;
    return p;
}

void pushBack(Node*& head, int value)
{
    Node* newNode = createNode(value);
    if (!head)
    {
        head = newNode;
        return;
    }
    Node* cur = head;
    while (cur->next)
        cur = cur->next;
    cur->next = newNode;
}

void printList(Node* head)
{
    Node* cur = head;
    while (cur) 
    {
        cout << cur->data << " ";
        cur = cur->next;
    }
    cout << "\n";
}

bool appearedBefore(Node* head, Node* current)
{
    Node* p = head;
    while (p != current) 
    {
        if (p->data == current->data)
            return true;
        p = p->next;
    }
    return false;
}

void increaseDuplicates(Node* head)
{
    Node* cur = head;
    while (cur)
    {
        if (appearedBefore(head, cur))
            cur->data += 1;
        cur = cur->next;
    }
}
