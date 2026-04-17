#include <stdbool.h>
#include <stdio.h>

#define MAX_SIZE 100

typedef struct {
    int data[MAX_SIZE];
    int size;
} ArrayList;

static void init_list(ArrayList *list) {
    list->size = 0;
}

static bool is_empty(const ArrayList *list) {
    return list->size == 0;
}

static bool is_full(const ArrayList *list) {
    return list->size == MAX_SIZE;
}

static bool insert_at_end(ArrayList *list, int value) {
    if (is_full(list)) {
        return false;
    }

    list->data[list->size] = value;
    list->size++;
    return true;
}

static bool insert_at_position(ArrayList *list, int position, int value) {
    if (is_full(list) || position < 0 || position > list->size) {
        return false;
    }

    for (int i = list->size; i > position; i--) {
        list->data[i] = list->data[i - 1];
    }

    list->data[position] = value;
    list->size++;
    return true;
}

static bool remove_at_position(ArrayList *list, int position) {
    if (is_empty(list) || position < 0 || position >= list->size) {
        return false;
    }

    for (int i = position; i < list->size - 1; i++) {
        list->data[i] = list->data[i + 1];
    }

    list->size--;
    return true;
}

static int find_value(const ArrayList *list, int value) {
    for (int i = 0; i < list->size; i++) {
        if (list->data[i] == value) {
            return i;
        }
    }

    return -1;
}

static void print_list(const ArrayList *list) {
    printf("Array list: ");
    for (int i = 0; i < list->size; i++) {
        printf("%d ", list->data[i]);
    }
    printf("\n");
}

int main(void) {
    ArrayList list;

    init_list(&list);
    if (!insert_at_end(&list, 10) ||
        !insert_at_end(&list, 20) ||
        !insert_at_position(&list, 1, 15) ||
        !remove_at_position(&list, 0)) {
        printf("Operation failed\n");
        return 1;
    }

    print_list(&list);
    printf("Position of 20: %d\n", find_value(&list, 20));

    return 0;
}
