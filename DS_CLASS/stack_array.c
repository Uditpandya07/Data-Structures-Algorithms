#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Stack structure using array
typedef struct Stack {
    int items[MAX]; // Array to store stack elements
    int top;        // Index of the top element
} Stack;

// Initialize the stack
void initStack(Stack* stack) {
    stack->top = -1;
}

// Check if the stack is full
int isFull(Stack* stack) {
    return stack->top == MAX - 1;
}

// Check if the stack is empty
int isEmpty(Stack* stack) {
    return stack->top == -1;
}

// Push an element onto the stack
void push(Stack* stack, int item) {
    if (isFull(stack)) {
        printf("Stack Overflow\n");
        return;
    }
    stack->items[++(stack->top)] = item;
    printf("%d pushed to stack\n", item);
}

// Pop an element from the stack
int pop(Stack* stack) {
    if (isEmpty(stack)) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack->items[(stack->top)--];
}

// Peek at the top element of the stack
int peek(Stack* stack) {
    if (isEmpty(stack)) {
        printf("Stack is empty\n");
        return -1;
    }
    return stack->items[stack->top];
}

int main() {
    Stack stack;
    initStack(&stack); // Initialize stack

    push(&stack, 10);  // Push 10
    push(&stack, 20);  // Push 20

    printf("%d popped from stack\n", pop(&stack)); // Pop and print
    printf("Top element is %d\n", peek(&stack));   // Peek and print
    return 0;
}