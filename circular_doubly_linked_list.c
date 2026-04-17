#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *previous;
    struct Node *next;
} Node;

static Node *create_node(int value) {
    Node *node = malloc(sizeof(Node));
    if (node == NULL) {
        return NULL;
    }

    node->value = value;
    node->previous = node;
    node->next = node;
    return node;
}

static bool insert_at_end(Node **head, int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) {
        return false;
    }

    if (*head == NULL) {
        *head = new_node;
        return true;
    }

    Node *tail = (*head)->previous;

    new_node->next = *head;
    new_node->previous = tail;
    tail->next = new_node;
    (*head)->previous = new_node;
    return true;
}

static bool insert_at_beginning(Node **head, int value) {
    bool inserted = insert_at_end(head, value);
    if (inserted) {
        *head = (*head)->previous;
    }
    return inserted;
}

static bool remove_value(Node **head, int value) {
    if (*head == NULL) {
        return false;
    }

    Node *current = *head;

    do {
        if (current->value == value) {
            if (current->next == current) {
                *head = NULL;
            } else {
                current->previous->next = current->next;
                current->next->previous = current->previous;

                if (current == *head) {
                    *head = current->next;
                }
            }

            free(current);
            return true;
        }

        current = current->next;
    } while (current != *head);

    return false;
}

static void print_forward(Node *head) {
    if (head == NULL) {
        printf("Circular doubly linked list is empty\n");
        return;
    }

    Node *current = head;
    printf("Circular doubly linked list forward: ");
    do {
        printf("%d ", current->value);
        current = current->next;
    } while (current != head);
    printf("\n");
}

static void print_backward(Node *head) {
    if (head == NULL) {
        printf("Circular doubly linked list is empty\n");
        return;
    }

    Node *current = head->previous;
    Node *tail = current;
    printf("Circular doubly linked list backward: ");
    do {
        printf("%d ", current->value);
        current = current->previous;
    } while (current != tail);
    printf("\n");
}

static void free_list(Node **head) {
    if (*head == NULL) {
        return;
    }

    Node *current = (*head)->next;
    while (current != *head) {
        Node *next = current->next;
        free(current);
        current = next;
    }

    free(*head);
    *head = NULL;
}

int main(void) {
    Node *head = NULL;

    if (!insert_at_end(&head, 10) ||
        !insert_at_end(&head, 20) ||
        !insert_at_beginning(&head, 5) ||
        !remove_value(&head, 10)) {
        printf("Operation failed\n");
        free_list(&head);
        return 1;
    }

    print_forward(head);
    print_backward(head);

    free_list(&head);
    return 0;
}
