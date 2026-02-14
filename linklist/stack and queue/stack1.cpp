#include<iostream>
#include<stdio.h>
#include<stdlib.h>
using namespace std;
struct stack{
    int size;
    int top;
    int *arr;
};
int isempty(struct stack*ptr){//stack is empty
    if(ptr->top ==-1){
        return 1;
    }
    else{
        return 0;
    }
}
int isfull(struct stack*ptr){//stack is full
    if(ptr->top ==ptr->size-1){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
// struct stack s;
// s.top=-1;
// s.size=8;
// s.arr=(int *)malloc(s.size * sizeof(int));

//using pointer function call by reference
struct stack *s;
s->top=-1;//for empty stack
s->size=8;
s->arr=(int *)malloc(s->size * sizeof(int));

//push the element in stack
s->arr[0]=7;
s->top++;
//check if stack is empty
if(isempty(s)){
    cout<<"stack is empty";
}
else{
    cout<<"stack is not empty";
}
}

#include <iostream>
#include <stack>
using namespace std;

// Function to demonstrate push operation
void pushElements(stack<int>& s, int elements[], int size) {
    for (int i = 0; i < size; i++) {
        s.push(elements[i]);
        cout << "Pushed " << elements[i] << " onto the stack." << endl;
    }
}

// Function to demonstrate pop operation
void popElements(stack<int>& s) {
    cout << "Popping elements from the stack:" << endl;
    while (!s.empty()) {
        cout << s.top() << " " << endl;
        s.pop();
    }
}

// Function to demonstrate peek/top operation
void peekElement(stack<int>& s) {
    if (!s.empty()) {
        cout << "Top element is: " << s.top() << endl;
    } else {
        cout << "Stack is empty." << endl;
    }
}

// Function to demonstrate size operation
void displaySize(stack<int>& s) {
    cout << "Size of the stack: " << s.size() << endl;
}

// Function to check if stack is empty
void checkEmpty(stack<int>& s) {
    if (s.empty()) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack is not empty." << endl;
    }
}

int main() {
    stack<int> s;

    int elements[] = {10, 20, 30, 40, 50};
    int size = sizeof(elements) / sizeof(elements[0]);

    // Push elements onto the stack
    pushElements(s, elements, size);

    // Display size
    displaySize(s);

    // Peek at the top element
    peekElement(s);

    // Check if stack is empty
    checkEmpty(s);

    // Pop elements from the stack
    popElements(s);

    // Check if stack is empty after popping
    checkEmpty(s);

    return 0;
}