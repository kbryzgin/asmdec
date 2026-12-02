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

int main() {
    int64_t values[] = {4, 8, 15, 16, 23, 42};
    size_t len = sizeof(values) / sizeof(values[0]);

    Node* head = NULL;

    for (size_t i = len; i > 0; i--) {
        head = add_element(values[i - 1], head);
    }

    m(head, print_int);
    puts("");
    
    return 0;
}