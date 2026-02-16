/*2.2 Write a program to perform the following operations on a given square matrix using functions:
i.   Find the no.of nonzero elements
ii.  Display upper triangular matrix
iii. Display the elements of just above and below the main diagonal*/

#include <stdio.h>
int countNonZero(int matrix[10][10], int n) {
    int count = 0;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(matrix[i][j] != 0)
                count++;
    return count;
}
void displayUpperTriangular(int matrix[10][10], int n) {
    printf("Upper triangular matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i <= j)
                printf("%d ", matrix[i][j]);
            else
                printf("  ");
        }
        printf("\n");
    }
}
void displayDiagonalElements(int matrix[10][10], int n) {
    printf("Elements just above diagonal: ");
    for(int i = 0; i < n - 1; i++)
        printf("%d ", matrix[i][i + 1]);
  
    printf("\nElements just below diagonal: ");
    for(int i = 1; i < n; i++)
        printf("%d ", matrix[i][i - 1]);
    
    printf("\n");
}

int main() {
    int matrix[10][10], n;

    printf("Enter size of the square matrix: ");
    scanf("%d", &n);

    printf("Enter elements of the matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &matrix[i][j]);

    int nonZero = countNonZero(matrix, n);
    printf("\nNonzero elements : %d\n", nonZero);
    displayUpperTriangular(matrix, n);
    displayDiagonalElements(matrix, n);

    return 0;
}
