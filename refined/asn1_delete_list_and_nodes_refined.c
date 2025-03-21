#include <stdlib.h>

// Deletes an ASN1 list and its nodes.
void delete_asn1_list_and_nodes(void **head) {
    void **current_node;
    void **next_node;

    if (head) {
        current_node = head;
        do {
            next_node = current_node;
            current_node = (void **)current_node[1];
            _asn1_remove_node(*next_node);
            free(next_node);
        } while (current_node);
    }
}