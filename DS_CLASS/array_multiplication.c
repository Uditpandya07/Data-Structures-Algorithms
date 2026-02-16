#include <stdio.h>

int main() {
    int a, b, c, i, j, k;

    // Input dimensions
    printf("Enter dimensions for Matrix 1 (A x B): ");
    scanf("%d %d", &a, &b);

    printf("Enter dimension C for Matrix 2 (B x C): ");
    scanf("%d", &c);

    int mat1[a][b], mat2[b][c], result[a][c];

    // Input matrix 1 (A x B)
    printf("Enter elements of matrix 1 (%d x %d):\n", a, b);
    for(i = 0; i < a; i++)
        for(j = 0; j < b; j++)
            scanf("%d", &mat1[i][j]);

    // Input matrix 2 (B x C)
    printf("Enter elements of matrix 2 (%d x %d):\n", b, c);
    for(i = 0; i < b; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &mat2[i][j]);

    // Initialize result matrix to 0
    for(i = 0; i < a; i++)
        for(j = 0; j < c; j++)
            result[i][j] = 0;

    // Matrix multiplication
    for(i = 0; i < a; i++) {
        for(j = 0; j < c; j++) {
            for(k = 0; k < b; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    // Display the result
    printf("\nResultant matrix (%d x %d):\n", a, c);
    for(i = 0; i < a; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
