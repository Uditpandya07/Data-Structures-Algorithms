/*8.1 Write a menu driven program to implement Deques 
(both Input-restricted and output-restricted) and perform
operations such as Enqueue, Dequeue, Peek, IsEmpty, IsFull
using static array.*/
 
#include <stdio.h>
#include <stdlib.h>
#define MAX 10   

int deque[MAX];
int front = -1, rear = -1;

int isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}

void insertRight(int x) {
    if (isFull()) {
        printf("Deque is Full!\n");
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else if (rear == MAX - 1) {
        rear = 0;
    } else {
        rear++;
    }
    deque[rear] = x;
}
void deleteLeft() {
    if (isEmpty()) {
        printf("Deque is Empty!\n");
        return;
    }
    printf("%d deleted\n", deque[front]);
    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }
}

void deleteRight() {
    if (isEmpty()) {
        printf("Deque is Empty!\n");
        return;
    }
    printf("%d deleted\n", deque[rear]);
    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = MAX - 1;
    } else {
        rear--;
    }
}
void display() {
    if (isEmpty()) {
        printf("Deque is Empty!\n");
        return;
    }
    printf("Deque: ");
    int i = front;
    while (1) {
        printf("%d ", deque[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int choice, x;

    while (1) {
        printf("\nInput restricted Dequeue Menu\n");
        printf("1. Insert at right\n");
        printf("2. Delete from left\n");
        printf("3. Delete from right\n");
        printf("4. Display\n");
        printf("5. Quit\n");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element:");
                scanf("%d", &x);
                insertRight(x);
                break;
            case 2:
                deleteLeft();
                break;
            case 3:
                deleteRight();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

// Input/Output:
// Input restricted Dequeue Menu
// 1. Insert at right
// 2. Delete from left
// 3. Delete from right
// 4. Display
// 5.Quit
 
// Enter choice: 1
// Enter element:87
// Enter choice: 1
// Enter element:32
// Enter choice: 4
// Deque: 87  32
// Enter choice: 2
// 87 deleted
// Enter choice: 4
// Deque: 32  