#define TRUE 1
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define EXTERN  extern
/** clang-extract: from /src/libtpms/src/tpm2/PlatformData.h:79:1  */
typedef uint64_t     clock64_t;

/** clang-extract: from :84:1  */
EXTERN clock64_t        s_lastSystemTime;

/** clang-extract: from :88:1  */
EXTERN clock64_t        s_tpmTime;

/** clang-extract: from :90:1  */
EXTERN int64_t          s_hostMonotonicAdjustTime;

/** clang-extract: from :91:1  */
EXTERN uint64_t         s_suspendedElapsedTime;

/** clang-extract: from :96:1  */
EXTERN int              s_timerReset;

/** clang-extract: from :98:1  */
EXTERN int              s_timerStopped;

/** clang-extract: from :103:1  */
EXTERN unsigned int     s_adjustRate;

/** clang-extract: from /src/libtpms/src/tpm2/platform_public_interface.h:85:12  */


#define CLOCK_NOMINAL 30000
/** clang-extract: from /src/libtpms/src/tpm2/Clock.c:143:12  */


#include <defs.h>

_QWORD *plat__TimerReset()
{
  _QWORD *result; // rax

  s_lastSystemTime = 0LL;
  s_tpmTime = 0LL;
  s_adjustRate = 30000;
  s_timerReset = 1;
  s_timerStopped = 1;
  s_hostMonotonicAdjustTime = 0LL;
  result = &s_suspendedElapsedTime;
  s_suspendedElapsedTime = 0LL;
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
    
    *(void **)(0xbabe0000) = _plat__TimerReset;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
