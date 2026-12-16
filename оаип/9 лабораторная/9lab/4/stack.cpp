#include "stack.h"
#include <fstream>
#include <climits>

StackNode::StackNode(int val) : data(val), next(nullptr) {}

StackLinkedList::StackLinkedList() : topNode(nullptr) {}

StackLinkedList::~StackLinkedList() {
    clear();
}

void StackLinkedList::push(int x) {
    StackNode* newNode = new StackNode(x);
    newNode->next = topNode;
    topNode = newNode;
}

int StackLinkedList::pop() {
    if (isEmpty()) {
        std::cout << "Стек пуст!\n";
        return INT_MIN;
    }
    StackNode* temp = topNode;
    int value = temp->data;
    topNode = topNode->next;
    delete temp;
    return value;
}

int StackLinkedList::top() {
    if (isEmpty()) {
        std::cout << "Стек пуст!\n";
        return INT_MIN;
    }
    return topNode->data;
}

bool StackLinkedList::isEmpty() {
    return topNode == nullptr;
}

void StackLinkedList::clear() {
    while (!isEmpty()) {
        pop();
    }
}

bool StackLinkedList::saveToFile(const char* filename) {
    std::ofstream fout(filename);
    if (!fout) return false;

    StackNode* current = topNode;
    while (current) {
        fout << current->data << "\n";
        current = current->next;
    }
    return true;
}

bool StackLinkedList::loadFromFile(const char* filename) {
    std::ifstream fin(filename);
    if (!fin) return false;

    clear();

    int value;
    while (fin >> value) {
        push(value);
    }
    return true;
}

// ----------------------
// Новые функции
// ----------------------

void StackLinkedList::splitEvenOdd(StackLinkedList& evenStack, StackLinkedList& oddStack) {
    StackLinkedList temp;

    while (!isEmpty()) {
        temp.push(pop());
    }

    while (!temp.isEmpty()) {
        int val = temp.pop();
        push(val);

        if (val % 2 == 0)
            evenStack.push(val);
        else
            oddStack.push(val);
    }
}

bool StackLinkedList::removeFirstNegative() {
    if (isEmpty()) return false;

    StackLinkedList temp;
    bool removed = false;

    while (!isEmpty()) {
        int val = pop();
        if (!removed && val < 0) {
            removed = true;
            continue;
        }
        temp.push(val);
    }

    while (!temp.isEmpty()) {
        push(temp.pop());
    }

    return removed;
}

bool StackLinkedList::removeFirstPositive() {
    if (isEmpty()) return false;

    StackLinkedList temp;
    bool removed = false;

    while (!isEmpty()) {
        int val = pop();
        if (!removed && val > 0) {
            removed = true;
            continue;
        }
        temp.push(val);
    }

    while (!temp.isEmpty()) {
        push(temp.pop());
    }

    return removed;
}

bool StackLinkedList::hasEqualNeighbors() {
    if (!topNode || !topNode->next) return false;

    StackNode* curr = topNode;

    while (curr->next) {
        if (curr->data == curr->next->data)
            return true;
        curr = curr->next;
    }
    return false;
}
