#include <iostream>
#include <vector>
#include <limits>
#include <iomanip>

using namespace std;

// Read and validate integer input
static int getInteger() {
    int number;
    while(!(cin>>number)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter an integer: ";
    }
    return numeber;
}

// Constructor
LinkedList::LinkedList() {
    head(nullptr);
    listSize = 0
}

// Destructor 
LinkedList::~LinkedList() {
    Node* current = head;
    while (current!= nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

// Display the linked list
void LinkedList::display() {
    if(head == nullptr) {
        cout << "Linked List is empty.\n";
    }
    else {
        Node* current =head;
        cout << "List: ";
        while (current != nullptr) {
            cout << "[" << current->data << "] -> ";
            current = current->next;
        }
        cout << "nullptr\n";
    }
    cout << "Size: " << listSize << endl;
}

// Search for target value in LinkedList
void LinkedList::searh() {
    cout << "Enter value to search for: ";
    int target = getInteger();

    Node* current = head;
    int index = 0;
    bool targetFound = false;

    while(current!= nullptr) {
        if(current->data == target) {
            cout << "Value found at position " << index << endl;
            targetFound = true;
        }
        current = current->next;
        index++;
    }

    // Target not found
    if(!targetFound) {
        cout << "Value not found.\n";
    }

    cout << "Time Complexity: O(n)\n";
    cout << "Space complexity: O(1)\n";

}

// Insert a value to linked list
void LinkedList::insert() {
    cout << "Enter a value to insert: ";
    int value = getInteger();

    cout << "Enter a position (index from 0 to " << listSize << "): ";
    int index = getInteger();

    if (index < 0 || index > listSize) {
        cout << "Invalid position.\n";
        return;
    }

    cout << "\n-- Before Insertion --\n";
    display();

    Node* newNode = new Node(value);

    if (index == 0) {
        cout << "Linking next node [" << value << "] to current head.\n";
        newNode->next = head;
        head = newNode;
    }
    else {
        Node* current = head;
        // Traverse to the node right before the insertion point
        for (int i = 0; i < index - 1; i++) {
            cout << "Traversing past node [" << current->data << "] at position " << i << endl;
            current = current->next;
        }
        cout << "Inserting [" << value << "] after node [" << current->data << "]\n";
        newNode->next = current->next;
        current->next = newNode;
    }

    listSize++;

    cout << "\n--- After Insertion ---\n";
    display();
    cout << "Time Complexity: O(n) worst case (O(1) at head)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Remove a value
void LinkedList::remove() {
    if (head == nullptr) {
        cout << "Cannot remove from an empty list.\n";
        return;
    }

    cout << "Enter position to remove (0 to " << listSize - 1 << "): ";
    int index = getInteger();

    if (index < 0 || index >= listSize) {
        cout << "Invalid position.\n";
        return;
    }

    cout << "\n--- BEFORE REMOVAL ---\n";
    display();

    Node* toDelete = nullptr;

    if (index == 0) {
        toDelete = head;
        cout << "Removing head node: [" << toDelete->data << "]\n";
        head = head->next;
    } else {
        Node* current = head;
        // Traverse to the node right before the target node
        for (int i = 0; i < index - 1; i++) {
            cout << "Traversing past node [" << current->data << "] at position " << i << endl;
            current = current->next;
        }
        toDelete = current->next;
        cout << "Removing node: [" << toDelete->data << "] after [" << current->data << "]\n";
        current->next = toDelete->next;
    }

    delete toDelete;
    listSize--;

    cout << "\n--- AFTER REMOVAL ---\n";
    display();
    cout << "Time Complexity: O(n) worst case (O(1) at head)\n";
    cout << "Auxiliary Space: O(1)\n";
}

// Linked list submenu
void LinkedList::menu() {
    int choice;
    do {
        cout << "\n===== LINKED LIST MENU =====\n";
        cout << "1. Display List\n";
        cout << "2. Search for Value\n";
        cout << "3. Insert Value\n";
        cout << "4. Remove Value\n";
        cout << "5. Return to Main Menu\n";
        cout << "Enter your choice: ";
        choice = getInteger();

        switch (choice) {
            case 1: display(); break;
            case 2: search(); break;
            case 3: insert(); break;
            case 4: remove(); break;
            case 5: cout << "Returning to main menu.\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 5);
}

















