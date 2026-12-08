#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

class LinkedList {
    private:
        struct Node {
            int data;
            Node* next;
            Node(int val) : data(val), next(nullptr) {}
        };

        Node* head;
        int listSize;

    public:
        LinkedList();
        ~LinkedList();

        void display();
        void search();
        void insert();
        void remove();
        void menu();
};

#endif