
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL, *front = NULL, *rear = NULL;

void push(int x) {
    struct node *p = malloc(sizeof(struct node));
    if(p==NULL){
        printf("Stack Overflow\n");
        return;
    }
    p->data = x;
    p->next = top;
    top = p;
    printf("Inserted:%d\n",x);
}

void pop() {
    struct node *p;
    if(top == NULL){
        printf("Stack Underflow\n");
        return;
    }

        p = top;
        printf("Deleted: %d\n", p->data);
        top = top->next;
        free(p);
}

void enqueue(int x) {
    struct node *p = malloc(sizeof(struct node));
    if(p==NULL){
        printf("Queue Overflow\n");
        return;
    }
    p->data = x;
    p->next = NULL;

    if(front == NULL)
        front = rear = p;
    else {
        rear->next = p;
        rear = p;
    }
    printf("Inserted:%d\n",x);
}

void dequeue() {
    struct node *p;
    if(front == NULL)
        printf("Queue Underflow\n");
    else {
        p = front;
        printf("Deleted: %d\n", p->data);
        front = front->next;
        if(front == NULL) rear = NULL;
        free(p);
    }
}

void display(struct node *p) {
    if(p==NULL){
        printf("List is empty");
        return;
    }
    while(p != NULL) {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

int main() {
    printf("program started");
    int ch, x, op;

    while(1) {
        printf("\n1.Stack  2.Queue  3.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        if(ch == 3) break;

        if(ch == 1) {
            printf("1.Push  2.Pop  3.Display\n");
            printf("Enter operation u want to do:");
            scanf("%d", &op);

            if(op == 1) {
                printf("Enter value: ");
                scanf("%d", &x);
                push(x);
            }
            else if(op == 2) pop();
            else if(op == 3) display(top);
            else
                printf("Invalid chioce");
        }

        else if(ch == 2) {
            printf("1.Enqueue  2.Dequeue  3.Display\n");
            printf("Enter operation u want to do:");
            scanf("%d", &op);

            if(op == 1) {
                printf("Enter value: ");
                scanf("%d", &x);
                enqueue(x);
            }
            else if(op == 2) dequeue();
            else if(op == 3) display(front);
            else
                printf("Invalid choice\n");
        }
        else
            printf("Invalid choice\n");
    }

    return 0;
}
