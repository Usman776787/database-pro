#include <iostream>

// Node structure for linked list
struct Node {
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

// Function to create a linked list
Node* createLinkedList() {
    Node* head = new Node(4);
    Node* second = new Node(2);
    Node* third = new Node(7);
    Node* fourth = new Node(1);
    Node* fifth = new Node(3);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;

    return head;
}

// Function to perform linear search on linked list
bool linearSearch(Node* head, int target) {
    Node* current = head;
    while (current) {
        if (current->data == target) {
            return true; // Target found
        }
        current = current->next;
    }
    return false; // Target not found
}

// Function to perform bubble sort on linked list
void bubbleSort(Node* head) {
    if (!head) return; // Handle empty list

    bool swapped;
    Node* current;
    do {
        swapped = false;
        current = head;

        while (current->next) {
            if (current->data > current->next->data) {
                std::swap(current->data, current->next->data);
                swapped = true;
            }
            current = current->next;
        }
    } while (swapped);
}

// Function to perform selection sort on linked list
void selectionSort(Node* head) {
    Node* current = head;
    while (current) {
        Node* minNode = current;
        Node* nextNode = current->next;

        // Find the minimum node in the remaining unsorted list
        while (nextNode) {
            if (nextNode->data < minNode->data) {
                minNode = nextNode;
            }
            nextNode = nextNode->next;
        }

        // Swap the data of the current node and the minimum node
        if (minNode != current) {
            std::swap(current->data, minNode->data);
        }

        current = current->next;
    }
}

// Function to print linked list
void printLinkedList(Node* head) {
    Node* current = head;
    while (current) {
        std::cout << current->data << " -> ";
        current = current->next;
    }
    std::cout << "NULL\n";
}

// Main function
int main() {
    Node* head = createLinkedList();

    int choice;
    do {
        std::cout << "\nLinked List Menu:\n";
        std::cout << "1. Print Linked List\n";
        std::cout << "2. Linear Search\n";
        std::cout << "3. Bubble Sort\n";
        std::cout << "4. Selection Sort\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Linked List: ";
                printLinkedList(head);
                break;
            case 2: {
                int target;
                std::cout << "Enter the target value: ";
                std::cin >> target;

                if (linearSearch(head, target)) {
                    std::cout << target << " is found in the list.\n";
                } else {
                    std::cout << target << " is not in the list.\n";
                }
                break;
            }
            case 3:
                std::cout << "Sorting the list using bubble sort...\n";
                bubbleSort(head);
                std::cout << "Sorted Linked List: ";
                printLinkedList(head);
                break;
            case 4:
                std::cout << "Sorting the list using selection sort...\n";
                selectionSort(head);
                std::cout << "Sorted Linked List: ";
                printLinkedList(head);
                break;
            case 5:
                std::cout << "Exiting...\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}