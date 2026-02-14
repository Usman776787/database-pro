#include <iostream>
using namespace std;

struct Node {
    int a;
    Node* adress;
};

class linkedlist {
private:
    Node* start;
    int size;

    // Splits the linked list into two halves and returns the second half
    Node* split(Node* head) {
        Node* slow = head;
        Node* fast = head->adress;
        while (fast != NULL && fast->adress != NULL) {
            slow = slow->adress;
            fast = fast->adress->adress;
        }
        Node* secondHalf = slow->adress;
        slow->adress = NULL; // Split the list
        return secondHalf;
    }

    // Merges two sorted linked lists
    Node* merge(Node* left, Node* right) {
        if (!left) return right;
        if (!right) return left;

        Node* result = NULL;

        if (left->a <= right->a) {
            result = left;
            result->adress = merge(left->adress, right);
        } else {
            result = right;
            result->adress = merge(left, right->adress);
        }
        return result;
    }

    // Recursive merge sort function
    Node* mergeSort(Node* head) {
        if (!head || !head->adress) {
            return head; // Base case: single node or empty list
        }

        Node* secondHalf = split(head); // Split the list into two halves
        Node* left = mergeSort(head);  // Sort the first half
        Node* right = mergeSort(secondHalf); // Sort the second half

        return merge(left, right); // Merge the sorted halves
    }

public:
    linkedlist() {
        start = NULL;
        size = 0;
    }

    void addNode(int data) {
        if (start == NULL) {
            start = new Node;
            start->a = data;
            start->adress = NULL;
        } else {
            Node* temp = start;
            while (temp->adress != NULL) {
                temp = temp->adress;
            }
            Node* newNode = new Node;
            newNode->a = data;
            newNode->adress = NULL;
            temp->adress = newNode;
        }
        size++;
    }

    void display() {
        Node* temp = start;
        while (temp != NULL) {
            cout << temp->a << " ";
            temp = temp->adress;
        }
        cout << endl;
    }

    void mergeSort() {
        start = mergeSort(start); // Call recursive merge sort
    }
};

int main() {
    linkedlist obj;
    obj.addNode(2);
    obj.addNode(-1);
    obj.addNode(1);
    obj.addNode(5);
    obj.addNode(3);

    cout << "Before Sorting: ";
    obj.display();

    obj.mergeSort();

    cout << "After Merge Sort: ";
    obj.display();
}
// #include <iostream>
// using namespace std;

// // Function to merge two halves
// void merge(int arr[], int lb, int mid, int ub) {
//     int i = lb, j = mid + 1, k = 0;
//     int size = ub - lb + 1;
//     int b[size]; // Temporary array to store merged results

//     // Merge the two halves into b[]
//     while (i <= mid && j <= ub) {
//         if (arr[i] <= arr[j]) {
//             b[k++] = arr[i++];
//         } else {
//             b[k++] = arr[j++];
//         }
//     }

//     // Copy remaining elements from the first half
//     while (i <= mid) {
//         b[k++] = arr[i++];
//     }

//     // Copy remaining elements from the second half
//     while (j <= ub) {
//         b[k++] = arr[j++];
//     }

//     // Copy back the merged elements into the original array
//     for (int x = 0; x < size; x++) {
//         arr[lb + x] = b[x];
//     }
// }

// // Function to perform merge sort
// void mergesort(int arr[], int lb, int ub) {
//     if (lb < ub) {
//         int mid = lb + (ub - lb) / 2; // Avoid overflow for large indices
//         mergesort(arr, lb, mid);
//         mergesort(arr, mid + 1, ub);
//         merge(arr, lb, mid, ub);
//     }
// }

// int main() {
//     int n;

//     // Input size of the array
//     cout << "Enter the number of elements: ";
//     cin >> n;

//     int arr[n];

//     // Input array elements
//     cout << "Enter the elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     // Perform merge sort
//     mergesort(arr, 0, n - 1);

//     // Output sorted array
//     cout << "Sorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }

