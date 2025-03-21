/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

/** clang-extract: from /src/dropbear/libtommath/tommath.h:78:1  */
typedef uint64_t mp_digit;

#define MP_DIGIT_BIT 60
/** clang-extract: from /src/dropbear/libtommath/tommath.h:150:1  */
typedef int mp_sign;

/** clang-extract: from /src/dropbear/libtommath/tommath.h:160:1  */
typedef int mp_err;

#define MP_OKAY       0
#define MP_WUR __attribute__((warn_unused_result))
/** clang-extract: from /src/dropbear/libtommath/tommath.h:253:1  */
typedef struct  {
   int used, alloc;
   mp_sign sign;
   mp_digit *dp;
} mp_int;

/** clang-extract: from /src/dropbear/libtommath/tommath.h:298:1  */
void mp_zero(mp_int *a);

/** clang-extract: from /src/dropbear/libtommath/tommath.h:364:1  */
mp_err mp_copy(const mp_int *a, mp_int *b) MP_WUR;

/** clang-extract: from /src/dropbear/libtommath/tommath.h:370:1  */
void mp_clamp(mp_int *a);

/** clang-extract: from /src/dropbear/libtommath/tommath.h:394:1  */
void mp_rshd(mp_int *a, int b);

/** clang-extract: from /src/dropbear/libtommath/tommath.h:400:1  */


/** clang-extract: from /src/dropbear/libtommath/tommath.h:415:1  */
mp_err mp_mod_2d(const mp_int *a, int b, mp_int *c) MP_WUR;

#define NULL ((void*)0)
/** clang-extract: from bn_mp_div_2d.c:7:1  */


#include <defs.h>

static __int64 __fastcall mp_div_2d(__int64 a1, int a2, int *a3, __int64 a4)
{
  unsigned __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r12d
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r9d
  unsigned __int64 *v13; // r10
  unsigned __int64 v14; // rax
  __int64 v15; // rdi

  if ( a2 > 0 )
  {
    v9 = mp_copy(a1, a3);
    if ( !v9 )
    {
      if ( a4 && (v10 = mp_mod_2d(a1, (unsigned int)a2, a4)) != 0 )
      {
        return v10;
      }
      else
      {
        if ( a2 > 59 )
          mp_rshd(a3, (unsigned int)(a2 / 60));
        v11 = a2 % 60;
        if ( a2 % 60 )
        {
          v7 = *a3;
          v12 = 60 - v11;
          v6 = (unsigned __int64 *)(*((_QWORD *)a3 + 2) + 8 * v7 - 8);
          if ( (int)v7 > 0 )
          {
            v8 = 0LL;
            v13 = &v6[~(unsigned __int64)(unsigned int)(*a3 - 1)];
            do
            {
              v14 = *v6--;
              v7 = v12;
              v15 = v8 << v12;
              v8 = ~(-1LL << v11) & v14;
              v6[1] = v15 | (v14 >> v11);
            }
            while ( v13 != v6 );
          }
        }
        mp_clamp(a3, v11, v6, v7, v8);
      }
    }
    return v9;
  }
  v9 = mp_copy(a1, a3);
  if ( !a4 )
    return v9;
  mp_zero(a4);
  return v9;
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
    
    *(void **)(0xbabe0000) = mp_div_2d;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
