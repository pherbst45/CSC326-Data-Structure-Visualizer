
#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <string>

using namespace std;

class Stack
{
private:
    static const int CAPACITY = 100;

    int data[CAPACITY];
    int topIndex;

public:
    Stack();

    void push(int value);
    void pop();
    void top();
    bool empty() const;
    bool full() const;
    int size() const;

    void display();
    void balancedDelimiters();
    void menu();
};

#endif
