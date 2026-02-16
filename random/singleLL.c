#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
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
        if (head == NULL) {
            head = newnode;
        } else {
            temp->next = newnode;
        }
        temp = newnode;
    }
    return head;
}

//traversing
void traverse(struct node* head){
    struct node* current = head;
    while(current!= NULL){
        printf("&d-->", &current->data);
        current = current->next;
    }
    printf("NULL\n");
}

//insertion of node at beginning, end and after a position!!
void i_begin(struct node**head_ref, int data){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = *head_ref;
    *head_ref = newnode;
}

void i_end(struct node**head_ref, int data){
    struct node * newnode= (struct node*)malloc(sizeof(struct node));
    struct node* last = *head_ref;
    newnode->data= data;
    newnode->next = NULL;

    if(*head_ref = NULL){
        *head_ref = newnode;
        return;
    }

    while(last->next != NULL){
        last = last->next;
    }
    last->next = newnode;

}

void i_between(struct node*prev, int data){
    if(prev = NULL){
        printf("error");
    }
    struct node * newnode= (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = prev->next;
    prev->next = newnode;

}

//deletion of node from beginning, end and between!!
void d_begin(struct node**head_ref){
    if(*head_ref = NULL){return;}
    else{
        struct node* temp;
        *head_ref = temp;
        *head_ref = temp->next;
        free(temp);
    }
}

void d_end(struct node**head_ref){
    if(*head_ref = NULL){return;}

    struct node* temp = *head_ref;
    struct node* prev = NULL;

    if(temp->next = NULL){
        free(temp);
        *head_ref = NULL;
        return;
    }
    else{
        while(temp->next != NULL){
            prev = temp;
            temp = temp->next;
        }
        prev->next = NULL;
        free(temp);
    }
}

void d_between(struct node**head_ref, int key, int data){
    struct node* temp = *head_ref;
    struct node* prev = NULL;

    if(temp!= NULL && temp->data == key){
        *head_ref = temp->next;
        free(temp);
        return;
    }

    while(temp!=NULL && temp->data != key){
        prev = temp;
        temp = temp->next;
    }
    if(temp = NULL){return;}
    prev->next = temp->next;
    free(temp);
}