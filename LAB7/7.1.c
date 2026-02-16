/*7.1 Write a menu driven program to create a linear queue using
array and perform Enqueue, Dequeue, Traverse, IsEmpty, IsFull operations*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int queue[MAX], 
front = -1, 
rear = -1, 
size;

void enqueue(int x) {
    if (rear == size - 1)
        printf("Queue is Full\n");
    else {
        if (front == -1) 
        front = 0;
        queue[++rear] = x;
    }
}

void dequeue() {
    if (front == -1 || front > rear)
        printf("Queue is Empty\n");
    else {
        printf("Element deleted\n");
        front++;
    }
}

void traverse() {
    if (front == -1 || front > rear)
        printf("Queue is Empty\n");
    else {
        printf("Queue: ");
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

void isEmpty() {
    if (front == -1 || front > rear)
        printf("Queue is Empty\n");
    else
        printf("Queue is not Empty\n");
}

void isFull() {
    if (rear == size - 1)
        printf("Queue is Full\n");
    else
        printf("Queue is not Full\n");
}

int main() {
    int option, x;
    printf("Enter the size of Queue: ");
    scanf("%d", &size);
    while (1) {
        printf("Main Menu\n");
        printf("1. Enqueue\n2. Dequeue\n3. IsEmpty\n4. IsFull\n5. Traverse\n6. Exit\n");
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
                isFull();
                break;
            case 5:
                traverse();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid option\n");
        }
    }
    return 0;
}

// Input/Output:
// Enter the size of Queue: 5
// Main Menu
// 1. Enqueue
// 2. Dequeue
// 3. IsEmpty
// 4. IsFull
// 5. Traverse
// 6. Exit
 
// Enter option: 1
// Enter element: 15
// Enter option: 1
// Enter element: 23
// Enter option: 1
// Enter element: 40
// Enter option: 5
// Queue: 15  23  40
// Enter option: 2
// Element deleted
// Enter option: 5
// Queue:  23  40