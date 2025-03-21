#include <defs.h>

int load_debug_info(int64_t base_address, int64_t offset) {
    int result = 0;

    // Check if the section at base_address + 312 is already loaded
    if (!*(int64_t *)(base_address + 312)) {
        // Load the section at base_address + 712
        result = dwarf_load_section(base_address, base_address + 712, offset);

        // If loading the section failed, try loading the section at base_address + 312
        if (result == 0) {
            result = dwarf_load_section(base_address, base_address + 312, offset);

            // If loading both sections failed, attempt to load range lists
            if (result == 0) {
                result = dwarf_load_rnglists(base_address, 0, offset);

                // If loading range lists returned a value other than 1,
                // attempt to load location lists and return whether it succeeded (equals 1)
                if (result != 1) {
                    return dwarf_load_loclists(base_address, 0, offset) == 1;
                }
            }
        }
    }

    return result;
}