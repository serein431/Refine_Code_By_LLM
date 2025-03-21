#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/assert.h:69:1  */
extern void __assert_fail (const char *__assertion, const char *__file,
			   unsigned int __line, const char *__function)
     __THROW __attribute__ ((__noreturn__));

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

#define __ASSERT_VOID_CAST (void)
#define assert(expr)							\
    ((expr)								\
     ? __ASSERT_VOID_CAST (0)						\
     : __assert_fail (#expr, __FILE__, __LINE__, __ASSERT_FUNCTION))
#define __ASSERT_FUNCTION	__extension__ __PRETTY_FUNCTION__
/** clang-extract: from /src/avahi/avahi-core/../avahi-common/malloc.h:42:1  */
void avahi_free(void *p);

/** clang-extract: from /src/avahi/avahi-core/hashmap.h:27:1  */
typedef struct AvahiHashmap AvahiHashmap;

/** clang-extract: from /src/avahi/avahi-core/hashmap.h:35:1  */
void avahi_hashmap_free(AvahiHashmap *m);

/** clang-extract: from /src/avahi/avahi-core/dns.h:32:1  */
typedef struct AvahiDnsPacket {
    size_t size, rindex, max_size, res_size;
    AvahiHashmap *name_table; /* for name compression */
    uint8_t *data;
} AvahiDnsPacket;

/** clang-extract: from /src/avahi/avahi-core/dns.h:46:1  */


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
    
    *(void **)(0xbabe0000) = avahi_dns_packet_free;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
