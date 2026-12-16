#include <iostream>
#include <ctime>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack 
{
private:
    Node* topNode;

public:
    Stack() : topNode(nullptr) {}
    ~Stack() {
        while (topNode != nullptr) 
        {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }
    void push(int x) 
    {
        Node* p = new Node;
        p->data = x;
        p->next = topNode;
        topNode = p;
    }
    void print() 
    {
        Node* p = topNode;
        cout << "Стек: ";
        while (p != nullptr) 
        {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
};

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    srand(time(0));
    Stack st;
    int sum = 0;
    int iterations = 0;
    while (sum < 100) 
    {
        int x = 1 + rand() % 5;
        sum += x;
        st.push(x);
        iterations++;
    }
    st.print();
    cout << "Сумма элементов: " << sum << endl;
    cout << "Количество итераций: " << iterations << endl;
    return 0;
}
