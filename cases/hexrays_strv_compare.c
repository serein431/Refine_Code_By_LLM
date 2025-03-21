#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __attribute_pure__ __attribute__ ((__pure__))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/include/string.h:137:1  */
extern int strcmp (const char *__s1, const char *__s2)
     __THROW __attribute_pure__ __nonnull ((1, 2));

#define bool _Bool
#define XCONCATENATE(x, y) x ## y
#define CONCATENATE(x, y) XCONCATENATE(x, y)
#define UNIQ_T(x, uniq) CONCATENATE(__unique_prefix_, CONCATENATE(x, uniq))
#define UNIQ __COUNTER__
#define CMP(a, b) __CMP(UNIQ, (a), UNIQ, (b))
#define __CMP(aq, a, bq, b)                             \
        ({                                              \
                const typeof(a) UNIQ_T(A, aq) = (a);    \
                const typeof(b) UNIQ_T(B, bq) = (b);    \
                UNIQ_T(A, aq) < UNIQ_T(B, bq) ? -1 :    \
                UNIQ_T(A, aq) > UNIQ_T(B, bq) ? 1 : 0;  \
        })
/** clang-extract: from /work/build/../../src/systemd/src/fundamental/string-util-fundamental.h:23:1  */
typedef char sd_char;

/** clang-extract: from /work/build/../../src/systemd/src/fundamental/string-util-fundamental.h:31:1  */
static inline int strcmp_ptr(const sd_char *a, const sd_char *b) {
        if (a && b)
                return strcmp(a, b);

        return CMP(a, b);
}

/** clang-extract: from /work/build/../../src/systemd/src/basic/strv.h:90:1  */


/** clang-extract: from /work/build/../../src/systemd/src/basic/strv.h:105:1  */
static inline bool strv_isempty(char * const *l) {
        return !l || !*l;
}

/** clang-extract: from ../../src/systemd/src/basic/strv.c:724:1  */


#include <defs.h>

static __int64 __fastcall strv_compare(_QWORD *a1, _QWORD *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  int v5; // edx
  __int64 result; // rax
  char v7; // cl
  _QWORD *v8; // rbp

  v3 = ((__int64 (*)(void))strv_isempty)();
  v5 = (unsigned __int8)strv_isempty(a2, a2, v4, v3);
  result = (unsigned int)(v5 - 1);
  if ( !v7 )
  {
    v8 = a2;
    result = 1LL;
    if ( !(_BYTE)v5 )
    {
      while ( *a1 || *v8 )
      {
        result = strcmp_ptr();
        if ( (_DWORD)result )
          return result;
        ++a1;
        ++v8;
      }
      return 0LL;
    }
  }
  return result;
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
    
    *(void **)(0xbabe0000) = strv_compare;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
