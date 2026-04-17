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

static bool insert_at_end(Node **tail, int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) {
        return false;
    }

    if (*tail == NULL) {
        new_node->next = new_node;
        *tail = new_node;
        return true;
    }

    new_node->next = (*tail)->next;
    (*tail)->next = new_node;
    *tail = new_node;
    return true;
}

static bool insert_at_beginning(Node **tail, int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) {
        return false;
    }

    if (*tail == NULL) {
        new_node->next = new_node;
        *tail = new_node;
        return true;
    }

    new_node->next = (*tail)->next;
    (*tail)->next = new_node;
    return true;
}

static bool remove_value(Node **tail, int value) {
    if (*tail == NULL) {
        return false;
    }

    Node *current = (*tail)->next;
    Node *previous = *tail;

    do {
        if (current->value == value) {
            if (current == previous) {
                *tail = NULL;
            } else {
                previous->next = current->next;
                if (current == *tail) {
                    *tail = previous;
                }
            }

            free(current);
            return true;
        }

        previous = current;
        current = current->next;
    } while (current != (*tail)->next);

    return false;
}

static void print_list(Node *tail) {
    if (tail == NULL) {
        printf("Circular singly linked list is empty\n");
        return;
    }

    Node *current = tail->next;
    printf("Circular singly linked list: ");
    do {
        printf("%d ", current->value);
        current = current->next;
    } while (current != tail->next);
    printf("\n");
}

static void free_list(Node **tail) {
    if (*tail == NULL) {
        return;
    }

    Node *head = (*tail)->next;
    Node *current = head->next;

    while (current != head) {
        Node *next = current->next;
        free(current);
        current = next;
    }

    free(head);
    *tail = NULL;
}

int main(void) {
    Node *tail = NULL;

    if (!insert_at_end(&tail, 10) ||
        !insert_at_end(&tail, 20) ||
        !insert_at_beginning(&tail, 5) ||
        !remove_value(&tail, 20)) {
        printf("Operation failed\n");
        free_list(&tail);
        return 1;
    }

    print_list(tail);

    free_list(&tail);
    return 0;
}
