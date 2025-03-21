
/** clang-extract: from dns.c:125:1  */


#include <defs.h>

static __int64 __fastcall avahi_dns_packet_free(__int64 a1)
{
  if ( !a1 )
    __assert_fail("p", "/tmp/avahi_avahi_dns_packet_free.c", 0x2Eu, "avahi_dns_packet_free");
  if ( *(_QWORD *)(a1 + 32) )
    avahi_hashmap_free();
  return avahi_free(a1);
}

