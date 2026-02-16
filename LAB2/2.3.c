// 2.3 WAP to represent a given sparse matrix in 3-tuple format using 2-D array.
#include <stdio.h>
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

    return 0;
}