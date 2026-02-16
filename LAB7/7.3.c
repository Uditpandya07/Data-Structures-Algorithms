/*7.3 Write a menu driven program to implement circular
queue operations such as Enqueue, Dequeue, Traverse,
IsEmpty, IsFull using array.*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int cqueue[MAX], front = -1, rear = -1, size;

void enqueue(int x) {
    if ((front == 0 && rear == size - 1) || (rear + 1) % size == front) {
        printf("Queue is Full\n");
        return;
    }
    if (front == -1)
        front = rear = 0;
    else
        rear = (rear + 1) % size;
    cqueue[rear] = x;
}

void dequeue() {
    if (front == -1) {
        printf("Queue is Empty\n");
        return;
    }
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % size;
    }
    printf("Element deleted\n");
}

void traverse() {
    if (front == -1) {
        printf("Queue is Empty\n");
        return;
    }
    printf("CQueue: ");
    int i = front;
    while (1) {
        printf("%d ", cqueue[i]);
        if (i == rear) break;
        i = (i + 1) % size;
    }
    printf("\n");
}

void isEmpty() {
    if (front == -1)
        printf("Queue Empty: True\n");
    else
        printf("Queue Empty: False\n");
}

void isFull() {
    if ((front == 0 && rear == size - 1) || (rear + 1) % size == front)
        printf("Queue Full: True\n");
    else
        printf("Queue Full: False\n");
}

int main() {
    int option, x;
    printf("Enter Queue size: ");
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
// Enter Queue size: 3
// Main Menu
// 1. Enqueue
// 2. Dequeue
// 3. IsEmpty
// 4. IsFull
// 5. Traverse
// 6. Exit
 
// Enter option: 1
// Enter element: 25
// Enter option: 1
// Enter element: 36
// Enter option: 1
// Enter element: 42
// Enter option: 5
// CQueue: 25  36  42
// Enter option: 2
// Element deleted
// Enter option: 5
// CQueue:  36  42
// Enter option: 2
// Element deleted
// Enter option: 5
// CQueue:   42
// Enter option: 3
// Queue Empty: False