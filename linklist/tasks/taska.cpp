#include <iostream>
using namespace std;

// Function to perform In-order traversal (Left, Root, Right)
void inOrderTraversal(int tree[], int index, int n) {
    if (index >= n) return;  // Out of bounds for the array

    // Traverse the left subtree
    inOrderTraversal(tree, 2 * index + 1, n);  // Left child index = 2 * index + 1
    // Visit the root node
    cout << tree[index] << " ";
    // Traverse the right subtree
    inOrderTraversal(tree, 2 * index + 2, n);  // Right child index = 2 * index + 2
}

// Function to perform Pre-order traversal (Root, Left, Right)
void preOrderTraversal(int tree[], int index, int n) {
    if (index >= n) return;  // Out of bounds for the array

    // Visit the root node
    cout << tree[index] << " ";
    // Traverse the left subtree
    preOrderTraversal(tree, 2 * index + 1, n);  // Left child index = 2 * index + 1
    // Traverse the right subtree
    preOrderTraversal(tree, 2 * index + 2, n);  // Right child index = 2 * index + 2
}

// Function to perform Post-order traversal (Left, Right, Root)
void postOrderTraversal(int tree[], int index, int n) {
    if (index >= n) return;  // Out of bounds for the array

    // Traverse the left subtree
    postOrderTraversal(tree, 2 * index + 1, n);  // Left child index = 2 * index + 1
    // Traverse the right subtree
    postOrderTraversal(tree, 2 * index + 2, n);  // Right child index = 2 * index + 2
    // Visit the root node
    cout << tree[index] << " ";
}

int main() {
    int n;

    // Input the number of nodes
    cout << "Enter the number of nodes: ";
    cin >> n;

    // Create an array (complete binary tree representation)
    int* tree = new int[n];  // Dynamically allocate memory for the array

    // Input the values for the nodes of the binary tree
    cout << "Enter the values of the binary tree nodes: ";
    for (int i = 0; i < n; i++) {
        cin >> tree[i];
    }

    // Perform and display the traversals
    cout << "\nIn-order Traversal: ";
    inOrderTraversal(tree, 0, n);
    cout << endl;

    cout << "Pre-order Traversal: ";
    preOrderTraversal(tree, 0, n);
    cout << endl;

    cout << "Post-order Traversal: ";
    postOrderTraversal(tree, 0, n);
    cout << endl;

    // Free the allocated memory
    delete[] tree;

    return 0;
}
