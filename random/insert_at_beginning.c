#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createList(int n) {
    struct Node* head = NULL;
    struct Node* temp = NULL;
    for (int i = 0; i < n; i++) {
        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        if (newNode == NULL) {
            printf("Memory allocation failed!\n");
            exit(1); // Exit if malloc fails
        }
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &newNode->data);
        newNode->next = NULL;
        if (head == NULL) {
            head = newNode;
        } else {
            temp->next = newNode;
        }
        temp = newNode;
    }
    return head;
}

// The insert function now returns the new head
struct Node* insertatbeginning(struct Node *head, int data){
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    if (newnode == NULL){
        printf("Memory allocation failed!\n");
        return head;
    }
    newnode->data = data; // assign value directly
    newnode->next = head;
    head = newnode;
    return head;
}

void traverse(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    int n, value;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    struct Node* head = createList(n);

    printf("Enter value to insert at beginning: ");
    scanf("%d", &value);

    head = insertatbeginning(head, value);

    printf("Linked List after insertion: ");
    traverse(head);

    return 0;
}
