#include <stdio.h>

#define ROWS 3
#define COLS 4

int main() {
    char arr[ROWS][COLS];

    // Input the character matrix from the user
    printf("Enter the elements of the %dx%d character matrix (one row per line, no spaces):\n", ROWS, COLS);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            scanf(" %c", &arr[i][j]);
        }
    }

    // Print the original matrix
    printf("\nOriginal Array:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++)
            printf("%c ", arr[i][j]);
        printf("\n");
    }

    // Shift all elements by 1 position to the left (row-wise)
    char temp = arr[0][0];
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            int next_i = i;
            int next_j = j + 1;
            if (next_j == COLS) {
                next_i++;
                next_j = 0;
            }
            if (next_i < ROWS)
                arr[i][j] = arr[next_i][next_j];
        }
    }
    arr[ROWS-1][COLS-1] = temp;

    // Print the shifted array
    printf("\nArray after shifting by 1 position:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++)
            printf("%c ", arr[i][j]);
        printf("\n");
    }

    return 0;
}
