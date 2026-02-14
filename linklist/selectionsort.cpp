#include <iostream>
using namespace std;

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // Find the index of the minimum element in the remaining unsorted array
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element of the unsorted part
        swap(arr[minIndex], arr[i]);
    }
}

int main() {
    int arr[] = {3, 6, -7, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array

    cout << "Original array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    selectionSort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;
};

// Function to append a node to the linked list
void appendNode(Node*& head, int data) {
    Node* newNode = new Node{data, nullptr};
    if (head == nullptr) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

// Function to print the linked list
void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Function to perform selection sort on a linked list
void selectionSort(Node* head) {
    if (head == nullptr) return; // Empty list, no sorting needed

    Node* start = head;
    while (start != nullptr) {
        Node* minNode = start;
        Node* current = start->next;

        // Find the node with the minimum value in the remaining list
        while (current != nullptr) {
            if (current->data < minNode->data) {
                minNode = current;
            }
            current = current->next;
        }

        // Swap data between start node and the minNode found
        if (minNode != start) {
            swap(start->data, minNode->data);
        }

        // Move the start pointer to the next node
        start = start->next;
    }
}

int main() {
    Node* head = nullptr;

    // Create a linked list
    appendNode(head, 3);
    appendNode(head, 6);
    appendNode(head, -7);
    appendNode(head, 2);
    appendNode(head, 5);

    cout << "Original Linked List: ";
    printList(head);

    selectionSort(head);

    cout << "Sorted Linked List: ";
    printList(head);

    return 0;
}
