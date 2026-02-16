// 5.2 Write a program to create a circular linked list and display the elements of the list.
#include <stdio.h>
#include <stdlib.h>

// Define structure for Circular Linked List node
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to create circular linked list
struct Node* createCircularList(int n) {
    struct Node *head = NULL, *temp = NULL, *newNode;
    int data, i;

    if (n <= 0) return NULL;

    for (i = 1; i <= n; i++) {
        printf("Enter info of node%d: ", i);
        scanf("%d", &data);
        newNode = createNode(data);

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
    }
    // Make the list circular
    temp->next = head;
    return head;
}

// Function to display circular linked list
void display(struct Node* head) {
    struct Node* temp = head;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linkedlist: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    int n;

    printf("Enter no. of nodes: ");
    scanf("%d", &n);

    head = createCircularList(n);

    display(head);

    return 0;
}
//  Input/Output:
 
// Enter no.of nodes: 5
// Enter info of node1: 30
// Enter info of node2: 50
// Enter info of node3: 40
// Enter info of node4: 20
// Enter info of node5: 70
 
// Linkedlist: 30  50  40  20  70