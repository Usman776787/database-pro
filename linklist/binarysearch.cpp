//with iterative method
#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int target) {
    int left = 0, right = n - 1; // Define the search boundaries

    while (left <= right) {
        int mid = left + (right - left) / 2; // Calculate the middle index

        if (arr[mid] == target) {
            return mid; // Return the index if the target is found
        }

        if (arr[mid] < target) {
            left = mid + 1; // Target is in the right half
        } else {
            right = mid - 1; // Target is in the left half
        }
    }

    return -1; // Return -1 if the target is not found
}

int main() {
    int arr[] = {-7, 2, 3, 5, 6}; // Sorted array
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    cout << "Enter the number to search: ";
    cin >> target;

    int result = binarySearch(arr, n, target);

    if (result != -1) {
        cout << "Element found at index " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
//with recursive 
#include <iostream>
using namespace std;

int binarySearchRecursive(int arr[], int left, int right, int target) {
    if (left > right) {
        return -1; // Base case: target not found
    }

    int mid = left + (right - left) / 2; // Calculate the middle index

    if (arr[mid] == target) {
        return mid; // Target found
    }

    if (arr[mid] < target) {
        // Target is in the right half
        return binarySearchRecursive(arr, mid + 1, right, target);
    } else {
        // Target is in the left half
        return binarySearchRecursive(arr, left, mid - 1, target);
    }
}

int main() {
    int arr[] = {-7, 2, 3, 5, 6}; // Sorted array
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    cout << "Enter the number to search: ";
    cin >> target;

    int result = binarySearchRecursive(arr, 0, n - 1, target);

    if (result != -1) {
        cout << "Element found at index " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
#include <iostream>
using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;
};

// Function to find the middle node
Node* getMiddle(Node* start, Node* end) {
    if (start == nullptr) {
        return nullptr;
    }

    Node* slow = start;
    Node* fast = start;

    while (fast != end && fast->next != end) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

// Recursive binary search function
Node* binarySearchLinkedList(Node* start, Node* end, int target) {
    if (start == nullptr || start == end) {
        return nullptr; // Base case: target not found
    }

    Node* mid = getMiddle(start, end);

    if (mid->data == target) {
        return mid; // Target found
    }

    if (mid->data < target) {
        return binarySearchLinkedList(mid->next, end, target); // Search in the right half
    } else {
        return binarySearchLinkedList(start, mid, target); // Search in the left half
    }
}

// Function to insert a new node at the end of the linked list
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

int main() {
    Node* head = nullptr;

    // Create a sorted linked list
    appendNode(head, -7);
    appendNode(head, 2);
    appendNode(head, 3);
    appendNode(head, 5);
    appendNode(head, 6);

    cout << "Linked List: ";
    printList(head);

    int target;
    cout << "Enter the number to search: ";
    cin >> target;

    Node* result = binarySearchLinkedList(head, nullptr, target);

    if (result != nullptr) {
        cout << "Element found with value: " << result->data << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
