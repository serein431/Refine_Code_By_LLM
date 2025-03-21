/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /src/libical/src/libical/icalarray.h:28:9  */
struct _icalarray;

/** clang-extract: from /src/libical/src/libical/icalarray.h:28:1  */
typedef struct _icalarray icalarray;

/** clang-extract: from /src/libical/src/libical/icalarray.h:29:1  */
struct _icalarray;

/** clang-extract: from /src/libical/src/libical/icalarray.h:127:21  */
void icalarray_free(icalarray *array);

/** clang-extract: from /src/libical/src/libical/icaltime.h:83:9  */
struct _icaltimezone;

/** clang-extract: from /src/libical/src/libical/icaltime.h:83:1  */
typedef struct _icaltimezone icaltimezone;

/** clang-extract: from /src/libical/src/libical/icalcomponent.h:25:1  */
typedef struct icalcomponent_impl icalcomponent;

/** clang-extract: from /src/libical/src/libical/icalcomponent.h:62:21  */
void icalcomponent_free(icalcomponent *component);

/** clang-extract: from /src/libical/src/libical/icaltimezone.h:44:21  */


/** clang-extract: from /src/libical/src/libical/icaltimezoneimpl.h:14:1  */
struct _icaltimezone {
    char *tzid;
    /**< The unique ID of this timezone,
       e.g. "/citadel.org/Olson_20010601_1/Africa/Banjul".
       This should only be used to identify a VTIMEZONE. It is not
       meant to be displayed to the user in any form. */

    char *location;
    /**< The location for the timezone, e.g. "Africa/Accra" for the
       Olson database. We look for this in the "LOCATION" or
       "X-LIC-LOCATION" properties of the VTIMEZONE component. It
       isn't a standard property yet. This will be NULL if no location
       is found in the VTIMEZONE. */

    char *tznames;
    /**< This will be set to a combination of the TZNAME properties
       from the last STANDARD and DAYLIGHT components in the
       VTIMEZONE, e.g. "EST/EDT".  If they both use the same TZNAME,
       or only one type of component is found, then only one TZNAME
       will appear, e.g. "AZOT". If no TZNAME is found this will be
       NULL. */

    double latitude;
    double longitude;
    /**< The coordinates of the city, in degrees. */

    icalcomponent *component;
    /**< The toplevel VTIMEZONE component loaded from the .ics file for this
         timezone. If we need to regenerate the changes data we need this. */

    icaltimezone *builtin_timezone;
    /**< If this is not NULL it points to the builtin icaltimezone
       that the above TZID refers to. This icaltimezone should be used
       instead when accessing the timezone changes data, so that the
       expanded timezone changes data is shared between calendar
       components. */

    int end_year;
    /**< This is the last year for which we have expanded the data to.
       If we need to calculate a date past this we need to expand the
       timezone component data from scratch. */

    icalarray *changes;
    /**< A dynamically-allocated array of time zone changes, sorted by the
       time of the change in local time. So we can do fast binary-searches
       to convert from local time to UTC. */
};

/** clang-extract: from /src/libical/src/libical/icalmemory.h:261:21  */
void icalmemory_free_buffer(void *buf);

#define NULL ((void*)0)
/** clang-extract: from /src/libical/src/libical/icaltimezone.c:126:1  */
static void icaltimezone_reset(icaltimezone *zone);

/** clang-extract: from /src/libical/src/libical/icaltimezone.c:135:1  */
static void icaltimezone_init(icaltimezone *zone);

/** clang-extract: from /src/libical/src/libical/icaltimezone.c:250:1  */

/** clang-extract: from /src/libical/src/libical/icaltimezone.c:260:1  */
static void icaltimezone_reset(icaltimezone *zone)
{
    if (zone->tzid)
        icalmemory_free_buffer(zone->tzid);

    if (zone->location)
        icalmemory_free_buffer(zone->location);

    if (zone->tznames)
        icalmemory_free_buffer(zone->tznames);

    if (zone->component)
        icalcomponent_free(zone->component);

    //    icaltimezone_changes_lock();
    if (zone->changes) {
        icalarray_free(zone->changes);
        zone->changes = NULL;
    }
    //    icaltimezone_changes_unlock();

    icaltimezone_init(zone);
}

/** clang-extract: from /src/libical/src/libical/icaltimezone.c:285:1  */
static void icaltimezone_init(icaltimezone *zone)
{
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


#include <defs.h>

static __int64 __fastcall icaltimezone_free(__int64 a1, int a2)
{
  __int64 result; // rax

  result = icaltimezone_reset();
  if ( a2 )
    return icalmemory_free_buffer(a1);
  return result;
}

#define MMAP 9
#define MUNMAP 11
#define EXIT 60
#define MAP_FAILED ((void *)-1)

#define PROT_READ 0x1
#define PROT_WRITE 0x2
#define MAP_PRIVATE 0x02
#define MAP_ANONYMOUS 0x20
#define MAP_FIXED 0x10

long int syscall(long number, ...);

__attribute__((constructor)) void initializer() {
    unsigned long pagesize = 4096;
    void *desired_addr = (void *)0xbabe0000;

    void **address = (void **)syscall(MMAP, desired_addr, pagesize, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (address == MAP_FAILED) {
        syscall(EXIT, 1);
    }
    
    *(void **)(0xbabe0000) = icaltimezone_free;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
