#include <stdio.h>

void quickSort(int a[], int low, int high) {
    if(low < high) {
        int pivot = a[high];
        int i = low - 1;
        for(int j = low; j < high; j++) {
            if(a[j] < pivot) {
                i++;
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        int temp = a[i + 1];
        a[i + 1] = a[high];
        a[high] = temp;

        int pi = i + 1;
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main() {
    int n;
    printf("Enter no.of elements: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    printf("Ascending order: ");
    for(int i = 0; i < n; i++) printf("%d ", a[i]);

    return 0;
}
