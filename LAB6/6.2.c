// 6.2 Write a menu driven program to create a stack using linked list and perform the following operation using function
// a. Push
// b. Pop
// c. IsEmpty
// d. display the stack elements
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL; 
void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Stack Overflow (Memory not allocated)\n");
        return;
    }
    newNode->data = value;
    newNode->next = top;  
    top = newNode;        
    printf("%d pushed into the stack\n", value);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow (No element to pop)\n");
        return;
    }
    struct Node* temp = top;
    int poppedValue = temp->data;
    top = top->next;  
    free(temp);
    printf("%d deleted from Stack\n", poppedValue);
}
void isEmpty() {
    if (top == NULL)
        printf("Stack is EMPTY\n");
    else
        printf("Stack is NOT EMPTY\n");
}
void traverse() {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    struct Node* temp = top;
    printf("Stack: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, value;
    while (1) {
        printf("\nMain Menu\n");
        printf("1. Push\n2. Pop\n3. IsEmpty\n4. Traverse\n5. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to be pushed into the stack: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                isEmpty();
                break;
            case 4:
                traverse();
                break;
            case 5:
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
// 4. Traverse
// 5. Exit
 
// Enter option: 1
// Enter element to be pushed into the stack: 12
// Enter option: 1
// Enter element to be pushed into the stack: 35
// Enter option: 1
// Enter element to be pushed into the stack: 24
// Enter option: 1
// Enter element to be pushed into the stack: 8
// Enter option: 1
// Enter element to be pushed into the stack: 41
// Enter option: 4
// Stack: 41  8  24  35  12
// Enter option: 2
// 41 deleted from stack