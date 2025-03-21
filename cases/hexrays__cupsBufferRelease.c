/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define offsetof(t, d) __builtin_offsetof(t, d)
#define _CUPS_PRIVATE	__attribute__ ((visibility("default")))
/** clang-extract: from /src/libcups/cups/cups-private.h:43:1  */
typedef struct _cups_buffer_s		// Read/write buffer
{
  struct _cups_buffer_s	*next;		// Next buffer in list
  size_t		size;		// Size of buffer
  char			used,		// Is this buffer used?
			d[1];		// Data buffer
} _cups_buffer_t;

/** clang-extract: from /src/libcups/cups/cups-private.h:225:1  */


/** clang-extract: from ipp.c:71:1  */


#include <defs.h>

void __fastcall cupsBufferRelease(__int64 a1)
{
  *(_BYTE *)(a1 - 1) = 0;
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
    
    *(void **)(0xbabe0000) = _cupsBufferRelease;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
