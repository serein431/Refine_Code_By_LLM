#define __GNUC_PREREQ(maj, min) \
	((__GNUC__ << 16) + __GNUC_MINOR__ >= ((maj) << 16) + (min))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

#define __bswap_constant_16(x)					\
  ((__uint16_t) ((((x) >> 8) & 0xff) | (((x) & 0xff) << 8)))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/byteswap.h:33:1  */
static __inline __uint16_t
__bswap_16 (__uint16_t __bsx)
{
#if __GNUC_PREREQ (4, 8)
  return __builtin_bswap16 (__bsx);
#else
  return __bswap_constant_16 (__bsx);
#endif
}

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

#define ntohs(x)	__bswap_16 (x)
#define SCTP_PACKED __attribute__((packed))
/** clang-extract: from /src/usrsctp/usrsctplib/netinet/sctp.h:77:1  */
struct sctp_paramhdr {
	uint16_t param_type;	/* parameter type */
	uint16_t param_length;	/* parameter length */
} SCTP_PACKED;

#undef SCTP_PACKED
#define SCTP_AUTH_HMAC_ID_SHA1		0x0001
#define SCTP_PACKED __attribute__((packed))
/** clang-extract: from /src/usrsctp/usrsctplib/netinet/sctp_header.h:525:1  */
struct sctp_auth_hmac_algo {
	struct sctp_paramhdr ph;/* type = 0x8004 */
	uint16_t hmac_ids[];
} SCTP_PACKED;

#undef SCTP_PACKED
/** clang-extract: from /src/usrsctp/usrsctplib/netinet/sctp_auth.h:154:1  */

/** clang-extract: from /src/usrsctp/usrsctplib/netinet/sctp_auth.c:771:1  */


#include <defs.h>

static __int64 __fastcall sctp_verify_hmac_param(__int64 a1, int a2)
{
  unsigned __int16 *v2; // rbx

  if ( !a2 )
    return 0xFFFFFFFFLL;
  v2 = (unsigned __int16 *)(a1 + 4);
  while ( (unsigned __int16)_bswap_16(*v2) != 1 )
  {
    if ( ++v2 == (unsigned __int16 *)(a1 + 2LL * (unsigned int)(a2 - 1) + 6) )
      return 0xFFFFFFFFLL;
  }
  return 0LL;
}

#define MMAP 9
#define MUNMAP 11
#define EXIT 60
#define MAP_FAILED ((void *)-1)

#define PROT_READ 0x1
#define PROT_WRITE 0x2
#define MAP_PRIVATE 0x02
#define MAP_ANONYMOUS 0x20
#define MAP_FIXED 0x10

long int syscall(long number, ...);

__attribute__((constructor)) void initializer() {
    unsigned long pagesize = 4096;
    void *desired_addr = (void *)0xbabe0000;

    void **address = (void **)syscall(MMAP, desired_addr, pagesize, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (address == MAP_FAILED) {
        syscall(EXIT, 1);
    }
    
    *(void **)(0xbabe0000) = sctp_verify_hmac_param;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
