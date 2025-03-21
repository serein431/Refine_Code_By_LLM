#include <defs.h>

static int64_t H5T_get_actual_type(int64_t type_id) {
    // Check if there is an associated object at offset 96
    if (*(int64_t *)(type_id + 96)) {
        return H5VL_object_data();
    }
    // If no object, return the original type ID
    return type_id;
}