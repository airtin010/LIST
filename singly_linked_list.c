#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

static Node *create_node(int value) {
    Node *node = malloc(sizeof(Node));
    if (node == NULL) {
        return NULL;
    }

    node->value = value;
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
    return true;
}

static bool insert_at_beginning(Node **head, int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) {
        return false;
    }

    new_node->next = *head;
    *head = new_node;
    return true;
}

static bool remove_value(Node **head, int value) {
    Node *current = *head;
    Node *previous = NULL;

    while (current != NULL && current->value != value) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        return false;
    }

    if (previous == NULL) {
        *head = current->next;
    } else {
        previous->next = current->next;
    }

    free(current);
    return true;
}

static Node *find_node(Node *head, int value) {
    Node *current = head;

    while (current != NULL) {
        if (current->value == value) {
            return current;
        }
        current = current->next;
    }

    return NULL;
}

static void print_list(Node *head) {
    printf("Singly linked list: ");
    while (head != NULL) {
        printf("%d ", head->value);
        head = head->next;
    }
    printf("\n");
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

    print_list(head);

    Node *found = find_node(head, 20);
    printf("Found 20: %s\n", found != NULL ? "yes" : "no");

    free_list(head);
    return 0;
}
