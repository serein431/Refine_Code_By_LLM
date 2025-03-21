/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2.h:93:1  */
typedef unsigned char        cmsUInt8Number;

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2.h:123:2  */
typedef unsigned int        cmsUInt32Number;

#define CMSEXPORT
/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:139:8  */


/** clang-extract: from /src/grok/thirdparty/liblcms2/src/cmsplugin.c:58:1  */


#include <defs.h>

__int64 __fastcall cmsAdjustEndianess32(int a1)
{
  int v1; // eax

  v1 = a1;
  BYTE1(v1) = BYTE2(a1);
  return (a1 << 24) | ((v1 & 0xFF00FFFF) >> 24) | v1 & 0xFF00 | (BYTE1(a1) << 16) & 0xFFFF00;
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
    
    *(void **)(0xbabe0000) = _cmsAdjustEndianess32;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
