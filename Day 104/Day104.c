#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Node {
    int data;
    struct Node *LChild;
    struct Node *RChild;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->LChild = NULL;
    newNode->RChild = NULL;
    return newNode;
}

void iterativePreorder(struct Node* root) {
    if (root == NULL) {
        return;
    }

    struct Node* stack[MAX];
    int top = -1;

    stack[++top] = root;

    while (top >= 0) {
        struct Node* curr = stack[top--];
        printf("%d ", curr->data);

        if (curr->RChild != NULL) {
            stack[++top] = curr->RChild;
        }
        if (curr->LChild != NULL) {
            stack[++top] = curr->LChild;
        }
    }
}

int main() {
    struct Node* root = createNode(1);
    root->LChild = createNode(2);
    root->RChild = createNode(3);
    root->LChild->LChild = createNode(4);
    root->LChild->RChild = createNode(5);

    printf("Iterative Preorder Traversal: ");
    iterativePreorder(root);
    printf("\n");

    return 0;
}
