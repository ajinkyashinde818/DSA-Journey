#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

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

void topologicalSort(int adj[MAX][MAX], int vertices) {
    int inDegree[MAX] = {0};
    int topoOrder[MAX];
    int count = 0;

    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            if (adj[i][j] == 1) {
                inDegree[j]++;
            }
        }
    }

    for (int i = 0; i < vertices; i++) {
        if (inDegree[i] == 0) {
            enqueue(i);
        }
    }

    while (!isQueueEmpty()) {
        int current = dequeue();
        topoOrder[count++] = current;

        for (int i = 0; i < vertices; i++) {
            if (adj[current][i] == 1) {
                inDegree[i]--;
                if (inDegree[i] == 0) {
                    enqueue(i);
                }
            }
        }
    }

    if (count != vertices) {
        printf("Cycle detected: Topological sort not possible.\n");
        return;
    }

    printf("Topological Order: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", topoOrder[i]);
    }
    printf("\n");
}

int main() {
    int vertices = 6;
    int adj[MAX][MAX] = {
        {0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0},
        {0, 0, 0, 1, 0, 0},
        {0, 1, 0, 0, 0, 0},
        {1, 1, 0, 0, 0, 0},
        {1, 0, 1, 0, 0, 0}
    };

    topologicalSort(adj, vertices);

    return 0;
}
