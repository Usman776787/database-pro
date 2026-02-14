#include <iostream>
#include <vector> 
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

Node* createLinkedList(vector<int> values) {
    Node* head = nullptr;
    Node* tail = nullptr;

    for (int value : values) {
        Node* newNode = new Node(value);
        if (!head) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}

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

void bubbleSort(Node* head) {
    if (!head) return;

    bool swapped;
    do {
        swapped = false;
        Node* current = head;

        while (current->next) {
            if (current->data > current->next->data) {
                swap(current->data, current->next->data);
                swapped = true;
            }
            current = current->next;
        }
    } while (swapped);
}

Node* merge(Node* left, Node* right) {
    if (!left) return right;
    if (!right) return left;

    if (left->data < right->data) {
        left->next = merge(left->next, right);
        return left;
    }
    else {
        right->next = merge(left, right->next);
        return right;
    }
}

Node* findMiddle(Node* head) {
    Node* slow = head;
    Node* fast = head->next;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

Node* mergeSort(Node* head) {
    if (!head || !head->next) return head;

    Node* middle = findMiddle(head);
    Node* rightHalf = middle->next;
    middle->next = nullptr;

    Node* left = mergeSort(head);
    Node* right = mergeSort(rightHalf);

    return merge(left, right);
}

Node* sortedInsert(Node* sortedHead, Node* newNode) {
    if (!sortedHead || newNode->data < sortedHead->data) {
        newNode->next = sortedHead;
        return newNode;
    }
    Node* current = sortedHead;
    while (current->next && current->next->data < newNode->data) {
        current = current->next;
    }
    newNode->next = current->next;
    current->next = newNode;
    return sortedHead;
}

Node* insertionSort(Node* head) {
    Node* sortedHead = nullptr;
    Node* current = head;

    while (current) {
        Node* nextNode = current->next;
        sortedHead = sortedInsert(sortedHead, current);
        current = nextNode;
    }

    return sortedHead;
}

Node* partition(Node* head, Node** left, Node** right) {
    Node* pivot = head;
    Node* current = head->next;

    while (current) {
        Node* nextNode = current->next;
        if (current->data < pivot->data) {
            current->next = *left;
            *left = current;
        }
        else {
            current->next = *right;
            *right = current;
        }
        current = nextNode;
    }
    return pivot;
}
void selectionSort(Node* head) {
    for (Node* current = head; current; current = current->next) {
        Node* minNode = current;

        // Find the minimum node in the remaining unsorted list
        for (Node* next = current->next; next; next = next->next) {
            if (next->data < minNode->data) {
                minNode = next;
            }
        }

        // Swap the data of the current node and the minimum node
        if (minNode != current) {
            swap(current->data, minNode->data);
        }
    }
}

void printLinkedList(Node* head) {
    Node* current = head;
    while (current) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL\n";
}

int main() {
    vector<int> values = { 4, 2, 7, 1, 3 };
    Node* head = createLinkedList(values);

    cout << "Original List: ";
    printLinkedList(head);

    // Linear Search
    int target = 7;
    if (linearSearch(head, target)) {
        cout << target << " is found in the list.\n";
    }
    else {
        cout << target << " is not in the list.\n";
    }

    // Sorting
    cout << "Sorting the list using selectionSort...\n";
    selectionSort(head);

    cout << "Sorted List: ";
    printLinkedList(head);
    return 0;
}