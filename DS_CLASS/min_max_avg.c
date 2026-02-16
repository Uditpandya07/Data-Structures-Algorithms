#include <stdio.h>
int main() {
    int n, i;
    float avg, sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int *arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

int max = arr[0];
    int min = arr[0];

    for(i=0; i<n; i++){
        if (arr[i]> max){
            max = arr[i];
        }
        if (arr[i] < min){
            min = arr[i];
        }
        sum += arr[i];
    }
    avg = sum / n;
    printf("maximum value is: %d\n", max);
    printf("minimum value is: %d\n", min);
    printf("average value is : %.2f\n", avg);
    free(arr);
    return 0;
}