/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /src/zstd/lib/common/mem.h:46:3  */
typedef   uint8_t BYTE;

/** clang-extract: from /src/zstd/lib/common/mem.h:51:3  */
typedef  uint32_t U32;

#define FSE_DTABLE_SIZE_U32(maxTableLog)                   (1 + (1<<(maxTableLog)))
#define FSE_BUILD_DTABLE_WKSP_SIZE(maxTableLog, maxSymbolValue) (sizeof(short) * (maxSymbolValue + 1) + (1ULL << maxTableLog) + 8)
#define FSE_BUILD_DTABLE_WKSP_SIZE_U32(maxTableLog, maxSymbolValue) ((FSE_BUILD_DTABLE_WKSP_SIZE(maxTableLog, maxSymbolValue) + sizeof(unsigned) - 1) / sizeof(unsigned))
#define FSE_DECOMPRESS_WKSP_SIZE_U32(maxTableLog, maxSymbolValue) (FSE_DTABLE_SIZE_U32(maxTableLog) + 1 + FSE_BUILD_DTABLE_WKSP_SIZE_U32(maxTableLog, maxSymbolValue) + (FSE_MAX_SYMBOL_VALUE + 1) / 2 + 1)
#define FSE_MAX_SYMBOL_VALUE 255
#define HUF_TABLELOG_MAX      12
/** clang-extract: from /src/zstd/lib/common/huf.h:177:1  */

#define HUF_READ_STATS_WORKSPACE_SIZE_U32 FSE_DECOMPRESS_WKSP_SIZE_U32(6, HUF_TABLELOG_MAX-1)
/** clang-extract: from /src/zstd/lib/common/huf.h:188:1  */
size_t HUF_readStats_wksp(BYTE* huffWeight, size_t hwSize,
                          U32* rankStats, U32* nbSymbolsPtr, U32* tableLogPtr,
                          const void* src, size_t srcSize,
                          void* workspace, size_t wkspSize,
                          int flags);

/** clang-extract: from /src/zstd/lib//common/entropy_common.c:234:1  */


#include <defs.h>

static __int64 __fastcall HUF_readStats(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HUF_readStats_wksp(a1, a2, a3, a4);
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
    
    *(void **)(0xbabe0000) = HUF_readStats;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
