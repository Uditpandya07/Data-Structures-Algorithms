/* 7.2 Write a menu driven program to implement linear queue 
operations such as Enqueue, Dequeue,  IsEmpty, Traverse using
single linked list.*/

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;
    if (rear == NULL) {
        front = rear = temp;
    } else {
        rear->next = temp;
        rear = temp;
    }
}

void dequeue() {
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }
    struct Node* temp = front; 
    front = front->next;
    if (front == NULL) 
    rear = NULL;
    free(temp);
    printf("Element deleted\n");
}

void traverse() {
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }
    struct Node* temp = front;
    printf("Queue: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void isEmpty() {
    if (front == NULL)
        printf("Queue is Empty\n");
    else
        printf("Queue is not Empty\n");
}

int main() {
    int option, x;
    while (1) {
        printf("Main Menu\n");
        printf("1. Enqueue\n2. Dequeue\n3. IsEmpty\n4. Traverse\n5. Exit\n");
        printf("Enter option: ");
        scanf("%d", &option);
        switch (option) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                enqueue(x);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                isEmpty();
                break;
            case 4:
                traverse();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid option\n");
        }
    }
    return 0;
}

// Input/Output:
// Main Menu
// 1. Enqueue
// 2. Dequeue
// 3. IsEmpty
// 4. Traverse
// 5. Exit
 
// Enter option: 1
// Enter element: 55
// Enter option: 1
// Enter element: 23
// Enter option: 1
// Enter element: 46
// Enter option: 4
// Queue: 55  23  46
// Enter option: 2
// Element deleted
// Enter option: 4
// Queue:  23  46