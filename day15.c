#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

int main() {
    struct node *head, *n1, *n2, *n3, *n4;
    struct node *slow, *fast;

    head = (struct node*)malloc(sizeof(struct node));
    n1 = (struct node*)malloc(sizeof(struct node));
    n2 = (struct node*)malloc(sizeof(struct node));
    n3 = (struct node*)malloc(sizeof(struct node));
    n4 = (struct node*)malloc(sizeof(struct node));

    head->data = 10;
    head->link = n1;

    n1->data = 20;
    n1->link = n2;

    n2->data = 30;
    n2->link = n3;

    n3->data = 40;
    n3->link = n4;

    n4->data = 50;
    n4->link = n2;       // creates a cycle

    slow = head;
    fast = head;

    while (fast != NULL && fast->link != NULL) {
        slow = slow->link;
        fast = fast->link->link;

        if (slow == fast) {
            printf("Cycle detected");
            return 0;
        }
    }

    printf("No cycle");

    return 0;
}