#include <stdio.h>

int main() {
    int n, i, value, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value to find: ");
    scanf("%d", &value);

    printf("Value %d found at index: ", value);
    for(i = 0; i < n; i++) {
        if(arr[i] == value) {
            printf("%d ", i);
            found = 1;
        }
    }

    if(!found) {
        printf("Not found");
    }

    printf("\n");

    return 0;
}