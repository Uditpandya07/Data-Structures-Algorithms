#include <stdio.h>
#include <stdlib.h>

// Insert an element at any position
void insertElement(int **arr, int *size, int element, int pos) {
    (*size)++;
    *arr = realloc(*arr, (*size) * sizeof(int));
    for (int i = *size - 1; i > pos; i--) {
        (*arr)[i] = (*arr)[i - 1];
    }
    (*arr)[pos] = element;
}

// Delete an element at any position
void deleteElement(int *arr, int *size, int pos) {
    for (int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

// Linear Search
int linearSearch(int *arr, int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

// Traversal
void traverse(int *arr, int size) {
    printf("Array elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Smallest element
int findSmallest(int *arr, int size) {
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

// Largest element
int findLargest(int *arr, int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

// Reverse the array
void reverseArray(int *arr, int size) {
    int temp;
    for (int i = 0; i < size / 2; i++) {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

// Bubble Sort (ascending order)
void bubbleSort(int *arr, int size) {
    int temp;
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Binary Search (ONLY after sorting)
int binarySearch(int *arr, int size, int key) {
    int low = 0, high = size - 1, mid;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] > key)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}

int main() {
    int *arr = NULL;
    int size, choice, pos, element, key, index, sorted = 0;

    printf("Enter initial number of elements: ");
    scanf("%d", &size);
    arr = (int*)malloc(size * sizeof(int));
    printf("Enter array elements:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nMenu:\n");
        printf("1. Insert an element\n");
        printf("2. Delete an element\n");
        printf("3. Linear Search\n");
        printf("4. Traverse Array\n");
        printf("5. Find Smallest\n");
        printf("6. Find Largest\n");
        printf("7. Reverse Array\n");
        printf("8. Sort Array (Bubble Sort)\n");
        printf("9. Binary Search\n");
        printf("10. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &element);
                printf("Enter position (0 to %d): ", size);
                scanf("%d", &pos);
                if (pos < 0 || pos > size) {
                    printf("Invalid position!\n");
                    break;
                }
                insertElement(&arr, &size, element, pos);
                sorted = 0; // Array may not be sorted after insert
                printf("Element inserted.\n");
                break;
            case 2:
                printf("Enter position to delete (0 to %d): ", size - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Invalid position!\n");
                    break;
                }
                deleteElement(arr, &size, pos);
                printf("Element deleted.\n");
                break;
            case 3:
                printf("Enter element to search (linear): ");
                scanf("%d", &key);
                index = linearSearch(arr, size, key);
                if (index != -1)
                    printf("Element found at index %d.\n", index);
                else
                    printf("Element not found.\n");
                break;
            case 4:
                traverse(arr, size);
                break;
            case 5:
                printf("Smallest element: %d\n", findSmallest(arr, size));
                break;
            case 6:
                printf("Largest element: %d\n", findLargest(arr, size));
                break;
            case 7:
                reverseArray(arr, size);
                printf("Array reversed.\n");
                break;
            case 8:
                bubbleSort(arr, size);
                sorted = 1;
                printf("Array sorted in ascending order.\n");
                break;
            case 9:
                if (!sorted) {
                    printf("Array must be sorted first! Sorting now...\n");
                    bubbleSort(arr, size);
                    sorted = 1;
                }
                printf("Enter element to search (binary): ");
                scanf("%d", &key);
                index = binarySearch(arr, size, key);
                if (index != -1)
                    printf("Element found at index %d.\n", index);
                else
                    printf("Element not found.\n");
                break;
            case 10:
                printf("Exiting.\n");
                free(arr);
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 10);

    return 0;
}
