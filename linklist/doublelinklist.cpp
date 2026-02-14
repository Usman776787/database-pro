// #include <iostream>
// using namespace std;

// struct node {
//     int a;          // Value of the node
//     node* adress;   // Next node address (next pointer)
//     node* prev;     // Previous node address (prev pointer)
// };

// class DoublyLinkedList {
// private:
//     node* start, * current, * next;
// public:
//     DoublyLinkedList() {
//         start = current = next = NULL;
//     }

//     void create_node(int n) {
//         node* temp = new node;
//         temp->a = n;
//         temp->adress = NULL;
//         temp->prev = NULL;

//         if (start == NULL) {
//             start = temp;
//             current = start;
//         }
//         else {
//             current->adress = temp;
//             temp->prev = current;
//             current = temp;
//         }
//     }

//     void traverse() {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         current = start;
//         while (current != NULL) {
//             cout << current->a << " ";
//             current = current->adress;
//         }
//         cout << endl;
//     }

//     void remove_node(int pos) {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }

//         node* temp = start;

//         if (pos == 1) {  // Delete the first node
//             start = start->adress;
//             if (start != NULL)
//                 start->prev = NULL;
//             delete temp;
//             cout << "Node at position " << pos << " deleted from the start." << endl;
//             return;
//         }

//         // Traverse to the position
//         for (int i = 1; i < pos && temp != NULL; i++) {
//             temp = temp->adress;
//         }

//         if (temp == NULL) {
//             cout << "Position out of bounds." << endl;
//             return;
//         }
//         else if (temp->adress == NULL) {  // Delete the last node
//             temp->prev->adress = NULL;
//             delete temp;
//             cout << "Node at position " << pos << " deleted from the end." << endl;
//         }
//         else {  // Delete a middle node
//             temp->prev->adress = temp->adress;
//             temp->adress->prev = temp->prev;
//             delete temp;
//             cout << "Node at position " << pos << " deleted." << endl;
//         }
//     }

//     void search(int val) {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         current = start;
//         while (current != NULL) {
//             if (current->a == val) {
//                 cout << "Value " << val << " is present in the linked list." << endl;
//                 return;
//             }
//             current = current->adress;
//         }
//         cout << "Value " << val << " is not present in the linked list." << endl;
//     }

//     void display_menu() {
//         cout << "\n--- Doubly Linked List Operations ---" << endl;
//         cout << "1. Create Node" << endl;
//         cout << "2. Traverse List" << endl;
//         cout << "3. Delete Node" << endl;
//         cout << "4. Search Value" << endl;
//         cout << "5. Exit" << endl;
//         cout << "Enter your choice: ";
//     }
// };

// int main() {
//     DoublyLinkedList obj;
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
//     return 0;
// }

// #include <iostream>
// using namespace std;
// struct node {
//     int a;          // Value of the node
//     node* adress;   // Next node address (next pointer)
//     node* prev;     // Previous node address (prev pointer)
// };

// class DoublyLinkedList {
// private:
//     node* start, * current, * next;
// public:
//     DoublyLinkedList() {
//         start = current = next = NULL;
//     }

//     void create_node(int n) {
//         node* temp = new node;
//         temp->a = n;
//         temp->adress = NULL;
//         temp->prev = NULL;

//         if (start == NULL) {
//             start = temp;
//             current = start;
//         }
//         else {
//             current->adress = temp;
//             temp->prev = current;
//             current = temp;
//         }
//     }
//     void addNodeAtStart(int val) {
//         next = new node;
//         next->a = val;
//         next->adress = start;
//         start = next;
//     }
//     void node_between(int val, int position) {
//         node* newNode = new node;  // Create a new node
//         newNode->a = val;
//         newNode->adress = NULL;

//         if (position == 1) {
//             // If inserting at the start
//             newNode->adress = start;
//             start = newNode;
//         }
//         else {
//             current = start;
//             node* previous = NULL;
//             int currentPosition = 1;

//             // Traverse to the desired position or the end of the list
//             while (current != NULL && currentPosition < position) {
//                 previous = current;
//                 current = current->adress;
//                 currentPosition++;
//             }

//             // Insert the new node between previous and current
//             if (previous != NULL) {
//                 previous->adress = newNode;
//                 newNode->adress = current;
//             }
//             else {
//                 cout << " Invalid position !" << endl;
//                 delete newNode;
//             }
//         }
//     }

//     void traverse() {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         current = start;
//         while (current != NULL) {
//             cout << current->a << " ";
//             current = current->adress;
//         }
//         cout << endl;
//     }


//     void remove_node(int pos) {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }

//         node* temp = start;

//         if (pos == 1) {  // Delete the first node
//             start = start->adress;
//             if (start != NULL)
//                 start->prev = NULL;
//             delete temp;
//             cout << "Node at position " << pos << " deleted from the start." << endl;
//             return;
//         }

//         // Traverse to the position
//         for (int i = 1; i < pos && temp != NULL; i++) {
//             temp = temp->adress;
//         }

//         if (temp == NULL) {
//             cout << "Position out of bounds." << endl;
//             return;
//         }
//         else if (temp->adress == NULL) {  // Delete the last node
//             temp->prev->adress = NULL;
//             delete temp;
//             cout << "Node at position " << pos << " deleted from the end." << endl;
//         }
//         else {  // Delete a middle node
//             temp->prev->adress = temp->adress;
//             temp->adress->prev = temp->prev;
//             delete temp;
//             cout << "Node at position " << pos << " deleted." << endl;
//         }
//     }

//     void search(int val) {
//         if (start == NULL) {
//             cout << "The list is empty." << endl;
//             return;
//         }
//         current = start;
//         while (current != NULL) {
//             if (current->a == val) {
//                 cout << "Value " << val << " is present in the linked list." << endl;
//                 return;
//             }
//             current = current->adress;
//         }
//         cout << "Value " << val << " is not present in the linked list." << endl;
//     }

//     void display_menu() {
//         cout << "\n--- Doubly Linked List Operations ---" << endl;
//         cout << "1. Create Node" << endl;
//         cout << "2. Traverse List" << endl;
//         cout << "3. Delete Node" << endl;
//         cout << "4. Search Value" << endl;
//         cout << "5. Create Node at start" << endl;
//         cout << "6. Create Node between" << endl;
//         cout << "7. Exit" << endl;
//         cout << "Enter your choice: ";
//     }
// };

// int main() {
//     DoublyLinkedList obj;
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
//             cout << "enter value to insert:";
//             cin >> value;
//             obj.addNodeAtStart(value);
//             break;
//         case 6:
//             cout << "enetr value to add at any position:";
//             cin >> position;
//             cout << "enter value:";
//             cin >> value;
//             obj.node_between(value, position);
//             break;
            
//         case 7:
//             cout << "Exiting..." << endl;
//             return 0;

//         default:
//             cout << "Invalid choice. Please try again." << endl;
//         }
//     }
// }
#include <iostream>
using namespace std;

// Structure for a Node
struct Node {
    int data;
    Node* prev; // Pointer to the previous node
    Node* next; // Pointer to the next node

    // Constructor
    Node(int value) {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

// Class for Doubly Linked List
class DoublyLinkedList {
private:
    Node* head; // Pointer to the first node
    Node* tail; // Pointer to the last node

public:
    // Constructor
    DoublyLinkedList() {
        head = NULL;
        tail = NULL;
    }

    // 1. Insert at the head
    void insertAtHead(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) { // If the list is empty
            head = tail = newNode;
            return;
        }
        newNode->next = head; // Link the new node to the current head
        head->prev = newNode; // Link the current head back to the new node
        head = newNode;       // Update head
    }

    // 2. Insert at the tail
    void insertAtTail(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) { // If the list is empty
            head = tail = newNode;
            return;
        }
        tail->next = newNode; // Link the last node to the new node
        newNode->prev = tail; // Link the new node back to the last node
        tail = newNode;       // Update tail
    }

    // 3. Insert at a specific position
    void insertAtPosition(int position, int value) {
        if (position < 1) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (position == 1) {
            insertAtHead(value); // Insert at the head if position is 1
            return;
        }

        Node* newNode = new Node(value);
        Node* temp = head;

        for (int i = 1; i < position - 1; i++) {
            if (temp == NULL) {
                cout << "Position out of bounds!" << endl;
                return;
            }
            temp = temp->next;
        }

        if (temp->next == NULL) { // If inserting at the last position
            insertAtTail(value);
            return;
        }

        newNode->next = temp->next; // Link the new node to the next node
        newNode->prev = temp;       // Link the new node back to the previous node
        temp->next->prev = newNode; // Link the next node back to the new node
        temp->next = newNode;       // Link the current node to the new node
    }

    // 4. Delete from the head
    void deleteFromHead() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = head;
        if (head == tail) { // If there's only one node
            head = tail = NULL;
        } else {
            head = head->next; // Move head to the next node
            head->prev = NULL; // Unlink the old head
        }
        delete temp;
    }

    // 5. Delete from the tail
    void deleteFromTail() {
        if (tail == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = tail;
        if (head == tail) { // If there's only one node
            head = tail = NULL;
        } else {
            tail = tail->prev; // Move tail to the previous node
            tail->next = NULL; // Unlink the old tail
        }
        delete temp;
    }

    // 6. Delete from a specific position
    void deleteFromPosition(int position) {
        if (position < 1 || head == NULL) {
            cout << "Invalid position or list is empty!" << endl;
            return;
        }
        if (position == 1) {
            deleteFromHead();
            return;
        }

        Node* temp = head;
        for (int i = 1; i < position; i++) {
            if (temp == NULL) {
                cout << "Position out of bounds!" << endl;
                return;
            }
            temp = temp->next;
        }

        if (temp->next == NULL) { // If it's the last node
            deleteFromTail();
            return;
        }

        temp->prev->next = temp->next; // Unlink the node from the previous node
        temp->next->prev = temp->prev; // Unlink the node from the next node
        delete temp;
    }

    // 7. Search for a value
    void search(int value) {
        Node* temp = head;
        int position = 1;
        while (temp != NULL) {
            if (temp->data == value) {
                cout << "Value " << value << " found at position " << position << "." << endl;
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << "Value " << value << " not found in the list." << endl;
    }

    // 8. Display the list forward
    void displayForward() {
        if (head == NULL) {
            cout << "The list is empty." << endl;
            return;
        }
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // 9. Display the list backward
    void displayBackward() {
        if (tail == NULL) {
            cout << "The list is empty." << endl;
            return;
        }
        Node* temp = tail;
        while (temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }
        cout << "NULL" << endl;
    }

    // 10. Find the length of the list
    int length() {
        int count = 0;
        Node* temp = head;
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    // 11. Reverse the list
    void reverse() {
        Node* temp = NULL;
        Node* current = head;

        while (current != NULL) {
            temp = current->prev;      // Swap previous and next pointers
            current->prev = current->next;
            current->next = temp;
            current = current->prev;   // Move to the next node
        }

        if (temp != NULL) {
            head = temp->prev; // Update the head to the new first node
        }
    }
};

// Main Function
int main() {
    DoublyLinkedList list;
    int choice, value, position;

    while (true) {
        cout << "\n--- Doubly Linked List Operations ---" << endl;
        cout << "1. Insert at Head" << endl;
        cout << "2. Insert at Tail" << endl;
        cout << "3. Insert at Position" << endl;
        cout << "4. Delete from Head" << endl;
        cout << "5. Delete from Tail" << endl;
        cout << "6. Delete from Position" << endl;
        cout << "7. Search for Value" << endl;
        cout << "8. Display Forward" << endl;
        cout << "9. Display Backward" << endl;
        cout << "10. Find Length" << endl;
        cout << "11. Reverse List" << endl;
        cout << "12. Exit" << endl;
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
            list.displayForward();
            break;
        case 9:
            list.displayBackward();
            break;
        case 10:
            cout << "Length of the list: " << list.length() << endl;
            break;
        case 11:
            list.reverse();
            cout << "List reversed." << endl;
            break;
        case 12:
            cout << "Exiting..." << endl;
            return 0;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
