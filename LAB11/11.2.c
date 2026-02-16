/*11.2 Write a program to sort array of elements in ascending and descending
order by using function selection sort.*/
#include <stdio.h>

void selectionSort(int a[], int n, int order) {
    for(int i=0;i<n-1;i++) {
        int idx=i;
        for(int j=i+1;j<n;j++) {
            if(order==1 && a[j]<a[idx]) idx=j;
            if(order==0 && a[j]>a[idx]) idx=j;
        }
        int temp=a[i];
        a[i]=a[idx];
        a[idx]=temp;
    }
}

int main() {
    int n;
    printf("Enter no.of elements: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements: ");
    for(int i=0;i<n;i++) scanf("%d",&a[i]);

    selectionSort(a,n,1);
    printf("Ascending order: ");
    for(int i=0;i<n;i++) printf("%d ",a[i]);

    selectionSort(a,n,0);
    printf("\nDescending order: ");
    for(int i=0;i<n;i++) printf("%d ",a[i]);

    return 0;
}
