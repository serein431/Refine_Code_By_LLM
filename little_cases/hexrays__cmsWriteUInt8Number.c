/** clang-extract: from cmsplugin.c:258:1  */


#include <defs.h>

_BOOL8 __fastcall cmsWriteUInt8Number(__int64 a1, char a2)
{
  char v3[12]; // [rsp+Ch] [rbp-Ch] BYREF

  v3[0] = a2;
  if ( !a1 )
    __assert_fail("(io != ((void*)0))", "/tmp/lcms__cmsWriteUInt8Number.c", 0x95u, "_cmsWriteUInt8Number");
  return (*(unsigned int (__fastcall **)(__int64, __int64, char *))(a1 + 312))(a1, 1LL, v3) == 1;
}

