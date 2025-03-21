/** clang-extract: from utils/debug.c:69:1  */
static level_t default_level[DBG_MAX];

/** clang-extract: from utils/debug.c:74:1  */
static FILE *default_stream = NULL;

/** clang-extract: from utils/debug.c:79:1  */


#include <defs.h>

static unsigned __int64 dbg_default(int a1, int a2, const char *a3, __int64 a4, __int64 a5, __int64 a6, ...)
{
  gcc_va_list arg; // [rsp+10h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-B8h]
  __int64 v9; // [rsp+48h] [rbp-98h]
  __int64 v10; // [rsp+50h] [rbp-90h]
  __int64 v11; // [rsp+58h] [rbp-88h]

  v9 = a4;
  v10 = a5;
  v11 = a6;
  v8 = __readfsqword(0x28u);
  if ( !default_stream )
    default_stream = stderr;
  if ( a2 <= default_level[a1] + 1 )
  {
    va_start(arg, a6);
    vfprintf(default_stream, a3, arg);
    fputc(10, default_stream);
  }
  return v8 - __readfsqword(0x28u);
}

