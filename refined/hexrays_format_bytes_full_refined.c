#include <stdio.h>

static char* format_bytes(char* buffer, size_t buffer_size, unsigned long long bytes, char flags) {
    const char** units;
    unsigned long long divisor;
    const char* unit_suffix;
    unsigned long long i;
    unsigned long long fractional_part;

    if (bytes == (unsigned long long)-1)
        return NULL;

    // Choose the table of units based on the flag
    if ((flags & 1) != 0)
        units = &table_iec_units; // Assume a predefined array of IEC units
    else
        units = &table_si_units; // Assume a predefined array of SI units

    // Determine the appropriate unit to use
    for (i = 0; ; ++i) {
        if (i >= 6) {
            if ((flags & 4) != 0)
                unit_suffix = "B";
            else
                unit_suffix = "unknown"; // Placeholder for an unknown unit
            snprintf(buffer, buffer_size, "%llu%s", bytes, unit_suffix);
            break;
        }
        if (bytes >= (unsigned long long)units[2 * i + 1])
            break;
    }

    // Calculate the value and format it
    if (i == 5)
        divisor = 10 * bytes / (unsigned long long)units[11];
    else
        divisor = 10 * (bytes / (unsigned long long)units[2 * i + 3]) / (unsigned long long)units[11];

    fractional_part = divisor % 10;

    if ((flags & 2) != 0 && fractional_part)
        snprintf(buffer, buffer_size, "%llu.%llu%s", bytes / (unsigned long long)units[2 * i + 1], fractional_part, units[2 * i]);
    else
        snprintf(buffer, buffer_size, "%llu%s", bytes / (unsigned long long)units[2 * i + 1], units[2 * i]);

    buffer[buffer_size - 1] = '\0';
    return buffer;
}