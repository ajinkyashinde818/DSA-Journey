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

void iterativePostorder(struct Node* root) {
    if (root == NULL) {
        return;
    }

    struct Node* stack1[MAX];
    struct Node* stack2[MAX];
    int top1 = -1;
    int top2 = -1;

    stack1[++top1] = root;

    while (top1 != -1) {
        struct Node* curr = stack1[top1--];
        stack2[++top2] = curr;

        if (curr->LChild != NULL) {
            stack1[++top1] = curr->LChild;
        }
        if (curr->RChild != NULL) {
            stack1[++top1] = curr->RChild;
        }
    }

    while (top2 != -1) {
        printf("%d ", stack2[top2--]->data);
    }
}

int main() {
    struct Node* root = createNode(10);
    root->LChild = createNode(20);
    root->RChild = createNode(30);
    root->LChild->LChild = createNode(40);
    root->LChild->RChild = createNode(50);

    printf("Postorder Traversal: ");
    iterativePostorder(root);
    printf("\n");

    return 0;
}
