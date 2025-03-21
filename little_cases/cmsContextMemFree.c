#include <defs.h>

void __fastcall cmsFree(__int64 a1, __int64 a2)
{
  __int64 ClientChunk; // [rsp+18h] [rbp-8h]

  if ( a2 )
  {
    ClientChunk = _cmsContextGetClientChunk(a1, 4LL);
    (*(void (__fastcall **)(__int64, __int64))(ClientChunk + 16))(a1, a2);
  }
}
