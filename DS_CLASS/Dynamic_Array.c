#include <stdio.h>
#include <stdlib.h>

// Dynamic Array structure
typedef struct {
    int* data;      // Pointer to the array
    int capacity;   // Total allocated space
    int size;       // Current number of elements
} DynamicArray;

// 1. Create and initialize the array
DynamicArray* createArray(int initialCapacity) {
    // Allocate memory for the struct
    DynamicArray* arr = (DynamicArray*)malloc(sizeof(DynamicArray));
    if (arr == NULL) {
        return NULL;  // Allocation failed
    }

    // Set capacity (minimum 1)
    arr->capacity = (initialCapacity < 1) ? 1 : initialCapacity;

    // Allocate memory for the data array
    arr->data = (int*)malloc(arr->capacity * sizeof(int));
    if (arr->data == NULL) {
        free(arr);    // Free the struct if data allocation fails
        return NULL;
    }

    arr->size = 0;   // Initialize size to 0 (empty array)
    return arr;
}

// 2. Resize the array (helper function)
int resize(DynamicArray* arr, int newCapacity) {
    // Attempt to reallocate memory
    int* newData = (int*)realloc(arr->data, newCapacity * sizeof(int));
    if (newData == NULL) {
        return 0;  // Resize failed (original data remains)
    }

    // Update the array properties
    arr->data = newData;
    arr->capacity = newCapacity;

    // Adjust size if new capacity is smaller
    if (arr->size > newCapacity) {
        arr->size = newCapacity;
    }

    return 1;  // Success
}

// 3. Insert an element at a specified index
int insert(DynamicArray* arr, int index, int value) {
    // Validate index
    if (index < 0 || index > arr->size) {
        return 0;  // Invalid index
    }

    // Resize if array is half full or more
    if (arr->size >= arr->capacity / 2) {
        int newCapacity = arr->capacity * 2;
        if (!resize(arr, newCapacity)) {
            return 0;  // Resize failed
        }
    }

    // Shift elements to the right
    for (int i = arr->size - 1; i >= index; i--) {
        arr->data[i + 1] = arr->data[i];
    }

    // Insert the new element
    arr->data[index] = value;
    arr->size++;

    return 1;  // Success
}

// 4. Delete an element at a specified index
int delete(DynamicArray* arr, int index) {
    // Validate index
    if (index < 0 || index >= arr->size) {
        return 0;  // Invalid index
    }

    // Shift elements to the left
    for (int i = index; i < arr->size - 1; i++) {
        arr->data[i] = arr->data[i + 1];
    }

    arr->size--;

    // Shrink if less than 1/4 full (but keep minimum capacity of 1)
    if (arr->size < arr->capacity / 4 && arr->capacity > 1) {
        int newCapacity = arr->capacity / 2;
        resize(arr, newCapacity);  // Ignore failure (optional)
    }

    return 1;  // Success
}

// 5. Search for a value (returns first occurrence index)
int search(DynamicArray* arr, int value) {
    for (int i = 0; i < arr->size; i++) {
        if (arr->data[i] == value) {
            return i;  // Found
        }
    }
    return -1;  // Not found
}

// 6. Get element at index
int get(DynamicArray* arr, int index) {
    if (index < 0 || index >= arr->size) {
        return -1;  // Invalid index
    }
    return arr->data[index];
}

// 7. Set element at index
int set(DynamicArray* arr, int index, int value) {
    if (index < 0 || index >= arr->size) {
        return 0;  // Invalid index
    }
    arr->data[index] = value;
    return 1;  // Success
}

// 8. Free all memory (destroy the array)
void destroyArray(DynamicArray* arr) {
    if (arr != NULL) {
        free(arr->data);  // Free the internal array
        free(arr);       // Free the struct
    }
}

// 9. Helper function to print array
void printArray(DynamicArray* arr) {
    printf("Array [size=%d, capacity=%d]: ", arr->size, arr->capacity);
    for (int i = 0; i < arr->size; i++) {
        printf("%d ", arr->data[i]);
    }
    printf("\n");
}

// 10. Main function (testing)
int main() {
    printf("=== Dynamic Array Test ===\n");

    // 1. Create array with initial capacity 2
    DynamicArray* arr = createArray(2);
    if (arr == NULL) {
        printf("Failed to create array!\n");
        return 1;
    }
    printArray(arr);  // Expected: size=0, capacity=2

    // 2. Insert elements
    insert(arr, 0, 10);  // [10]
    insert(arr, 1, 20);  // [10, 20]
    insert(arr, 1, 15);  // [10, 15, 20] → triggers resize (capacity=4)
    printArray(arr);     // Expected: size=3, capacity=4

    // 3. Search for value
    int index = search(arr, 15);
    printf("Value 15 found at index: %d\n", index);  // Expected: 1

    // 4. Delete element
    delete(arr, 1);  // Removes 15 → [10, 20]
    printArray(arr); // Expected: size=2, capacity=4

    // 5. Get and set elements
    printf("Element at index 1: %d\n", get(arr, 1));  // Expected: 20
    set(arr, 1, 25);  // [10, 25]
    printArray(arr);  // Expected: [10, 25]

    // 6. Edge cases
    printf("Attempting invalid insert at index 10: %s\n",
           insert(arr, 10, 99) ? "Success" : "Failed (expected)");
    printf("Attempting invalid delete at index -1: %s\n",
           delete(arr, -1) ? "Success" : "Failed (expected)");

    // 7. Cleanup
    destroyArray(arr);
    printf("Array destroyed successfully.\n");

    return 0;
}