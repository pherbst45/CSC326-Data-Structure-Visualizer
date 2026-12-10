
#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>

using namespace std;

class Queue
{
private:
    static const int CAPACITY = 10;

    int data[CAPACITY];
    int frontIndex;
    int rearIndex;
    int count;

public:
    Queue();

    void enqueue(int value);
    void dequeue();
    void front();
    void back();

    bool empty() const;
    bool full() const;
    int size() const;

    void display();
    void menu();
};

#endif
