// 6.1 Write a menu driven program to create a stack using array and perform the following operation using function
// a. Push
// b. Pop
// c. check stack is empty or not
// d. check stack is full or not
// e. display stack elements
#include <stdio.h>
#include <stdlib.h>
#define SIZE 5  // Maximum size of stack

int stack[SIZE];
int top = -1;  // Initially stack is empty

// Function to push an element
void push(int element) {
    if (top == SIZE - 1) {
        printf("Stack Overflow! Cannot push %d\n", element);
    } else {
        top++;
        stack[top] = element;
        printf("%d pushed into the stack\n", element);
    }
}

// Function to pop an element
void pop() {
    if (top == -1) {
        printf("Stack Underflow! Cannot pop\n");
    } else {
        printf("%d deleted from Stack\n", stack[top]);
        top--;
    }
}

// Function to check if stack is empty
int isEmpty() {
    return top == -1;
}

// Function to check if stack is full
int isFull() {
    return top == SIZE - 1;
}

// Function to display stack elements
void traverse() {
    if (isEmpty()) {
        printf("Stack is empty\n");
    } else {
        printf("Stack: ");
        for (int i = top; i >= 0; i--) {
            printf("%d  ", stack[i]);
        }
        printf("\n");
    }
}

// Main function
int main() {
    int choice, element;
    while (1) {
        printf("\nMain Menu\n");
        printf("1. Push\n2. Pop\n3. IsEmpty\n4. IsFull\n5. Traverse\n6. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to be pushed into the stack: ");
                scanf("%d", &element);
                push(element);
                break;
            case 2:
                pop();
                break;
            case 3:
                printf("Stack empty: %s\n", isEmpty() ? "True" : "False");
                break;
            case 4:
                printf("Stack full: %s\n", isFull() ? "True" : "False");
                break;
            case 5:
                traverse();
                break;
            case 6:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid option! Try again.\n");
        }
    }
    return 0;
}
// Input/Output:
 
// Main Menu
// 1. Push
// 2. Pop
// 3. IsEmpty
// 4. IsFull
// 5. Traverse
// 6. Exit
 
// Enter option: 1
// Enter element to be pushed into the stack: 22
// Enter option: 1
// Enter element to be pushed into the stack: 33
// Enter option: 1
// Enter element to be pushed into the stack: 44
// Enter option: 1
// Enter element to be pushed into the stack: 88
// Enter option: 1
// Enter element to be pushed into the stack: 66
// Enter option: 5
// Stack: 66  88  44  33  22
// Enter option: 2
// 66 deleted from Stack
// Enter option: 3
// Stack empty: False