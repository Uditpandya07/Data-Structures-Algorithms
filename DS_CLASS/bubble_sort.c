#include<stdio.h>
#include<stdlib.h>

void bubblesort(int arr[], int n){
    int i , j , temp;
    int swapped;

    for(i = 0; i< n-1; i++){
        swapped = 0;
        for (j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1] ){

                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = 1;
            }
        }
    }
}

void printarray(int arr[], int size){
    for(int i = 0; i< size; i++){
        printf("%d\n", arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[] = {12,56,31,87.14,90};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("unsorted array : \n");
    printarray(arr, n);
    bubblesort(arr, n);
    printf("Sorted array : \n");
    printarray(arr, n);
    return 0;
} 