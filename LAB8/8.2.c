/*8.2 Write a menu driven program to implement priority queue
operations such as Enqueue, Dequeue, Traverse using linked list.*/

#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    int priority;
    struct Node* next;
};

struct Node* front = NULL;

struct Node* createNode(int d, int p) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = d;
    temp->priority = p;
    temp->next = NULL;
    return temp;
}

void enqueue(int d, int p) {
    struct Node* temp = createNode(d, p);
    if (front == NULL || p < front->priority) {
        temp->next = front;
        front = temp;
    } else {
        struct Node* start = front;
        while (start->next != NULL && start->next->priority <= p) {
            start = start->next;
        }
        temp->next = start->next;
        start->next = temp;
    }
}

void dequeue() {
    if (front == NULL) {
        printf("Priority queue is empty\n");
        return;
    }
    struct Node* temp = front;
    printf("Deleted item: %d with priority %d\n", temp->data, temp->priority);
    front = front->next;
    free(temp);
}
void display() {
    if (front == NULL) {
        printf("Priority queue is empty\n");
        return;
    }
    struct Node* temp = front;
    printf("Priority Queue:\n");
    printf("Priority   Item\n");
    while (temp != NULL) {
        printf("%d          %d\n", temp->priority, temp->data);
        temp = temp->next;
    }
}

int main() {
    int choice, item, pr;

    while (1) {
        printf("\nMain Menu\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("\nEnter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &item);
                printf("Enter priority: ");
                scanf("%d", &pr);
                enqueue(item, pr);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid option!\n");
        }
    }
    return 0;
}

// Input/Output:
// Main Menu
// 1. Enqueue
// 2. Dequeue
// 3. Display
// 4. Exit
 
// Enter option: 1
// Enter element: 34
// Enter priority: 1
 
// Enter option: 1
// Enter element: 23
// Enter priority: 3
// Enter option: 1
// Enter element: 46
// Enter priority: 2
// Enter option: 3
// Priority Queue:    
// Priority   Item
// 1           34
// 2           46
// 3           23
 