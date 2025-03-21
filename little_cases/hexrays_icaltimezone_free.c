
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

