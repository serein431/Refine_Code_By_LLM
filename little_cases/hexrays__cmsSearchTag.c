/** clang-extract: from cmsio0.c:601:1  */
static
int SearchOneTag(_cmsICCPROFILE* Profile, cmsTagSignature sig)
{
    int i;

    for (i=0; i < (int) Profile -> TagCount; i++) {

        if (sig == Profile -> TagNames[i])
            return i;
    }

    return -1;
}

/** clang-extract: from cmsio0.c:617:1  */


#include <defs.h>

__int64 __fastcall cmsSearchTag(__int64 a1, unsigned int a2, int a3)
{
  int v6; // [rsp+18h] [rbp-8h]

  while ( 1 )
  {
    v6 = SearchOneTag(a1, a2);
    if ( v6 < 0 )
      return 0xFFFFFFFFLL;
    if ( !a3 )
      return (unsigned int)v6;
    if ( !*(_DWORD *)(a1 + 4 * (v6 + 136LL)) )
      break;
    a2 = *(_DWORD *)(a1 + 4 * (v6 + 136LL));
  }
  return (unsigned int)v6;
}
