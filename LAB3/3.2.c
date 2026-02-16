// 3.2 WAP to perform addition of two given sparse matrix in 3–tuple format.
#include <stdio.h>
void input(int mat[][3], const char *name) {
    printf("Enter %s in 3-tuple format:\n", name);
    scanf("%d %d %d", &mat[0][0], &mat[0][1], &mat[0][2]);
    for (int i = 1; i <= mat[0][2]; i++)
        scanf("%d %d %d", &mat[i][0], &mat[i][1], &mat[i][2]);
}

void print(int mat[][3]) {
    for (int i = 0; i <= mat[0][2]; i++)
        printf("%d %d %d\n", mat[i][0], mat[i][1], mat[i][2]);
}

void addSparse(int a[][3], int b[][3], int res[][3]) {
    int i = 1, j = 1, k = 1;
    res[0][0] = a[0][0];  // rows
    res[0][1] = a[0][1];  // cols

    while (i <= a[0][2] && j <= b[0][2]) {
        if (a[i][0] < b[j][0] || (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
            res[k][0] = a[i][0], res[k][1] = a[i][1], res[k++][2] = a[i++][2];
        else if (b[j][0] < a[i][0] || (b[j][0] == a[i][0] && b[j][1] < a[i][1]))
            res[k][0] = b[j][0], res[k][1] = b[j][1], res[k++][2] = b[j++][2];
        else {
            int sum = a[i][2] + b[j][2];
            if (sum != 0)
                res[k][0] = a[i][0], res[k][1] = a[i][1], res[k++][2] = sum;
            i++; j++;
        }
    }

    while (i <= a[0][2]) res[k][0] = a[i][0], res[k][1] = a[i][1], res[k++][2] = a[i++][2];
    while (j <= b[0][2]) res[k][0] = b[j][0], res[k][1] = b[j][1], res[k++][2] = b[j++][2];

    res[0][2] = k - 1;
}

int main() {
    int a[100][3], b[100][3], res[200][3];

    input(a, "sparse matrix-1");
    input(b, "sparse matrix-2");

    if (a[0][0] != b[0][0] || a[0][1] != b[0][1]) {
        printf("Error\n");
        return 1;
    }

    addSparse(a, b, res);

    printf("\nResultant Matrix in 3-tuple format\n");
    print(res);

    return 0;
}
