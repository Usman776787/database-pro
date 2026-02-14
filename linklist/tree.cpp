#include <iostream>
using namespace std;

// Definition of the node structure
struct node {
    int data;
    struct node* left;
    struct node* right;

    // Constructor to initialize the node with a value
    node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

/* Binary Tree Structure:
        1    
       /  \
      2    3 
     / \  / \
    4  5 6   7
*/

// Pre-order traversal: Root, Left Subtree, Right Subtree
void preorder(struct node* root) {
    if (root == nullptr) {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// In-order traversal: Left Subtree, Root, Right Subtree
void inorder(struct node* root) {
    if (root == nullptr) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Post-order traversal: Left Subtree, Right Subtree, Root
void postorder(struct node* root) {
    if (root == nullptr) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    // Creating the binary tree
    struct node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    // Traversal outputs
    cout << "Pre-order Traversal: ";
    preorder(root);
    cout << endl;

    cout << "In-order Traversal: ";
    inorder(root);
    cout << endl;

    cout << "Post-order Traversal: ";
    postorder(root);
    cout << endl;

    return 0;
}
