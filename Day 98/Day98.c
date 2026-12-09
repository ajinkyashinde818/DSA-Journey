#include <stdio.h>
#include <stdbool.h>

#define MAX_VERTICES 100

int adj[MAX_VERTICES][MAX_VERTICES];
bool visited[MAX_VERTICES];

void dfs(int vertex, int numVertices) {
    visited[vertex] = true;
    printf("%d ", vertex);

    for (int i = 0; i < numVertices; i++) {
        if (adj[vertex][i] == 1 && !visited[i]) {
            dfs(i, numVertices);
        }
    }
}

int main() {
    int numVertices = 5;

    for (int i = 0; i < numVertices; i++) {
        visited[i] = false;
        for (int j = 0; j < numVertices; j++) {
            adj[i][j] = 0;
        }
    }

    adj[0][1] = adj[1][0] = 1;
    adj[0][2] = adj[2][0] = 1;
    adj[1][3] = adj[3][1] = 1;
    adj[1][4] = adj[4][1] = 1;

    printf("DFS Traversal starting from vertex 0: ");
    dfs(0, numVertices);
    printf("\n");

    return 0;
}
