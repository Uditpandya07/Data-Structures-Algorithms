#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 5

void DFS(int adjMatrix[MAX_VERTICES][MAX_VERTICES], int visited[], int vertex) {
    printf("%d ", vertex);
    visited[vertex] = 1;

    for (int i = 0; i < MAX_VERTICES; i++) {
        if (adjMatrix[vertex][i] == 1 && !visited[i]) {
            DFS(adjMatrix, visited, i);
        }
    }
}

int main() {
    int adjMatrix[MAX_VERTICES][MAX_VERTICES] = {
        {0, 1, 1, 1, 0},
        {1, 0, 0, 0, 1},
        {1, 0, 0, 0, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 1, 1, 0}
    };

    int visited[MAX_VERTICES] = {0};
    int startVertex;

    printf("Adjacency Matrix:\n");
    for (int i = 0; i < MAX_VERTICES; i++) {
        for (int j = 0; j < MAX_VERTICES; j++) {
            printf("%d ", adjMatrix[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter start vertex: ");
    scanf("%d", &startVertex);

    printf("Sample Output:\n\n");
    printf("Depth First Search: ");
    DFS(adjMatrix, visited, startVertex);
    printf("\n");

    return 0;
}