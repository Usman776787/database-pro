// // circular linked list.cpp : This file contains the 'main' function. Program execution begins and ends there.
// //
// #include <iostream>
// using namespace std;

// struct node {
//     int a;
//     node* adress;
// };

// class CircularLinkedList {
// private:
//     node* start, * current, * next;
// public:
//     CircularLinkedList() {
//         start = current = next = NULL;
//     }

//     void create_node(int n) {
//         if (start == NULL) {
//             start = new node;
//             start->a = n;
//             start->adress = start;  // Point to itself
//             current = start;
//         }
//         else {
//             next = new node;
//             next->a = n;
//             next->adress = start;
//             current->adress = next;
//             current = next;
//         }
//     }

//     void traverse() {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         current = start;
//         do {
//             cout << current->a << " ";
//             current = current->adress;
//         } while (current != start);
//         cout << endl;
//     }

//     void remove_node(int pos) {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         node* previous, * temp;
//         temp = start;
//         previous = start;

//         if (pos == 1) {
//             while (next->adress != start) {
//                 next = next->adress;
//             }
//             start = start->adress;
//             next->adress = start;
//             delete temp;
//             cout << "Node at position " << pos << " deleted from the start." << endl;
//             return;
//         }
//         else {
//             // Traverse to the position
//             for (int i = 1; i < pos; i++) {
//                 previous = temp;
//                 temp = temp->adress;
//             }

//             if (temp == start) {
//                 cout << "Position out of bounds." << endl;
//                 return;
//             }
//             else {
//                 // Deleting a middle or last node
//                 previous->adress = temp->adress;
//                 delete temp;
//                 cout << "Node at position " << pos << " deleted." << endl;
//             }
//         }
//     }

//     void search(int val) {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         current = start;
//         do {
//             if (val == current->a) {
//                 cout << "Value " << val << " is present in the linked list." << endl;
//                 return;
//             }
//             current = current->adress;
//         } while (current != start);
//         cout << "Value " << val << " is not present in the linked list." << endl;
//     }

//     void display_menu() {
//         cout << "\n--- Circular Linked List Operations ---" << endl;
//         cout << "1. Create Node" << endl;
//         cout << "2. Traverse List" << endl;
//         cout << "3. Delete Node" << endl;
//         cout << "4. Search Value" << endl;
//         cout << "5. Exit" << endl;
//         cout << "Enter your choice: ";
//     }
// };

// int main() {
//     CircularLinkedList obj;
//     int choice, value, position;

//     while (true) {
//         obj.display_menu();
//         cin >> choice;

//         switch (choice) {
//         case 1:
//             cout << "Enter value to insert: ";
//             cin >> value;
//             obj.create_node(value);
//             cout << "Node created." << endl;
//             break;

//         case 2:
//             cout << "Traversing list: ";
//             obj.traverse();
//             break;

//         case 3:
//             cout << "Enter position of node to delete: ";
//             cin >> position;
//             obj.remove_node(position);
//             break;

//         case 4:
//             cout << "Enter value to search: ";
//             cin >> value;
//             obj.search(value);
//             break;

//         case 5:
//             cout << "Exiting..." << endl;
//             return 0;

//         default:
//             cout << "Invalid choice. Please try again." << endl;
//         }
//     }
//      return 0;
// }
#include <iostream>
using namespace std;

// Structure for a Node
struct Node {
    int data;
    Node* next;

    // Constructor
    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Class for Circular Linked List
class CircularLinkedList {
private:
    Node* tail; // Pointer to the last node

public:
    // Constructor
    CircularLinkedList() {
        tail = NULL;
    }

    // 1. Insert at the head
    void insertAtHead(int value) {
        Node* newNode = new Node(value);
        if (tail == NULL) { // If the list is empty
            tail = newNode;
            tail->next = newNode; // Point to itself
            return;
        }
        newNode->next = tail->next; // Point newNode to the current head
        tail->next = newNode;       // Update tail to point to the new head
    }

    // 2. Insert at the tail
    void insertAtTail(int value) {
        Node* newNode = new Node(value);
        if (tail == NULL) { // If the list is empty
            tail = newNode;
            tail->next = newNode; // Point to itself
            return;
        }
        newNode->next = tail->next; // Point newNode to the current head
        tail->next = newNode;       // Update tail's next pointer
        tail = newNode;             // Update tail
    }

    // 3. Insert at a specific position
    void insertAtPosition(int position, int value) {
        if (position < 1) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (position == 1) {
            insertAtHead(value);
            return;
        }

        Node* temp = tail->next; // Start from the head
        Node* newNode = new Node(value);

        for (int i = 1; i < position - 1; i++) {
            if (temp == tail) { // If position exceeds the length of the list
                cout << "Position out of bounds!" << endl;
                return;
            }
            temp = temp->next;
        }

        newNode->next = temp->next; // Link newNode to the next node
        temp->next = newNode;       // Link the current node to newNode

        if (temp == tail) { // If inserted at the last position
            tail = newNode; // Update tail
        }
    }

    // 4. Delete from the head
    void deleteFromHead() {
        if (tail == NULL) { // If the list is empty
            cout << "List is empty!" << endl;
            return;
        }
        Node* head = tail->next; // Get the head
        if (tail == head) {      // If there's only one node
            delete head;
            tail = NULL;
            return;
        }
        tail->next = head->next; // Update tail to point to the new head
        delete head;             // Delete the old head
    }

    // 5. Delete from the tail
    void deleteFromTail() {
        if (tail == NULL) { // If the list is empty
            cout << "List is empty!" << endl;
            return;
        }
        Node* head = tail->next;
        if (tail == head) { // If there's only one node
            delete tail;
            tail = NULL;
            return;
        }

        Node* temp = head;
        while (temp->next != tail) { // Traverse to the second-last node
            temp = temp->next;
        }
        temp->next = head; // Update the second-last node to point to the head
        delete tail;       // Delete the tail
        tail = temp;       // Update tail
    }

    // 6. Delete from a specific position
    void deleteFromPosition(int position) {
        if (position < 1 || tail == NULL) {
            cout << "Invalid position or list is empty!" << endl;
            return;
        }
        if (position == 1) {
            deleteFromHead();
            return;
        }

        Node* temp = tail->next; // Start from the head
        for (int i = 1; i < position - 1; i++) {
            if (temp == tail) { // If position exceeds the length of the list
                cout << "Position out of bounds!" << endl;
                return;
            }
            temp = temp->next;
        }

        Node* toDelete = temp->next;
        temp->next = toDelete->next;

        if (toDelete == tail) { // If deleting the last node
            tail = temp; // Update tail
        }
        delete toDelete;
    }

    // 7. Search for a value
    void search(int value) {
        if (tail == NULL) {
            cout << "The list is empty!" << endl;
            return;
        }
        Node* temp = tail->next; // Start from the head
        int position = 1;
        do {
            if (temp->data == value) {
                cout << "Value " << value << " found at position " << position << "." << endl;
                return;
            }
            temp = temp->next;
            position++;
        } while (temp != tail->next);

        cout << "Value " << value << " not found in the list." << endl;
    }

    // 8. Display the list
    void display() {
        if (tail == NULL) {
            cout << "The list is empty." << endl;
            return;
        }
        Node* temp = tail->next; // Start from the head
        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while (temp != tail->next);
        cout << "HEAD" << endl;
    }

    // 9. Find the length of the list
    int length() {
        if (tail == NULL) {
            return 0;
        }
        int count = 0;
        Node* temp = tail->next; // Start from the head
        do {
            count++;
            temp = temp->next;
        } while (temp != tail->next);
        return count;
    }
};

// Main Function
int main() {
    CircularLinkedList list;
    int choice, value, position;

    while (true) {
        cout << "\n--- Circular Linked List Operations ---" << endl;
        cout << "1. Insert at Head" << endl;
        cout << "2. Insert at Tail" << endl;
        cout << "3. Insert at Position" << endl;
        cout << "4. Delete from Head" << endl;
        cout << "5. Delete from Tail" << endl;
        cout << "6. Delete from Position" << endl;
        cout << "7. Search for Value" << endl;
        cout << "8. Display List" << endl;
        cout << "9. Find Length" << endl;
        cout << "10. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to insert at head: ";
            cin >> value;
            list.insertAtHead(value);
            break;
        case 2:
            cout << "Enter value to insert at tail: ";
            cin >> value;
            list.insertAtTail(value);
            break;
        case 3:
            cout << "Enter position and value to insert: ";
            cin >> position >> value;
            list.insertAtPosition(position, value);
            break;
        case 4:
            list.deleteFromHead();
            break;
        case 5:
            list.deleteFromTail();
            break;
        case 6:
            cout << "Enter position to delete: ";
            cin >> position;
            list.deleteFromPosition(position);
            break;
        case 7:
            cout << "Enter value to search: ";
            cin >> value;
            list.search(value);
            break;
        case 8:
            list.display();
            break;
        case 9:
            cout << "Length of the list: " << list.length() << endl;
            break;
        case 10:
            cout << "Exiting..." << endl;
            return 0;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
