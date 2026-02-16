#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct node {
    int data;
    struct node* next;
};

// Define pointers for front and rear
struct node *front = NULL, *rear = NULL;

// Enqueue operation
void enqueue(int value) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    if(front == NULL && rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

// Dequeue operation
void dequeue() {
    struct node* temp;
    if(front == NULL) {
        printf("Queue is Empty.\n");
        return;
    }
    temp = front;
    front = front->next;
    if(front == NULL) rear = NULL;
    free(temp);
}

// Display operation
void display() {
    struct node* temp = front;
    if(front == NULL) {
        printf("Queue is Empty.\n");
        return;
    }
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    printf("Queue: ");
    display();
    dequeue();
    printf("After dequeue: ");
    display();
    return 0;
}
