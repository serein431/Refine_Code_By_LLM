/** clang-extract: from /usr/local/lib/clang/18/include/__stdarg___gnuc_va_list.h:12:1  */
typedef __builtin_va_list __gnuc_va_list;

/** clang-extract: from /usr/local/lib/clang/18/include/__stdarg_va_list.h:12:1  */
typedef __builtin_va_list va_list;

#define va_start(ap, param) __builtin_va_start(ap, param)
#define va_end(ap) __builtin_va_end(ap)
/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:25:9  */
enum debug_t;

/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:25:1  */
typedef enum debug_t debug_t;

/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:26:9  */
enum level_t;

/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:26:1  */
typedef enum level_t level_t;

#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#undef __STD_TYPE
#define NULL ((void*)0)
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

/** clang-extract: from /usr/include/stdio.h:52:1  */
typedef __gnuc_va_list va_list;

/** clang-extract: from /usr/include/stdio.h:139:1  */
extern FILE *stderr;

#define stderr stderr
/** clang-extract: from /usr/include/stdio.h:326:1  */
extern int fprintf (FILE *__restrict __stream,
		    const char *__restrict __format, ...);

/** clang-extract: from /usr/include/stdio.h:341:1  */
extern int vfprintf (FILE *__restrict __s, const char *__restrict __format,
		     __gnuc_va_list __arg);

/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:35:1  */
enum debug_t {
    DBG_DMN,
    DBG_MGR,
    DBG_IKE,
    DBG_CHD,
    DBG_JOB,
    DBG_CFG,
    DBG_KNL,
    DBG_NET,
    DBG_ASN,
    DBG_ENC,
    DBG_TNC,
    DBG_IMC,
    DBG_IMV,
    DBG_PTS,
    DBG_TLS,
    DBG_APP,
    DBG_ESP,
    DBG_LIB,
    DBG_MAX,
    DBG_ANY = DBG_MAX
};

/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:91:1  */
enum level_t {
    LEVEL_SILENT = -1,
    LEVEL_AUDIT = 0,
    LEVEL_CTRL = 1,
    LEVEL_DIAG = 2,
    LEVEL_RAW = 3,
    LEVEL_PRIVATE = 4
};

/** clang-extract: from /src/strongswan/src/libstrongswan/utils/debug.h:152:1  */


/** clang-extract: from utils/debug.c:69:1  */
static level_t default_level[DBG_MAX];

/** clang-extract: from utils/debug.c:74:1  */
static FILE *default_stream = NULL;

/** clang-extract: from utils/debug.c:79:1  */


#include <defs.h>

static unsigned __int64 dbg_default(int a1, int a2, const char *a3, __int64 a4, __int64 a5, __int64 a6, ...)
{
  gcc_va_list arg; // [rsp+10h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-B8h]
  __int64 v9; // [rsp+48h] [rbp-98h]
  __int64 v10; // [rsp+50h] [rbp-90h]
  __int64 v11; // [rsp+58h] [rbp-88h]

  v9 = a4;
  v10 = a5;
  v11 = a6;
  v8 = __readfsqword(0x28u);
  if ( !default_stream )
    default_stream = stderr;
  if ( a2 <= default_level[a1] + 1 )
  {
    va_start(arg, a6);
    vfprintf(default_stream, a3, arg);
    fputc(10, default_stream);
  }
  return v8 - __readfsqword(0x28u);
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
    
    *(void **)(0xbabe0000) = dbg_default;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
