
#include "Stack.h"
#include "Input.h"
#include <vector>

// Constructor
Stack::Stack()
{
    topIndex = -1;
}

bool Stack::empty() const
{
    return topIndex == -1;
}

bool Stack::full() const
{
    return topIndex == CAPACITY - 1;
}

int Stack::size() const
{
    return topIndex + 1;
}

// Display stack vertically
void Stack::display()
{
    if (empty())
    {
        cout << "Stack is empty.\n";
    }
    else
    {
        for (int i = topIndex; i >= 0; i--)
        {
            cout << "[ " << data[i] << " ]";

            if (i == topIndex)
                cout << " <- TOP";

            cout << endl;
        }
    }

    cout << "Size: " << size() << endl;
    cout << "Capacity: " << CAPACITY << endl;

    if (full())
        cout << "Stack is full.\n";
}

// Add value to the top
void Stack::push(int value)
{
    if (full())
    {
        cout << "Stack overflow. Stack is full.\n";
        return;
    }

    cout << "\n--- BEFORE PUSH ---\n";
    display();

    topIndex++;
    data[topIndex] = value;

    cout << "\n--- AFTER PUSH ---\n";
    display();

    cout << "Time Complexity: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Remove value from the top
void Stack::pop()
{
    if (empty())
    {
        cout << "Stack underflow. Stack is empty.\n";
        return;
    }

    cout << "\n--- BEFORE POP ---\n";
    display();

    cout << "Removed: " << data[topIndex] << endl;

    topIndex--;

    cout << "\n--- AFTER POP ---\n";
    display();

    cout << "Time Complexity: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Display top element
void Stack::top()
{
    if (empty())
    {
        cout << "Stack underflow. Stack is empty.\n";
        return;
    }

    cout << "Top element: " << data[topIndex] << endl;
    cout << "Time Complexity: O(1)\n";
}

// Practical stack application
void Stack::balancedDelimiters()
{
    string expression;
    vector<char> symbols;

    cout << "Enter an expression: ";
    getline(cin, expression);

    bool balanced = true;

    for (char ch : expression)
    {
        if (ch == '(' || ch == '[' || ch == '{')
        {
            symbols.push_back(ch);

            cout << "Push: " << ch << endl;
        }
        else if (ch == ')' || ch == ']' || ch == '}')
        {
            if (symbols.empty())
            {
                balanced = false;
                break;
            }

            char opening = symbols.back();

            if ((opening == '(' && ch == ')') ||
                (opening == '[' && ch == ']') ||
                (opening == '{' && ch == '}'))
            {
                cout << "Match and pop: "
                     << opening << " " << ch << endl;

                symbols.pop_back();
            }
            else
            {
                balanced = false;
                break;
            }
        }
    }

    if (!symbols.empty())
        balanced = false;

    if (balanced)
        cout << "Expression is balanced.\n";
    else
        cout << "Expression is NOT balanced.\n";

    cout << "Time Complexity: O(n)\n";
    cout << "Auxiliary Space: O(n)\n";
}

// Stack submenu
void Stack::menu()
{
    int choice;

    do
    {
        cout << "\n===== STACK MENU =====\n";
        cout << "1. Display Stack\n";
        cout << "2. Push\n";
        cout << "3. Pop\n";
        cout << "4. Top\n";
        cout << "5. Check Empty\n";
        cout << "6. Size\n";
        cout << "7. Balanced Delimiters\n";
        cout << "8. Return to Main Menu\n";
        cout << "Enter your choice: ";

        choice = getInteger();

        switch (choice)
        {
            case 1:
                display();
                break;

            case 2:
                cout << "Enter value: ";
                push(getInteger());
                break;

            case 3:
                pop();
                break;

            case 4:
                top();
                break;

            case 5:
                cout << (empty() ? "Stack is empty.\n"
                                 : "Stack is not empty.\n");
                break;

            case 6:
                cout << "Size: " << size() << endl;
                break;

            case 7:
                balancedDelimiters();
                break;

            case 8:
                cout << "Returning to main menu.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 8);
}
