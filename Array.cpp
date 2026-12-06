
#include "Array.h"
#include <limits>
#include <iomanip>

// Read and validate integer input
static int getInteger()
{
    int number;

    while (!(cin >> number))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter an integer: ";
    }

    return number;
}

// Display the array
void Array::display()
{
    if (values.empty())
    {
        cout << "Array is empty.\n";
    }
    else
    {
        cout << "Index: ";

        for (int i = 0; i < values.size(); i++)
        {
            cout << setw(7) << i;
        }

        cout << "\nValue: ";

        for (int value : values)
        {
            cout << setw(7) << value;
        }

        cout << endl;
    }

    cout << "Size: " << values.size() << endl;
    cout << "Capacity: " << values.capacity() << endl;
}

// Search for a value
void Array::search()
{
    cout << "Enter value to search for: ";
    int target = getInteger();

    bool found = false;

    for (int i = 0; i < values.size(); i++)
    {
        if (values[i] == target)
        {
            cout << "Value found at index " << i << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "Value not found.\n";
    }

    cout << "Time Complexity: O(n)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Insert a value
void Array::insert()
{
    cout << "Enter value to insert: ";
    int value = getInteger();

    cout << "Enter index: ";
    int index = getInteger();

    if (index < 0 || index > values.size())
    {
        cout << "Invalid index.\n";
        return;
    }

    cout << "\n--- BEFORE INSERTION ---\n";
    display();

    // Show which elements will move
    for (int i = static_cast<int>(values.size()) - 1;
         i >= index; i--)
    {
        cout << values[i] << " shifts from index "
             << i << " to " << i + 1 << endl;
    }

    values.insert(values.begin() + index, value);

    cout << "\n--- AFTER INSERTION ---\n";
    display();

    cout << "Time Complexity: O(n) worst case\n";
}

// Remove a value
void Array::remove()
{
    if (values.empty())
    {
        cout << "Cannot remove from an empty array.\n";
        return;
    }

    cout << "Enter index to remove: ";
    int index = getInteger();

    if (index < 0 || index >= values.size())
    {
        cout << "Invalid index.\n";
        return;
    }

    cout << "\n--- BEFORE REMOVAL ---\n";
    display();

    cout << "Removing value: " << values[index] << endl;

    // Show which elements will move
    for (int i = index + 1; i < values.size(); i++)
    {
        cout << values[i] << " shifts from index "
             << i << " to " << i - 1 << endl;
    }

    values.erase(values.begin() + index);

    cout << "\n--- AFTER REMOVAL ---\n";
    display();

    cout << "Time Complexity: O(n) worst case\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Array submenu
void Array::menu()
{
    int choice;

    do
    {
        cout << "\n===== ARRAY MENU =====\n";
        cout << "1. Display Array\n";
        cout << "2. Search for Value\n";
        cout << "3. Insert Value\n";
        cout << "4. Remove Value\n";
        cout << "5. Return to Main Menu\n";
        cout << "Enter your choice: ";

        choice = getInteger();

        switch (choice)
        {
            case 1:
                display();
                break;

            case 2:
                search();
                break;

            case 3:
                insert();
                break;

            case 4:
                remove();
                break;

            case 5:
                cout << "Returning to main menu.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 5);
}
