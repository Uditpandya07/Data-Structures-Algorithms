#include <stdio.h>

void rotateArray(int arr[], int n, int k) {
    k = k % n;  // Handle rotations greater than array size

    int temp[n];

    int index = 0;
    for (int i = k; i < n; i++) {
        temp[index++] = arr[i];
    }

    for (int i = 0; i < k; i++) {
        temp[index++] = arr[i];
    }

    for (int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }
}

int main() {
    int n, k;

    // Read size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    // Read array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read number of rotations
    printf("Enter the number of rotations: ");
    scanf("%d", &k);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    rotateArray(arr, n, k);

    printf("\nArray after %d rotations: ", k);
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
