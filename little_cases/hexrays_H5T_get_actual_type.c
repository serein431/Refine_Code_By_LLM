
/** clang-extract: from /src/hdf5/src/H5Tcommit.c:1298:1  */


#include <defs.h>

static __int64 __fastcall H5T_get_actual_type(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  if ( *(_QWORD *)(a1 + 96) )
    return H5VL_object_data();
  return result;
}

