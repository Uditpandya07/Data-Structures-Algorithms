#include <stdio.h>
#include <stdlib.h>

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    int vertices, i, j;
    char choice;

    printf("Enter number of vertex: ");
    if (scanf("%d", &vertices) != 1 || vertices <= 0) {
        printf("Invalid input. Please enter a positive number of vertices.\n");
        return 1;
    }
    clear_input_buffer();

    int adjMatrix[vertices][vertices];

    for (i = 0; i < vertices; i++) {
        for (j = 0; j < vertices; j++) {
            adjMatrix[i][j] = 0;
        }
    }

    for (i = 0; i < vertices; i++) {
        for (j = 0; j < vertices; j++) {
            printf("Vertices %d & %d are Adjacent ? (Y/N) :", i + 1, j + 1);
            if (scanf(" %c", &choice) != 1) {
                printf("Invalid input. Please enter Y or N.\n");
                clear_input_buffer();
                j--;
                continue;
            }
            clear_input_buffer();

            if (choice == 'Y' || choice == 'y') {
                adjMatrix[i][j] = 1;
            }
        }
    }

    printf("\nSample Output:\n");
    printf("Vertex\tIn_Degree\tOut_Degree\tTotal_Degree\n");
    for (i = 0; i < vertices; i++) {
        int in_degree = 0;
        int out_degree = 0;
        
        // Calculate out-degree (sum of row)
        for (j = 0; j < vertices; j++) {
            if (adjMatrix[i][j] == 1) {
                out_degree++;
            }
        }
        
        // Calculate in-degree (sum of column)
        for (j = 0; j < vertices; j++) {
            if (adjMatrix[j][i] == 1) {
                in_degree++;
            }
        }

        int total_degree = in_degree + out_degree;
        printf("%d\t%d\t\t%d\t\t%d\n", i + 1, in_degree, out_degree, total_degree);
    }

    return 0;
}