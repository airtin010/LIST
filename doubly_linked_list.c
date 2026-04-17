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
    node->previous = NULL;
    node->next = NULL;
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

    Node *current = *head;
    while (current->next != NULL) {
        current = current->next;
    }

    current->next = new_node;
    new_node->previous = current;
    return true;
}

static bool insert_at_beginning(Node **head, int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) {
        return false;
    }

    new_node->next = *head;
    if (*head != NULL) {
        (*head)->previous = new_node;
    }

    *head = new_node;
    return true;
}

static bool remove_value(Node **head, int value) {
    Node *current = *head;

    while (current != NULL && current->value != value) {
        current = current->next;
    }

    if (current == NULL) {
        return false;
    }

    if (current->previous != NULL) {
        current->previous->next = current->next;
    } else {
        *head = current->next;
    }

    if (current->next != NULL) {
        current->next->previous = current->previous;
    }

    free(current);
    return true;
}

static void print_forward(Node *head) {
    printf("Doubly linked list forward: ");
    while (head != NULL) {
        printf("%d ", head->value);
        if (head->next == NULL) {
            break;
        }
        head = head->next;
    }
    printf("\n");
}

static void print_backward(Node *tail) {
    printf("Doubly linked list backward: ");
    while (tail != NULL) {
        printf("%d ", tail->value);
        tail = tail->previous;
    }
    printf("\n");
}

static Node *get_tail(Node *head) {
    Node *current = head;
    while (current != NULL && current->next != NULL) {
        current = current->next;
    }
    return current;
}

static void free_list(Node *head) {
    Node *current = head;

    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }
}

int main(void) {
    Node *head = NULL;

    if (!insert_at_end(&head, 10) ||
        !insert_at_end(&head, 20) ||
        !insert_at_beginning(&head, 5) ||
        !remove_value(&head, 10)) {
        printf("Operation failed\n");
        free_list(head);
        return 1;
    }

    print_forward(head);
    print_backward(get_tail(head));

    free_list(head);
    return 0;
}
