#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createList(int n) {
    struct Node* head = NULL;
    struct Node* temp = NULL;
    struct Node* newNode = NULL;

    for (int i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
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

void insertAtEnd(struct Node* head, int data){
    struct Node * newnode = NULL, *temp;
    newnode = (struct Node * )malloc(sizeof(struct Node));
    if(newnode = NULL){
        printf("memory alloction failed!");
        return;
    }
    head = temp;
    newnode->data = data;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = NULL;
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

    printf("Enter value to insert at end: ");
    scanf("%d", &value);

    insertAtEnd(&head, value);

    printf("Linked List after insertion: ");
    traverse(head);

    return 0;
}
