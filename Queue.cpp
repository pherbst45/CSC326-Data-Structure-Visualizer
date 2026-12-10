
#include "Queue.h"
#include "Input.h"
#include <iomanip>

// Constructor
Queue::Queue()
{
    frontIndex = 0;
    rearIndex = -1;
    count = 0;
}

bool Queue::empty() const
{
    return count == 0;
}

bool Queue::full() const
{
    return count == CAPACITY;
}

int Queue::size() const
{
    return count;
}

// Display logical queue and physical indexes
void Queue::display()
{
    if (empty())
    {
        cout << "Queue is empty.\n";
    }
    else
    {
        cout << "Front -> ";

        for (int i = 0; i < count; i++)
        {
            int index = (frontIndex + i) % CAPACITY;

            cout << "[" << data[index] << "] ";
        }

        cout << "<- Rear\n";
    }

    cout << "\nPhysical array:\n";
    cout << "Index: ";

    for (int i = 0; i < CAPACITY; i++)
        cout << setw(12) << i;

    cout << "\nValue: ";

    for (int i = 0; i < CAPACITY; i++)
    {
        bool occupied = false;

        for (int j = 0; j < count; j++)
        {
            if ((frontIndex + j) % CAPACITY == i)
                occupied = true;
        }

        if (occupied)
            cout << setw(12) << data[i];
        else
            cout << setw(12) << "-";
    }

    cout << endl;

    if (!empty())
    {
        cout << "Front index: " << frontIndex << endl;
        cout << "Rear index: " << rearIndex << endl;
    }
    else
    {
        cout << "Front index: None\n";
        cout << "Rear index: None\n";
    }

    cout << "Size: " << count << endl;
    cout << "Capacity: " << CAPACITY << endl;

    if (full())
        cout << "Queue is full.\n";
}

// Add an element at the rear
void Queue::enqueue(int value)
{
    if (full())
    {
        cout << "Queue overflow. Queue is full.\n";
        return;
    }

    cout << "\n--- BEFORE ENQUEUE ---\n";
    display();

    int oldRear = rearIndex;

    rearIndex = (rearIndex + 1) % CAPACITY;

    if (oldRear == CAPACITY - 1 && rearIndex == 0)
        cout << "Rear index wrapped around to 0.\n";

    data[rearIndex] = value;

    count++;

    cout << "\n--- AFTER ENQUEUE ---\n";
    display();

    cout << "Time Complexity: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Remove an element from the front
void Queue::dequeue()
{
    if (empty())
    {
        cout << "Queue underflow. Queue is empty.\n";
        return;
    }

    cout << "\n--- BEFORE DEQUEUE ---\n";
    display();

    cout << "Removed: " << data[frontIndex] << endl;

    frontIndex = (frontIndex + 1) % CAPACITY;

    if (frontIndex == 0)
        cout << "Front index wrapped around to 0.\n";

    count--;

    if (count == 0)
    {
        frontIndex = 0;
        rearIndex = -1;
    }

    cout << "\n--- AFTER DEQUEUE ---\n";
    display();

    cout << "Time Complexity: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Display front element
void Queue::front()
{
    if (empty())
    {
        cout << "Queue underflow. Queue is empty.\n";
        return;
    }

    cout << "Front element: " << data[frontIndex] << endl;
    cout << "Time Complexity: O(1)\n";
}

// Display rear element
void Queue::back()
{
    if (empty())
    {
        cout << "Queue underflow. Queue is empty.\n";
        return;
    }

    cout << "Rear element: " << data[rearIndex] << endl;
    cout << "Time Complexity: O(1)\n";
}

// Queue submenu
void Queue::menu()
{
    int choice;

    do
    {
        cout << "\n===== QUEUE MENU =====\n";
        cout << "1. Display Queue\n";
        cout << "2. Enqueue\n";
        cout << "3. Dequeue\n";
        cout << "4. Front\n";
        cout << "5. Back\n";
        cout << "6. Check Empty\n";
        cout << "7. Size\n";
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
                enqueue(getInteger());
                break;

            case 3:
                dequeue();
                break;

            case 4:
                front();
                break;

            case 5:
                back();
                break;

            case 6:
                cout << (empty() ? "Queue is empty.\n"
                                 : "Queue is not empty.\n");
                break;

            case 7:
                cout << "Size: " << size() << endl;
                break;

            case 8:
                cout << "Returning to main menu.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 8);
}
