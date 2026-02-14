#include <iostream>
using namespace std;

struct Node {
    int a;
    Node* adress; // Correct spelling from "adress" to "address"
};

class linkedlist {
private:
    Node* start, * current, * next;
    int size;

public:
    linkedlist() {
        start = current = next = NULL;
        size = 0;
    }

    // Add a new node to the linked list
    void addNode(int data) {
        if (start == NULL) {
            start = new Node;
            start->a = data;
            start->adress = NULL; // Fix spelling from "address" to "adress"
            current = start;
        } else {
            next = new Node;
            next->a = data;
            next->adress = NULL;
            current->adress = next;
            current = next;
        }
        size++;
    }

    // Display the linked list
    void display() {
        Node* temp = start;
        while (temp != NULL) {
            cout << temp->a << " -> ";
            temp = temp->adress;
        }
        cout << "NULL" << endl;
    }

    // Perform insertion sort on the linked list
    void insertionSort() {
        if (start == NULL || start->adress == NULL) {
            return; // List is already sorted or empty
        }

        Node* sorted = NULL;      // Start with an empty sorted list
        Node* current = start;    // Pointer to traverse the original list

        while (current != NULL) {
            Node* nextNode = current->adress; // Store the next node
            Node* prev = NULL;
            Node* temp = sorted;

            // Traverse the sorted list to find the correct position
            while (temp != NULL && temp->a < current->a) {
                prev = temp;
                temp = temp->adress;
            }

            // Insert the current node in the sorted list
            if (prev == NULL) {
                // Insert at the beginning
                current->adress = sorted;
                sorted = current;
            } else {
                // Insert between prev and temp
                current->adress = prev->adress;
                prev->adress = current;
            }

            current = nextNode; // Move to the next node in the original list
        }

        start = sorted; // Update start to point to the sorted list
    }
};

int main() {
    linkedlist obj;

    // Adding nodes
    obj.addNode(2);
    obj.addNode(-1);
    obj.addNode(1);
    obj.addNode(5);
    obj.addNode(3);

    cout << "Before Sorting: ";
    obj.display();

    // Sorting the linked list
    obj.insertionSort();

    cout << "After Insertion Sort: ";
    obj.display();

    return 0;
}

#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // Move elements of arr[0..i-1], that are greater than key, to one position ahead of their current position
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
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

    insertionSort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

