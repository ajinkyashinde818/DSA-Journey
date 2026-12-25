#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Edge {
    int src;
    int dest;
    int weight;
};

int parent[MAX];
int rankArr[MAX];

void makeSet(int vertices) {
    for (int i = 0; i < vertices; i++) {
        parent[i] = i;
        rankArr[i] = 0;
    }
}

int findSet(int v) {
    if (parent[v] != v) {
        parent[v] = findSet(parent[v]);
    }
    return parent[v];
}

void unionSets(int u, int v) {
    int rootU = findSet(u);
    int rootV = findSet(v);

    if (rootU != rootV) {
        if (rankArr[rootU] < rankArr[rootV]) {
            parent[rootU] = rootV;
        } else if (rankArr[rootU] > rankArr[rootV]) {
            parent[rootV] = rootU;
        } else {
            parent[rootV] = rootU;
            rankArr[rootU]++;
        }
    }
}

int compareEdges(const void *a, const void *b) {
    struct Edge *edgeA = (struct Edge *)a;
    struct Edge *edgeB = (struct Edge *)b;
    return edgeA->weight - edgeB->weight;
}

void kruskalMST(struct Edge edges[], int vertices, int numEdges) {
    struct Edge result[MAX];
    int e = 0;
    int i = 0;
    int totalWeight = 0;

    qsort(edges, numEdges, sizeof(edges[0]), compareEdges);
    makeSet(vertices);

    while (e < vertices - 1 && i < numEdges) {
        struct Edge nextEdge = edges[i++];

        int x = findSet(nextEdge.src);
        int y = findSet(nextEdge.dest);

        if (x != y) {
            result[e++] = nextEdge;
            totalWeight += nextEdge.weight;
            unionSets(x, y);
        }
    }

    printf("Edges in the Minimum Spanning Tree:\n");
    for (int j = 0; j < e; j++) {
        printf("%d -- %d == %d\n", result[j].src, result[j].dest, result[j].weight);
    }
    printf("Total MST Weight: %d\n", totalWeight);
}

int main() {
    int vertices = 4;
    int numEdges = 5;

    struct Edge edges[] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    kruskalMST(edges, vertices, numEdges);

    return 0;
}
