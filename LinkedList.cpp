
#include "LinkedList.h"
#include "Input.h"

// Constructor
LinkedList::LinkedList()
{
    head = nullptr;
    listSize = 0;
}

// Destructor releases all nodes
LinkedList::~LinkedList()
{
    while (head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

// Display nodes and links
void LinkedList::display()
{
    Node* current = head;

    cout << "head -> ";

    while (current != nullptr)
    {
        cout << "[" << current->data << " | next] -> ";
        current = current->next;
    }

    cout << "nullptr\n";
    cout << "Size: " << listSize << endl;

    if (head == nullptr)
        cout << "Linked list is empty.\n";
}

// Search for a node
void LinkedList::search()
{
    cout << "Enter value to search for: ";
    int target = getInteger();

    Node* current = head;
    int index = 0;
    bool found = false;

    while (current != nullptr)
    {
        if (current->data == target)
        {
            cout << "Found at position " << index << endl;
            found = true;
        }

        current = current->next;
        index++;
    }

    if (!found)
        cout << "Value not found.\n";

    cout << "Time Complexity: O(n)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Insert at the beginning
void LinkedList::insertFront(int value)
{
    cout << "\n--- BEFORE INSERTION ---\n";
    display();

    Node* newNode = new Node(value);

    newNode->next = head;
    head = newNode;

    listSize++;

    cout << "Head now points to the new node.\n";

    cout << "\n--- AFTER INSERTION ---\n";
    display();

    cout << "Time Complexity: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Insert at the end
void LinkedList::insertEnd(int value)
{
    cout << "\n--- BEFORE INSERTION ---\n";
    display();

    Node* newNode = new Node(value);

    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        Node* current = head;

        while (current->next != nullptr)
            current = current->next;

        current->next = newNode;
    }

    listSize++;

    cout << "New node connected to the end.\n";

    cout << "\n--- AFTER INSERTION ---\n";
    display();

    cout << "Time Complexity: O(n)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Insert after the first matching value
void LinkedList::insertAfter(int target, int value)
{
    Node* current = head;

    while (current != nullptr &&
           current->data != target)
    {
        current = current->next;
    }

    if (current == nullptr)
    {
        cout << "Target node not found.\n";
        return;
    }

    cout << "\n--- BEFORE INSERTION ---\n";
    display();

    Node* newNode = new Node(value);

    newNode->next = current->next;
    current->next = newNode;

    listSize++;

    cout << "Updated next pointers to include new node.\n";

    cout << "\n--- AFTER INSERTION ---\n";
    display();

    cout << "Time Complexity: O(n) including search\n";
    cout << "Pointer update: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Insertion submenu
void LinkedList::insert()
{
    cout << "\n1. Insert at Front\n";
    cout << "2. Insert at End\n";
    cout << "3. Insert After a Value\n";
    cout << "4. Cancel\n";
    cout << "Enter choice: ";

    int choice = getInteger();

    if (choice == 4)
        return;

    if (choice < 1 || choice > 3)
    {
        cout << "Invalid choice.\n";
        return;
    }

    cout << "Enter new value: ";
    int value = getInteger();

    switch (choice)
    {
        case 1:
            insertFront(value);
            break;

        case 2:
            insertEnd(value);
            break;

        case 3:
            cout << "Insert after which value? ";
            insertAfter(getInteger(), value);
            break;
    }
}

// Delete the first node
void LinkedList::deleteFront()
{
    if (head == nullptr)
    {
        cout << "Cannot delete from an empty list.\n";
        return;
    }

    cout << "\n--- BEFORE DELETION ---\n";
    display();

    Node* temp = head;

    head = head->next;

    cout << "Deleting node: " << temp->data << endl;

    delete temp;
    listSize--;

    cout << "Head pointer updated.\n";

    cout << "\n--- AFTER DELETION ---\n";
    display();

    cout << "Time Complexity: O(1)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Delete first node containing a selected value
void LinkedList::deleteValue(int value)
{
    if (head == nullptr)
    {
        cout << "Linked list is empty.\n";
        return;
    }

    if (head->data == value)
    {
        deleteFront();
        return;
    }

    Node* current = head;

    while (current->next != nullptr &&
           current->next->data != value)
    {
        current = current->next;
    }

    if (current->next == nullptr)
    {
        cout << "Value not found.\n";
        return;
    }

    cout << "\n--- BEFORE DELETION ---\n";
    display();

    Node* temp = current->next;

    current->next = temp->next;

    cout << "Deleting node: " << temp->data << endl;

    delete temp;
    listSize--;

    cout << "Previous node now bypasses deleted node.\n";

    cout << "\n--- AFTER DELETION ---\n";
    display();

    cout << "Time Complexity: O(n)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Removal submenu
void LinkedList::remove()
{
    cout << "\n1. Delete Front\n";
    cout << "2. Delete Selected Value\n";
    cout << "3. Cancel\n";
    cout << "Enter choice: ";

    int choice = getInteger();

    switch (choice)
    {
        case 1:
            deleteFront();
            break;

        case 2:
            cout << "Enter value to delete: ";
            deleteValue(getInteger());
            break;

        case 3:
            break;

        default:
            cout << "Invalid choice.\n";
    }
}

// Clear all nodes
void LinkedList::clear()
{
    cout << "\n--- BEFORE CLEAR ---\n";
    display();

    while (head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    listSize = 0;

    cout << "\n--- AFTER CLEAR ---\n";
    display();

    cout << "All nodes released from memory.\n";
    cout << "Time Complexity: O(n)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Linked list submenu
void LinkedList::menu()
{
    int choice;

    do
    {
        cout << "\n===== LINKED LIST MENU =====\n";
        cout << "1. Display List\n";
        cout << "2. Search\n";
        cout << "3. Insert\n";
        cout << "4. Delete\n";
        cout << "5. Clear List\n";
        cout << "6. Return to Main Menu\n";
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
                clear();
                break;

            case 6:
                cout << "Returning to main menu.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 6);
}
