
/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_util.c:1178:1  */


#include <defs.h>

__int64 __fastcall dwarf_load_debug_info(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 312) )
  {
    result = _dwarf_load_section(a1, a1 + 712, a2);
    if ( !(_DWORD)result )
    {
      result = _dwarf_load_section(a1, a1 + 312, a2);
      if ( !(_DWORD)result )
      {
        result = dwarf_load_rnglists(a1, 0LL, a2);
        if ( (_DWORD)result != 1 )
          return (unsigned int)dwarf_load_loclists(a1, 0LL, a2) == 1;
      }
    }
  }
  return result;
}
