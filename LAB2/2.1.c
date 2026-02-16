/*2.1 WAP to create a 1-D array of n elements and perform the following menu based operations using function.
a. insert a given element at specific position.
b. delete an element from a specific position of the array.
c. linear search to search an element
d. traversal of the array*/

#include <stdio.h>
#include <stdlib.h>

void insert(int arr[], int *n, int elem, int pos) {
    if(pos < 0 || pos > *n) {
        printf("Invalid position\n");
        return;
    }
    for(int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];  
    }
    arr[pos] = elem;         
    (*n)++;                  
    printf("Element inserted\n");
}
void delete(int arr[], int *n, int pos) {
    if(pos < 0 || pos >= *n) {
        printf("Invalid position\n");
        return;
    }
    for(int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];  
    }
    (*n)--;                  
    printf("Element deleted\n");
}

int search(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key)
            return i; 
    }
    return -1; 
}

void traverse(int arr[], int n) {
    printf("Array elements of array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int *arr;            
    int n, choice, elem, pos, key, result;

    printf("Enter size n: ");
    scanf("%d", &n);

    arr = (int *)malloc((n + 10) * sizeof(int)); 
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n*** MENU ***\n");
        printf("1. Insert\n2. Delete\n3. Linear Search\n4. Traverse\n5. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Element to insert: ");
                scanf("%d", &elem);
                printf("Enter position:", n);
                scanf("%d", &pos);
                insert(arr, &n, elem, pos);
                break;

            case 2:
                printf("Enter position to delete: ", n - 1);
                scanf("%d", &pos);
                delete(arr, &n, pos);
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &key);
                result = search(arr, n, key);
                if(result != -1)
                    printf("Element found at position %d\n", result);
                else
                    printf("Element not found\n");
                break;

            case 4:
                traverse(arr, n);
                break;

            case 5:
                printf("Exiting program \n");
                break;

            default:
                printf("Invalid option \n");
        }

    } while(choice != 5);

    free(arr); 
    return 0;
}