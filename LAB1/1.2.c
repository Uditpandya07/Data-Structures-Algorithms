#include <stdio.h>
int prime(int num) {
    if (num <= 1) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int sumPrimes(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (prime(arr[i])) {
            sum += arr[i];
        }
    }
    return sum;
}

int main() {
    int arr[10];
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = sumPrimes(arr, n);
printf("sum = %d\n", result);

return 0;
}