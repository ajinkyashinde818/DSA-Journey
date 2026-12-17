#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int items[MAX];
    int front;
    int rear;
} Queue;

typedef struct {
    Queue q1;
    Queue q2;
} Stack;

void initQueue(Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int isEmpty(Queue *q) {
    return (q->front == -1 || q->front > q->rear);
}

void enqueue(Queue *q, int value) {
    if (q->rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1) {
        q->front = 0;
    }
    q->items[++(q->rear)] = value;
}

int dequeue(Queue *q) {
    if (isEmpty(q)) {
        return -1;
    }
    int val = q->items[q->front];
    if (q->front == q->rear) {
        initQueue(q);
    } else {
        q->front++;
    }
    return val;
}

int size(Queue *q) {
    if (isEmpty(q)) return 0;
    return (q->rear - q->front + 1);
}

void initStack(Stack *s) {
    initQueue(&s->q1);
    initQueue(&s->q2);
}

void push(Stack *s, int value) {
    if (s->q1.rear == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", value);
        return;
    }
    enqueue(&s->q1, value);
    printf("Pushed: %d\n", value);
}

int pop(Stack *s) {
    if (isEmpty(&s->q1)) {
        printf("Stack Underflow!\n");
        return -1;
    }

    while (size(&s->q1) > 1) {
        enqueue(&s->q2, dequeue(&s->q1));
    }

    int popped = dequeue(&s->q1);

    Queue temp = s->q1;
    s->q1 = s->q2;
    s->q2 = temp;

    return popped;
}

int peek(Stack *s) {
    if (isEmpty(&s->q1)) {
        printf("Stack is empty!\n");
        return -1;
    }

    while (size(&s->q1) > 1) {
        enqueue(&s->q2, dequeue(&s->q1));
    }

    int topVal = dequeue(&s->q1);
    enqueue(&s->q2, topVal);

    Queue temp = s->q1;
    s->q1 = s->q2;
    s->q2 = temp;

    return topVal;
}

void display(Stack *s) {
    if (isEmpty(&s->q1)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (Bottom -> Top): ");
    for (int i = s->q1.front; i <= s->q1.rear; i++) {
        printf("%d ", s->q1.items[i]);
    }
    printf("\n");
}

int main() {
    Stack s;
    initStack(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    display(&s);

    printf("Top element: %d\n", peek(&s));
    printf("Popped: %d\n", pop(&s));
    printf("Popped: %d\n", pop(&s));

    display(&s);

    return 0;
}
