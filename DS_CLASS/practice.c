#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}sn;

sn *head = NULL;
sn *newnode = NULL;
sn *temp = NULL;
sn *createlist(int n){
    for(int i=0; i<n; i++){
    newnode= (sn*)malloc(sizeof(sn));
    if(!newnode){
        printf("memory allocation failed!");
        exit(0);
    }
    printf("Enter the data for node %d: ", i+1);
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    if(head == NULL){
        head  = newnode;
    }
    else{
        temp->next = newnode; 
    }
    temp  = newnode;
    }
    return head;
}

void insertatbegin(int data){
    newnode = (sn*)malloc(sizeof(sn));
    if(!newnode){
        printf("memory allocation failed!");
        return;
    }
    newnode->data = data;
    newnode->next = head;
    head = newnode;
}

void insertatend(int data){
    newnode = (sn*)malloc(sizeof(sn));
    if(!newnode){
        printf("memory allocation failed!");
        return;
    }
    temp = head;
    newnode->data = data;
    while(temp->next!= NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = NULL;
}

void insertatspecific(int key, int data){
    sn* newnode = NULL;
    temp = head;
    newnode = (sn*)malloc(sizeof(sn));
    if(!newnode){
        printf("memory allocation failed!");
        return;
    }
    while(temp!= NULL && temp->data != key){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Key not found!\n");
    }
    newnode->data = data;
    newnode->next = temp->next;
    temp->next = newnode;
}

void traversal(){
    temp = head;
    while(temp != NULL){
        printf("%d -->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main(){
    int n, choice, data, key;
    printf("Hello!\nWelcome to menu driven program for insertion operations.\n");
    printf("Enter the number of nodes:\n");
    scanf("%d", &n);
    createlist(n);
    while(1){
        printf("Node operations-\n");
        printf("1. Insert a node at beginning\n2. Insert a node at end\n3.Insert a node at specific position.\n4. Traverse the list\n5. Exit\n");
        printf("Select an operation:\n");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
            printf("Enter the value of the node:");
            scanf("%d",&data);
            insertatbegin(data);
            break;

            case 2:
            printf("Enter the value of the node:");
            scanf("%d", &data); 
            insertatend(data);
            break;

            case 3: 
            printf("Enter the vslue of the node:");
            scanf("%d", &data);
            printf("Enter the value of the key:");
            scanf("%d",&key);
            insertatspecific(key,data);
            break;

            case 4:
            traversal();
            break;

            case 5:
            printf("Exit successful.");
            exit(0);
            break;

            default:
                printf("You've entered wrong choice!\n");

        }
    }
return 0;
}