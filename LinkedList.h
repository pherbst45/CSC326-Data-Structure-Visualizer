
#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>

using namespace std;

class LinkedList
{
private:
    struct Node
    {
        int data;
        Node* next;

        Node(int val)
        {
            data = val;
            next = nullptr;
        }
    };

    Node* head;
    int listSize;

public:
    LinkedList();
    ~LinkedList();

    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;

    void display();
    void search();
    void insert();
    void remove();
    void clear();

    void insertFront(int value);
    void insertEnd(int value);
    void insertAfter(int target, int value);

    void deleteFront();
    void deleteValue(int value);

    void menu();
};

#endif
