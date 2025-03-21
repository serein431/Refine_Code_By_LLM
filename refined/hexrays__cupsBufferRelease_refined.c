#include <defs.h>

void release_cups_buffer(char *buffer) {
    buffer[-1] = 0;
}