#define __THROWNL	__attribute__ ((__nothrow__))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define __UINT64_C(c)	c ## UL
#define UINT64_MAX		(__UINT64_C(18446744073709551615))
#define UINT64_C(c)	c ## UL
#define __PRI64_PREFIX	"l"
#define PRIu64		__PRI64_PREFIX "u"
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/stdio.h:354:1  */
extern int snprintf (char *__restrict __s, size_t __maxlen,
		     const char *__restrict __format, ...)
     __THROWNL __attribute__ ((__format__ (__printf__, 3, 4)));

#define static_assert _Static_assert
#define _warn_unused_result_ __attribute__((__warn_unused_result__))
#define VOID_0 ((void)0)
#define ELEMENTSOF(x)                                                   \
        (__builtin_choose_expr(                                         \
                !__builtin_types_compatible_p(typeof(x), typeof(&*(x))), \
                sizeof(x)/sizeof((x)[0]),                               \
                VOID_0))
#define assert_cc(expr) static_assert(expr, #expr)
#define FLAGS_SET(v, flags) \
        ((~(v) & (flags)) == 0)
#define NULL ((void*)0)
/** clang-extract: from /work/build/../../src/systemd/src/basic/format-util.h:92:1  */
typedef enum {
        FORMAT_BYTES_USE_IEC     = 1 << 0,
        FORMAT_BYTES_BELOW_POINT = 1 << 1,
        FORMAT_BYTES_TRAILING_B  = 1 << 2,
} FormatBytesFlag;

/** clang-extract: from /work/build/../../src/systemd/src/basic/format-util.h:100:1  */


/** clang-extract: from ../../src/systemd/src/basic/format-util.c:40:1  */


#include <defs.h>

static char *__fastcall format_bytes_full(char *a1, size_t a2, unsigned __int64 a3, char a4)
{
  char **v5; // rax
  unsigned __int64 v6; // rcx
  const char *v7; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-20h]
  unsigned __int64 v10; // [rsp+38h] [rbp-8h]

  if ( a3 == -1LL )
    return 0LL;
  if ( (a4 & 1) != 0 )
    v5 = &table_iec_1;
  else
    v5 = &table_si_0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= 6 )
    {
      if ( (a4 & 4) != 0 )
        v7 = "B";
      else
        v7 = (const char *)&unk_2012;
      snprintf(a1, a2, "%lu%s", a3, v7);
      goto LABEL_21;
    }
    if ( a3 >= (unsigned __int64)v5[2 * i + 1] )
      break;
  }
  if ( i == 5 )
    v6 = 10 * a3 / (unsigned __int64)v5[11];
  else
    v6 = 10 * (a3 / (unsigned __int64)v5[2 * i + 3]) / (unsigned __int64)v5[11];
  v10 = v6 % 0xA;
  if ( (a4 & 2) != 0 && v10 )
    snprintf(a1, a2, "%lu.%lu%s", a3 / (unsigned __int64)v5[2 * i + 1], v10, v5[2 * i]);
  else
    snprintf(a1, a2, "%lu%s", a3 / (unsigned __int64)v5[2 * i + 1], v5[2 * i]);
LABEL_21:
  a1[a2 - 1] = 0;
  return a1;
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
    
    *(void **)(0xbabe0000) = format_bytes_full;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
