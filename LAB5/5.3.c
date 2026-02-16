// 5.3 Write a program to represent the given sparse matrix using header single linked list and
// display it.
#include <stdio.h>
#include <stdlib.h>

// Structure for each node in the linked list
struct Node {
    int row, col, val;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int r, int c, int v) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->row = r;
    newNode->col = c;
    newNode->val = v;
    newNode->next = NULL;
    return newNode;
}

int main() {
    int m, n, i, j, val, count = 0;
    struct Node* head = NULL;
    struct Node* temp = NULL;

    printf("Enter size of the sparse matrix: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of sparse matrix: ");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &val);
            if (val != 0) {
                struct Node* newNode = createNode(i, j, val);
                if (head == NULL) {
                    head = newNode;
                    temp = head;
                } else {
                    temp->next = newNode;
                    temp = newNode;
                }
                count++;
            }
        }
    }

    // Display in 3-tuple format
    printf("\nsparse matrix in 3-tuple format\n");
    printf("%d %d %d\n", m, n, count);
    temp = head;
    while (temp != NULL) {
        printf("%d %d %d\n", temp->row, temp->col, temp->val);
        temp = temp->next;
    }

    return 0;
}
//Input/Output:
 
// Enter size of the sparse matrix: 4 5
// Enter elements of sparse matrix: 0  0  33  0  0  0  17  0  0  0  0  0  0  46  0  0  0  0  0  51 
// sparse matrix in 3-tuple format
// 4   5   4
// 0   2   33
// 1   1   17
// 2   3   46
// 3   4   51