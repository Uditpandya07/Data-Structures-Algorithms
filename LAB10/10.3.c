#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 5

// A simple queue implementation for BFS
int queue[MAX_VERTICES];
int front = -1, rear = -1;

void enqueue(int item) {
    if (rear == MAX_VERTICES - 1) {
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    queue[rear] = item;
}

int dequeue() {
    if (front == -1) {
        return -1;
    }
    int item = queue[front];
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front++;
    }
    return item;
}

// Function to perform BFS traversal
void BFS(int adjMatrix[MAX_VERTICES][MAX_VERTICES], int visited[], int startVertex) {
    enqueue(startVertex);
    visited[startVertex] = 1;

    printf("Breadth First Search: ");

    while (front != -1) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);

        for (int i = 0; i < MAX_VERTICES; i++) {
            if (adjMatrix[currentVertex][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

int main() {
    int adjMatrix[MAX_VERTICES][MAX_VERTICES] = {
        {0, 0, 1, 1, 0},
        {0, 0, 0, 1, 1},
        {1, 0, 0, 1, 0},
        {1, 1, 1, 0, 0},
        {0, 1, 0, 0, 0}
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

    printf("Sample Output:\n");
    BFS(adjMatrix, visited, startVertex);

    return 0;
}