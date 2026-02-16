#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* prev;
    struct node* next;
};

//creating
struct node* createList(int n) {
    struct node* head = NULL;
    struct node* temp = NULL;
    for (int i = 0; i < n; i++) {
        struct node* newnode = (struct node*)malloc(sizeof(struct node));
        if (newnode == NULL) {
            printf("Memory allocation failed!\n");
            exit(1); // Exit if malloc fails
        }
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        newnode->prev = NULL;
        
        if (head == NULL) {
            head = newnode;
        } else {
            temp->next = newnode;
            newnode->prev = temp; // Linking the previous node
        }
        temp = newnode;
    }
    return head;
}

//traversing: forward & backward
void f_traverse(struct node*head){
    struct node* current = head;
    while(current!= NULL){
        printf("%d->", &current->data);
        current = current->next;
    }
    printf("NULL\n");
}
void b_traverse(struct node* tail){
    struct node* current = tail;
    while(current != NULL){
        printf("%d->", &current->data);
        current = current->prev;
    }
    printf("NULL\n");
}

//insertion at beginning, end and at given position
void i_begin(struct node**head_ref, int data){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if(!newnode){
        printf("DMA failed");
        exit(0);
    }
    newnode->data = data;
    newnode->next = *head_ref;
    newnode->prev = NULL;
    if(*head_ref != NULL){
        (*head_ref)->prev = newnode;
    }
    *head_ref = newnode;
}

void i_end(struct node**head_ref, int data){
   struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if(!newnode){
        printf("DMA failed");
        exit(0);
    }
    struct node* last = *head_ref;
    newnode->data = data;
    newnode->next = NULL;

    if(*head_ref = NULL){
        newnode->prev = NULL;
        *head_ref = NULL;
        return;
    }
    while(last->next != NULL){
        last = last->next;
    }
    last->next = newnode;
    newnode->prev = last;
}

void i_between(struct node*prev, int data){
    if(prev == NULL){
        printf("The given previous node cannot be NULL");
        return;
    }
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if(!newnode){
        printf("DMA failed");
        exit(0);
    }
    newnode->data =data;
    newnode->next = prev->next;
    newnode->prev = prev;

    if(prev->next != NULL){
        prev->next->prev = newnode;
    }
    prev->next = newnode;
}

//deletion from beginning, end and middle(by key)
void d_begin(struct node**head_ref){
    if(*head_ref == NULL){return;}

    struct node* temp = *head_ref;
    *head_ref = temp->next;

    if(*head_ref != NULL){
        (*head_ref)->prev = NULL;
    }
    free(temp);
}

void d_end(struct node**head_ref){
    if(*head_ref == NULL){return;}

    struct node* temp = *head_ref;

    while(temp->next != NULL){
        temp = temp->next;
    }
    if(temp->prev != NULL){
        temp->prev->next = NULL;
    }
    else{
        *head_ref = NULL;
    }
    free(temp);
}

void d_between(struct node**head_ref, int key){
    struct node* temp = *head_ref;

     while(temp!= NULL && temp->data != key){
        temp = temp->next;
     }

    if(temp == NULL){return;}

    if(temp->next != NULL){
        temp->next->prev = temp->prev;
    }
    else{
        *head_ref = temp->next;
    }
}free(temp);
