#include <iostream>
using namespace std;

// Node structure
struct node {
public:
    int val;
    node* next;

    // Constructor
    node(int data) {
        val = data;
        next = NULL;
    }
};

// Insert at head function
void insertathead(node*& head, int val) {
    node* newnode = new node(val); // Create a new node
    newnode->next = head;          // Point the new node to the current head
    head = newnode;                // Update head to the new node
}

// Insert at tail function
void insertattail(node*& head, int val) {
    node* newnode = new node(val); // Create a new node
    if (head == NULL) {            // If the list is empty, make newnode the head
        head = newnode;
        return;
    }
    node* temp = head;
    while (temp->next != NULL) {   // Traverse to the end of the list
        temp = temp->next;
    }
    temp->next = newnode;          // Point the last node to the new node
}

// Display the linked list
void display(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->val << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    node* head = NULL;

    // Insert elements at the head
    insertathead(head, 2);
    display(head);

    insertathead(head, 3);
    display(head);

    // Insert elements at the tail
    insertattail(head, 4);
    display(head);

    insertattail(head, 5);
    display(head);

    return 0;
}

