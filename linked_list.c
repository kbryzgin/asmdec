#include <stdlib.h>
#include <inttypes.h>
#include <stdio.h>

typedef struct Node {
    int64_t value;
    struct Node* next;
} Node;

Node* add_element(int64_t value, Node* next) {
    Node* new_node = malloc(sizeof(Node));
    
    if (new_node == NULL) {
        abort();
    }

    new_node->value = value;
    new_node->next = next;

    return new_node;
}

void print_int(int64_t value) {
    printf("%" PRId64 " ", value);
    fflush(NULL);
}

void m(Node* node, void (*func)(int64_t)) {
    if (node == NULL) {
        return;
    }

    func(node->value);

    m(node->next, func);
}

int64_t p(int64_t value) {
    return value & 1;
}

Node* f(Node* node, Node* result, int64_t (*predicate)(int64_t)) {
    if (node == NULL) {
        return result;
    }

    if (predicate(node->value) != 0) {
        result = add_element(node->value, result);
    }

    return f(node->next, result, predicate);
}

void free_list(Node* node) {
    while (node != NULL) {
        Node* next = node->next;
        free(node);
        node = next;
    }
}

int main() {
    int64_t values[] = {4, 8, 15, 16, 23, 42};
    size_t len = sizeof(values) / sizeof(values[0]);

    Node* head = NULL;

    for (size_t i = len; i > 0; i--) {
        head = add_element(values[i - 1], head);
    }

    m(head, print_int);
    puts("");

    Node* filtered = f(head, NULL, p);
    m(filtered, print_int);
    puts("");

    free_list(head);
    free_list(filtered);
    
    return 0;
}