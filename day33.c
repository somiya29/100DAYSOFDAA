#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* removeNthFromEnd(struct Node* head, int n) {
    struct Node dummy;
    dummy.next = head;

    struct Node *fast = &dummy;
    struct Node *slow = &dummy;

    // Move fast pointer n+1 positions ahead
    for (int i = 0; i <= n; i++) {
        if (fast == NULL)
            return head;
        fast = fast->next;
    }

    // Move both pointers
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    // Delete required node
    struct Node *temp = slow->next;
    slow->next = temp->next;
    free(temp);

    return dummy.next;
}

void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
}

int main() {
    // Creating: 1 -> 2 -> 3 -> 4 -> 5
    struct Node *head = malloc(sizeof(struct Node));
    head->data = 1;
    head->next = NULL;

    struct Node *current = head;

    for (int i = 2; i <= 5; i++) {
        current->next = malloc(sizeof(struct Node));
        current = current->next;
        current->data = i;
        current->next = NULL;
    }

    int n = 2;

    printf("Original List: ");
    printList(head);

    head = removeNthFromEnd(head, n);

    printf("\nAfter Removal: ");
    printList(head);

    return 0;
}