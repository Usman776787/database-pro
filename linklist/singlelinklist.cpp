#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    // Constructor
    Node(int value) {
        data = value;
        next = NULL;
    }
};

class SingleLinkedList {
private:
    Node* head;

public:
    SingleLinkedList() {
        head = NULL;
    }

    // 1. Add a node at the head
    void insertAtHead(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    // 2. Add a node at the tail
    void insertAtTail(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    // 3. Add a node at a specific position
    void insertAtPosition(int position, int value) {
        if (position < 1) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (position == 1) {
            insertAtHead(value);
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

        newNode->next = temp->next;
        temp->next = newNode;
    }

    // 4. Delete a node from the head
    void deleteFromHead() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // 5. Delete a node from the tail
    void deleteFromTail() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        if (head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }
        Node* temp = head;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }

    // 6. Delete a node from a specific position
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
        for (int i = 1; i < position - 1; i++) {
            if (temp == NULL || temp->next == NULL) {
                cout << "Position out of bounds!" << endl;
                return;
            }
            temp = temp->next;
        }

        Node* toDelete = temp->next;
        temp->next = toDelete->next;
        delete toDelete;
    }

    // 7. Search for a value in the list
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

    // 8. Display the list
    void display() {
        if (head == NULL) {
            cout << "The list is empty." << endl;
            return;
        }
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // 9. Find the length of the list
    int length() {
        int count = 0;
        Node* temp = head;
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    // 10. Reverse the list
    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* next = NULL;

        while (current != NULL) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }
};

int main() {
    SingleLinkedList list;
    int choice, value, position;

    while (true) {
        cout << "\n--- Single Linked List Operations ---" << endl;
        cout << "1. Insert at Head" << endl;
        cout << "2. Insert at Tail" << endl;
        cout << "3. Insert at Position" << endl;
        cout << "4. Delete from Head" << endl;
        cout << "5. Delete from Tail" << endl;
        cout << "6. Delete from Position" << endl;
        cout << "7. Search for Value" << endl;
        cout << "8. Display List" << endl;
        cout << "9. Find Length" << endl;
        cout << "10. Reverse List" << endl;
        cout << "11. Exit" << endl;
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
            list.reverse();
            cout << "List reversed." << endl;
            break;
        case 11:
            cout << "Exiting..." << endl;
            return 0;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
