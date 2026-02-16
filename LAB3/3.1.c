// 3.1 WAP to perform transpose of a given sparse matrix in 3-tuple format.
#include <stdio.h>
int main() {
    int sparse[100][3], transpose[100][3];
    int rows, cols, nonZero;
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