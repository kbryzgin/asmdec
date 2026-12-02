#include <stdlib.h>
#include <stdint.h>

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