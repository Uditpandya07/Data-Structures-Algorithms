/*4.3 Write a program to represent the polynomial equation of single 
variable using single linked list and perform the addition of two 
polynomial equations.*/
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int power;
    struct Node* next;
};

struct Node* createNode(int coeff, int power) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = coeff;
    newNode->power = power;
    newNode->next = NULL;
    return newNode;
}

void insertNode(struct Node** poly, int coeff, int power) {
    if (coeff == 0) return; 
    
    struct Node* newNode = createNode(coeff, power);

    if (*poly == NULL) {
        *poly = newNode;
        return;
    }

    struct Node* temp = *poly;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void displayPoly(struct Node* poly) {
    if (poly == NULL) {
        printf("0\n");
        return;
    }
    while (poly != NULL) {
        printf("%d", poly->coeff);
        printf("x^%d", poly->power);
        if (poly->next != NULL) printf(" + ");
        poly = poly->next;
    }
    printf("\n");
}
struct Node* addPoly(struct Node* poly1, struct Node* poly2) {
    struct Node* result = NULL;
    struct Node* temp1 = poly1;
    struct Node* temp2 = poly2;

    while (temp1 != NULL && temp2 != NULL) {
        if (temp1->power == temp2->power) {  
            insertNode(&result, temp1->coeff + temp2->coeff, temp1->power);
            temp1 = temp1->next;
            temp2 = temp2->next;
        } 
        else if (temp1->power > temp2->power) {  
            insertNode(&result, temp1->coeff, temp1->power);
            temp1 = temp1->next;
        } 
        else {  
            insertNode(&result, temp2->coeff, temp2->power);
            temp2 = temp2->next;
        }
    }

    while (temp1 != NULL) {
        insertNode(&result, temp1->coeff, temp1->power);
        temp1 = temp1->next;
    }
    while (temp2 != NULL) {
        insertNode(&result, temp2->coeff, temp2->power);
        temp2 = temp2->next;
    }

    return result;
}

int main() {
    struct Node* poly1 = NULL;
    struct Node* poly2 = NULL;
    struct Node* sum = NULL;
    int maxPow, coeff;

    printf("Polynomial-1:\n");
    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPow);
    for (int i = maxPow; i >= 0; i--) {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);
        insertNode(&poly1, coeff, i);
    }

    printf("Polynomial-2:\n");
    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPow);
    for (int i = maxPow; i >= 0; i--) {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);
        insertNode(&poly2, coeff, i);
    }

    sum = addPoly(poly1, poly2);

    printf("\nSum: ");
    displayPoly(sum);

    return 0;
}
