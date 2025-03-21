#include <defs.h>

// Function prototypes for internal use
static void reset_timezone(icaltimezone *zone);
static void initialize_timezone(icaltimezone *zone);

// Reset the given timezone object, freeing any allocated resources and reinitializing it
static void reset_timezone(icaltimezone *zone) {
    if (zone->tzid)
        icalmemory_free_buffer(zone->tzid);

    if (zone->location)
        icalmemory_free_buffer(zone->location);

    if (zone->tznames)
        icalmemory_free_buffer(zone->tznames);

    if (zone->component)
        icalcomponent_free(zone->component);

    // Free changes array if it exists, then set to NULL
    if (zone->changes) {
        icalarray_free(zone->changes);
        zone->changes = NULL;
    }

    // Reinitialize the timezone object
    initialize_timezone(zone);
}

// Initialize the timezone object to default values
static void initialize_timezone(icaltimezone *zone) {
    zone->tzid = NULL;
    zone->location = NULL;
    zone->tznames = NULL;
    zone->latitude = 0.0;
    zone->longitude = 0.0;
    zone->component = NULL;
    zone->builtin_timezone = NULL;
    zone->end_year = 0;
    zone->changes = NULL;
}

// Free the specified timezone object and optionally its memory buffer
__int64 free_timezone(__int64 timezone_object, int free_buffer) {
    __int64 result = reset_timezone((icaltimezone *)timezone_object);
    if (free_buffer) {
        return icalmemory_free_buffer(timezone_object);
    }
    return result;
}