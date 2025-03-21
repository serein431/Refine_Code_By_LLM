#include <assert.h>

// Frees resources associated with a DNS packet.
static int64_t free_dns_packet(int64_t packet) {
    // Ensure the packet pointer is not null
    assert(packet && "packet cannot be null");

    // Check if there is an associated hashmap to free
    if (*(int64_t *)(packet + 32)) {
        avahi_hashmap_free();
    }

    // Free the packet and return the result
    return avahi_free(packet);
}