#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int stack[MAX];
int top = -1;
 void push(int x){
    if(top == MAX-1){
        printf("Stack overflow!");
    }
    else{
        top++;
        stack[top] = x;
    }
 } 

 int pop(){
    int item;
    if(top == -1){
        printf("Stack underflow!");
    }
    else{
        item = stack[top];
        top--;
        printf("popped element : %d", item);
    }
    return item;
 }

 void peek(){
    if(top == -1){printf("stack underflow!");}
    else{
        printf("the top element is: %d\n", stack[top]);
    }
 }

 void display(){
    if (top == -1){printf("Stack underflow!");}
    else{
        for(int i=0; i<= top; i++){
            printf("%d", stack[i]);
            if(i<top){printf("->");}
        }
    }
    printf("\n");
 }

 void prime(int n){
    int i =2;
    while(n!=1){
        while(n%i == 0){
            push(i);
            n = n/i;
        }
        i++;
    }
 }
 int main(){
    int choice;
    while(1){
    printf("\nPress:\n1. push\n2. pop\n3. peek\n4. Display\n5. Prime factors\n6. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
        int value;
        printf("Enter the value to enter:");
        scanf("%d", &value);
        push(value);
        break;

        case 2:
        pop();
        break;

        case 3:
        peek();
        break;

        case 4:
        display();
        break;

        case 5:
        int n;
        printf("Enter the number:");
        scanf("%d", &n);
        prime(n);
        break;

        case 6:
        exit(0);
        break;

        default:
        printf("Enter valid choice!!!");
    }
}
return 0; 
}