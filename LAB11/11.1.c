/*11.1 Write a program to sort array of elements in ascending and descending
 order by using function insertion sort.*/

#include<stdio.h>
#include<stdlib.h>
#define MAX 100
void ascending_insertionSort(int arr[], int n){
    int i , j , key;
    for(i = 1; i < n; i++){
        key = arr[i];
        j = i-1;

        while (j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }
}
void descending_insertionSort(int arr[] , int n){
     int i , j , key;
    for(i = 1; i < n; i++){
        key = arr[i];
        j = i-1;

        while (j >= 0 && arr[j] < key){
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }
}

void printarray(int arr[], int size){
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main(){
    int n, arr[MAX];
    printf("Enter no of elements:");
    scanf("%d", &n );
    printf("Enter the Elements:");
    for(int i =0; i<n ; i++){
        scanf("%d", &arr[i]);
    }

    printf("Ascending order: ");
    ascending_insertionSort(arr , n);
    printarray(arr , n);
    printf("Descending order: ");
    descending_insertionSort(arr , n);
    printarray(arr , n);
return 0;
}