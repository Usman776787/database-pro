#include <stdio.h>
#include <stdlib.h>
using namespace std;
struct stack
{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void push(struct stack* ptr, int val){
    if (isFull(ptr)){
        printf("stack overflow! cannot push %d to the stack\n",val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top]=val;
    }
}
int pop(struct stack* ptr){
    if (isEmpty(ptr)){
        printf("stack underflow! cannot push  to the stack\n");
        return -1; 
    }
    else{
        int val=ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
int main()
{
    struct stack *sp = (struct stack *) malloc(sizeof(struct stack));
    sp->size = 10;
    sp->top = -1;
    sp->arr = (int *) malloc(sp->size * sizeof(int));
    printf("stack has been created succesfully\n");
    printf("Before pushing:full %d\n",isFull(sp));
    printf("Before pushing:empty %d\n",isEmpty(sp));
    push(sp,67);
    push(sp,67);
    push(sp,3);
    push(sp,67);
    push(sp,67);
    push(sp,67);
    push(sp,13);
    push(sp,12);
    push(sp,3);
    push(sp,4);//--->pushed 10 values ---.last in first out
    //push(sp,2);//stack overflow
    printf("After pushing:full %d\n",isFull(sp));
    printf("After pushing:empty %d\n",isEmpty(sp));
    printf("pop %d from the stack\n",pop(sp));
    return 0;
}
