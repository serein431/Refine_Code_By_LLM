#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/assert.h:69:1  */
extern void __assert_fail (const char *__assertion, const char *__file,
			   unsigned int __line, const char *__function)
     __THROW __attribute__ ((__noreturn__));

#define assert(expr)							\
  ((void) sizeof ((expr) ? 1 : 0), __extension__ ({			\
      if (expr)								\
        ; /* empty */							\
      else								\
        __assert_fail (#expr, __FILE__, __LINE__, __ASSERT_FUNCTION);	\
    }))
#define __ASSERT_FUNCTION	__extension__ __PRETTY_FUNCTION__
#define YES   1
#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#undef __STD_TYPE
#define NV_MEMORY_SIZE                  (128 * 1024 + 65 * 704)
#define EXTERN  extern
#define FILE_BACKED_NV          YES
/** clang-extract: from :127:1  */
EXTERN unsigned char    s_NV[NV_MEMORY_SIZE];

/** clang-extract: from /src/libtpms/src/tpm2/tpm_to_platform_interface.h:288:12  */


/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

#define SEEK_SET	0
/** clang-extract: from /usr/include/stdio.h:218:1  */
extern int fflush (FILE *__stream);

/** clang-extract: from /usr/include/stdio.h:652:1  */
extern size_t fwrite (const void *__restrict __ptr, size_t __size,
		      size_t __n, FILE *__restrict __s);

/** clang-extract: from /usr/include/stdio.h:684:1  */
extern int fseek (FILE *__stream, long int __off, int __whence);

#define NULL ((void*)0)
#define LIBTPMS_CALLBACK_FALLTHROUGH -2
/** clang-extract: from /src/libtpms/src/tpm2/LibtpmsCallbacks.h:47:1  */
int libtpms_plat__NvCommit(void);

/** clang-extract: from /src/libtpms/src/tpm2/NVMem.c:83:1  */
static FILE* s_NvFile           = NULL;

/** clang-extract: from /src/libtpms/src/tpm2/NVMem.c:116:1  */
static int NvFileCommit(void)
{
    int OK;
    // If NV file is not available, return failure
    if(s_NvFile == NULL)
	return 1;
    // Write RAM data to NV
    fseek(s_NvFile, 0, SEEK_SET);
    OK = (NV_MEMORY_SIZE == fwrite(s_NV, 1, NV_MEMORY_SIZE, s_NvFile));
    OK = OK && (0 == fflush(s_NvFile));
    assert(OK);
    return OK;
}

/** clang-extract: from /src/libtpms/src/tpm2/NVMem.c:459:12  */


#include <defs.h>

_BOOL8 plat__NvCommit()
{
  return (unsigned int)NvFileCommit() == 0;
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
    
    *(void **)(0xbabe0000) = _plat__NvCommit;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
