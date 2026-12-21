#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;
bool visited[MAX];

void enqueue(int vertex) {
    if (rear == MAX - 1) {
        return;
    }
    if (front == -1) {
        front = 0;
    }
    queue[++rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear) {
        return -1;
    }
    return queue[front++];
}

bool isQueueEmpty() {
    return front == -1 || front > rear;
}

void bfs(int adj[MAX][MAX], int vertices, int startVertex) {
    for (int i = 0; i < vertices; i++) {
        visited[i] = false;
    }

    visited[startVertex] = true;
    enqueue(startVertex);

    printf("BFS Traversal: ");
    while (!isQueueEmpty()) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);

        for (int i = 0; i < vertices; i++) {
            if (adj[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = true;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices = 5;
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 0},
        {0, 1, 1, 0, 0}
    };

    int startVertex = 0;
    bfs(adj, vertices, startVertex);

    return 0;
}
