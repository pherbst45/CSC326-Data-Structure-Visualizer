
#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <vector>

using namespace std;

class Array
{
private:
    vector<int> values;

public:
    void display();
    void search();
    void insert();
    void remove();
    void menu();
};

#endif
