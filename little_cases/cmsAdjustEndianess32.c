#include <defs.h>

__int64 __fastcall cmsAdjustEndianess32(int a1)
{
  int v1; // eax

  v1 = a1;
  BYTE1(v1) = BYTE2(a1);
  return (a1 << 24) | ((v1 & 0xFF00FFFF) >> 24) | v1 & 0xFF00 | (BYTE1(a1) << 16) & 0xFFFF00;
}