#ifndef STACK_H
#define STACK_H

#include <iostream>

struct StackNode {
    int data;
    StackNode* next;
    StackNode(int val);
};

class StackLinkedList {
private:
    StackNode* topNode;

public:
    StackLinkedList();
    ~StackLinkedList();

    void push(int x);
    int pop();
    int top();
    bool isEmpty();

    void clear();

    bool saveToFile(const char* filename);
    bool loadFromFile(const char* filename);

    void splitEvenOdd(StackLinkedList& evenStack, StackLinkedList& oddStack);
    bool removeFirstNegative();
    bool removeFirstPositive();
    bool hasEqualNeighbors();
};

#endif
