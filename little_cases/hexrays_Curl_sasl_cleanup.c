
/** clang-extract: from curl_sasl.c:91:1  */


#include <defs.h>

static __int64 __fastcall Curl_sasl_cleanup(__int64 a1, __int16 a2)
{
  __int64 result; // rax

  if ( a2 == 64 )
    return Curl_auth_cleanup_ntlm(a1 + 984);
  return result;
}

