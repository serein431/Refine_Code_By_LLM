#include <defs.h>

__int64 __fastcall cmsICCcolorSpace(int a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = (unsigned int)(a1 - 1);
  result = 0LL;
  if ( (unsigned int)v1 <= 0x1D )
    return CSWTCH_1[v1];
  return result;
}
