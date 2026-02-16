//DS LAB SESSIONAL
// SET B
// QUESTION 3.

#include <stdio.h>
#include<stdlib.h>
int main() {
    int rows, cols, count = 0;
    printf("Enter size of sparse matrix: ");
    scanf("%d %d", &rows, &cols);
     int matrix[rows][cols];

    printf("Enter elements of the sparse matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                count++;
            }
        }
    }

    if (count == 0) {
        printf("No non-zero elements found \n");
        return 0;
    }

    int tuple[count][3]; 
    int index = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                tuple[index][0] = i;      
                tuple[index][1] = j;       
                tuple[index][2] = matrix[i][j];
                index++;
            }
        }
    }

    printf("Sparse Matrix in 3-tuple format:\n");
    for (int i = 0; i < count; i++) {
        printf("%d\t%d\t%d\n", tuple[i][0], tuple[i][1], tuple[i][2]);
    
    }
    int sparse[100][3], transpose[100][3];
    int nonZero;
    printf("Enter sparse matrix in 3-tuple format:\n");
    scanf("%d %d %d", &rows, &cols, &nonZero);

    sparse[0][0] = rows;
    sparse[0][1] = cols;
    sparse[0][2] = nonZero;

    for (int i = 1; i <= nonZero; i++) {
        scanf("%d %d %d", &sparse[i][0], &sparse[i][1], &sparse[i][2]);
    }

    transpose[0][0] = cols;
    transpose[0][1] = rows;
    transpose[0][2] = nonZero;

    int k = 1;
    for (int i = 0; i < cols; i++) {
        for (int j = 1; j <= nonZero; j++) {
            if (sparse[j][1] == i) {
                transpose[k][0] = sparse[j][1]; 
                transpose[k][1] = sparse[j][0];
                transpose[k][2] = sparse[j][2];
                k++;
            }
        }
    }
    printf("\nTranspose of sparse matrix:\n");
    printf("R C Element\n");
    for (int i = 0; i <= nonZero; i++) {
        printf("%d %d %d\n", transpose[i][0], transpose[i][1], transpose[i][2]);
    }
    return 0;
}
