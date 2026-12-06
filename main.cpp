
#include <iostream>
#include <limits>
#include "Array.h"

using namespace std;

int main()
{
    Array array;
    int choice;

    do
    {
        cout << "\n===== DATA STRUCTURE VISUALIZER =====\n";
        cout << "1. Array / Vector\n";
        cout << "2. Singly Linked List\n";
        cout << "3. Stack\n";
        cout << "4. Queue\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input.\n";
            choice = 0;
            continue;
        }

        switch (choice)
        {
            case 1:
                array.menu();
                break;

            case 2:
                cout << "Linked List coming soon.\n";
                break;

            case 3:
                cout << "Stack coming soon.\n";
                break;

            case 4:
                cout << "Queue coming soon.\n";
                break;

            case 5:
                cout << "Exiting program. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
