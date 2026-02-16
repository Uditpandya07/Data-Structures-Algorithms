#include <stdio.h>
#include <stdlib.h>

int main() {
    int vertices, i, j;
    char choice;

    printf("Enter number of vertex: ");
    scanf("%d", &vertices);
    int adjMatrix[vertices][vertices];

    for (i = 0; i < vertices; i++) {
        for (j = 0; j < vertices; j++) {
            adjMatrix[i][j] = 0;
        }
    }

    for (i = 0; i < vertices; i++) {
        for (j = i + 1; j < vertices; j++) {
            printf("Vertices %d & %d are Adjacent ? (Y/N) :", i + 1, j + 1);
            scanf(" %c", &choice);
            if (choice == 'Y' || choice == 'y') {
                adjMatrix[i][j] = 1;
                adjMatrix[j][i] = 1;
            }
        }
    }

    printf("Vertex\tDegree\n");
    for (i = 0; i < vertices; i++) {
        int degree = 0;
        for (j = 0; j < vertices; j++) {
            if (adjMatrix[i][j] == 1) {
                degree++;
            }
        }
        printf("%d\t%d\n", i + 1, degree);
    }

    return 0;
}