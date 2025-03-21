
/** clang-extract: from ../../src/systemd/src/basic/format-util.c:40:1  */


#include <defs.h>

static char *__fastcall format_bytes_full(char *a1, size_t a2, unsigned __int64 a3, char a4)
{
  char **v5; // rax
  unsigned __int64 v6; // rcx
  const char *v7; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-20h]
  unsigned __int64 v10; // [rsp+38h] [rbp-8h]

  if ( a3 == -1LL )
    return 0LL;
  if ( (a4 & 1) != 0 )
    v5 = &table_iec_1;
  else
    v5 = &table_si_0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= 6 )
    {
      if ( (a4 & 4) != 0 )
        v7 = "B";
      else
        v7 = (const char *)&unk_2012;
      snprintf(a1, a2, "%lu%s", a3, v7);
      goto LABEL_21;
    }
    if ( a3 >= (unsigned __int64)v5[2 * i + 1] )
      break;
  }
  if ( i == 5 )
    v6 = 10 * a3 / (unsigned __int64)v5[11];
  else
    v6 = 10 * (a3 / (unsigned __int64)v5[2 * i + 3]) / (unsigned __int64)v5[11];
  v10 = v6 % 0xA;
  if ( (a4 & 2) != 0 && v10 )
    snprintf(a1, a2, "%lu.%lu%s", a3 / (unsigned __int64)v5[2 * i + 1], v10, v5[2 * i]);
  else
    snprintf(a1, a2, "%lu%s", a3 / (unsigned __int64)v5[2 * i + 1], v5[2 * i]);
LABEL_21:
  a1[a2 - 1] = 0;
  return a1;
}

