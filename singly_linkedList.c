#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* create() {
    struct node *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
            head = temp = newnode;
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }
    return head;
}

void display(struct node *head) {
    while(head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

struct node* sort(struct node *head) {
    struct node *p, *q;
    int t;

    for(p = head; p != NULL; p = p->next)
        for(q = p->next; q != NULL; q = q->next)
            if(p->data > q->data) {
                t = p->data;
                p->data = q->data;
                q->data = t;
            }
    return head;
}

struct node* reverse(struct node *head) {
    struct node *prev = NULL, *cur = head, *next;

    while(cur != NULL) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

struct node* concat(struct node *a, struct node *b) {
    struct node *temp = a;

    if(a == NULL) return b;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = b;
    return a;
}

int main() {
    printf("Program started\n");
    struct node *head1, *head2;

    printf("First list:\n");
    head1 = create();

    printf("Second list:\n");
    head2 = create();

    head1 = sort(head1);
    printf("Sorted list: ");
    display(head1);
    head2 = sort(head2);
    printf("Sorted list: ");
    display(head2);

    head1 = reverse(head1);
    printf("Reversed list: ");
    display(head1);
    head2 = reverse(head2);
    printf("Reversed list: ");
    display(head2);

    head1 = concat(head1, head2);
    printf("Concatenated list: ");
    display(head1);

    return 0;
}
