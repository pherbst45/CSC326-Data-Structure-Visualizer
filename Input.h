
#ifndef INPUT_H
#define INPUT_H

#include <iostream>
#include <string>
#include <sstream>
#include <cstdlib>

using namespace std;

inline int getInteger()
{
    string line;
    int number;
    char extra;

    while (true)
    {
        if (!getline(cin, line))
            exit(0);

        stringstream input(line);

        if (input >> number && !(input >> extra))
            return number;

        cout << "Invalid input. Enter an integer: ";
    }
}

#endif
