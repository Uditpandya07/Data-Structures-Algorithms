#include <stdio.h>
#include <stdlib.h>

// Node definition
struct node {
    int data;
    struct node* prev;
    struct node* next;
};

// Global head pointer
struct node* head = NULL;

// Function to create the list
void createnode() {
    struct node* temp = NULL;
    for (int i = 0; i < 10; i++) {
        struct node* newnode = (struct node*)malloc(sizeof(struct node));
        if (!newnode) {
            printf("Memory allocation failed\n");
            exit(1);
        }
        printf("Enter value %d: ", i + 1);
        scanf("%d", &newnode->data);
        newnode->prev = NULL;
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
            temp = newnode;
        } else {
            temp->next = newnode;
            newnode->prev = temp;
            temp = newnode;
        }
    }
}

// Function to display the list
void displaylist() {
    struct node* temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Function to reverse the list
void reverselist() {
    struct node* current = head;
    struct node* temp = NULL;
    while (current != NULL) {
        // Swap next and prev pointers
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        // Move to the next node (was prev due to swap)
        current = current->prev;
    }
    // After reversal, adjust head pointer
    if (temp != NULL)
        head = temp->prev; // temp will be at old tail
}

int main() {
    printf("Create list:\n");
    createnode();
    printf("Original list:\n");
    displaylist();
    reverselist();
    printf("Reversed list:\n");
    displaylist();
    return 0;
}
