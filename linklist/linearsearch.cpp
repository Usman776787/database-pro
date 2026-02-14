//iterative method
#include <iostream>
using namespace std;

// Function to perform linear search on an array
bool linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return true; // Element found
        }
    }
    return false; // Element not found
}

int main() {
    int arr[] = {3, 6, -7, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array

    int target;
    cout << "Enter the element to search: ";
    cin >> target;

    if (linearSearch(arr, n, target)) {
        cout << "Element " << target << " found in the array." << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }

    return 0;
}
//with recursive method
#include <iostream>
using namespace std;

// Function to perform recursive linear search on an array
bool linearSearchRecursive(int arr[], int n, int target, int index = 0) {
    // Base case: if index is out of bounds, the element is not found
    if (index == n) {
        return false;
    }

    // Check if the current element matches the target
    if (arr[index] == target) {
        return true;
    }

    // Recursive call to search the next element
    return linearSearchRecursive(arr, n, target, index + 1);
}

int main() {
    int arr[] = {3, 6, -7, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array

    int target;
    cout << "Enter the element to search: ";
    cin >> target;

    if (linearSearchRecursive(arr, n, target)) {
        cout << "Element " << target << " found in the array." << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }

    return 0;
}

