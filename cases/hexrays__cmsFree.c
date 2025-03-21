/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2.h:93:1  */
typedef unsigned char        cmsUInt8Number;

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2.h:123:2  */
typedef unsigned int        cmsUInt32Number;

#define CMSEXPORT
/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2.h:1087:9  */
struct _cmsContext_struct;

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2.h:1087:1  */
typedef struct _cmsContext_struct* cmsContext;

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:113:8  */


/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:230:1  */
typedef void* (* _cmsMallocFnPtrType)(cmsContext ContextID, cmsUInt32Number size);

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:231:1  */
typedef void  (* _cmsFreeFnPtrType)(cmsContext ContextID, void *Ptr);

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:232:1  */
typedef void* (* _cmsReallocFnPtrType)(cmsContext ContextID, void* Ptr, cmsUInt32Number NewSize);

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:234:1  */
typedef void* (* _cmsMalloZerocFnPtrType)(cmsContext ContextID, cmsUInt32Number size);

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:235:1  */
typedef void* (* _cmsCallocFnPtrType)(cmsContext ContextID, cmsUInt32Number num, cmsUInt32Number size);

/** clang-extract: from /src/grok/thirdparty/liblcms2/include/lcms2_plugin.h:236:1  */
typedef void* (* _cmsDupFnPtrType)(cmsContext ContextID, const void* Org, cmsUInt32Number size);

#define NULL ((void*)0)
/** clang-extract: from /src/grok/thirdparty/liblcms2/src/lcms2_internal.h:448:1  */
typedef struct _cmsSubAllocator_chunk_st {

    cmsUInt8Number* Block;
    cmsUInt32Number BlockSize;
    cmsUInt32Number Used;

    struct _cmsSubAllocator_chunk_st* next;

} _cmsSubAllocator_chunk;

/** clang-extract: from /src/grok/thirdparty/liblcms2/src/lcms2_internal.h:459:1  */
typedef struct {

    cmsContext ContextID;
    _cmsSubAllocator_chunk* h;

} _cmsSubAllocator;

/** clang-extract: from /src/grok/thirdparty/liblcms2/src/lcms2_internal.h:475:1  */
typedef enum {

    UserPtr,            // User-defined pointer
    Logger,
    AlarmCodesContext,
    AdaptationStateContext, 
    MemPlugin,
    InterpPlugin,
    CurvesPlugin,
    FormattersPlugin,
    TagTypePlugin,
    TagPlugin,
    IntentPlugin,
    MPEPlugin,
    OptimizationPlugin,
    TransformPlugin,
    MutexPlugin,
    ParallelizationPlugin,

    // Last in list
    MemoryClientMax

} _cmsMemoryClient;

/** clang-extract: from /src/grok/thirdparty/liblcms2/src/lcms2_internal.h:501:1  */
typedef struct {

    _cmsMallocFnPtrType     MallocPtr;    
    _cmsMalloZerocFnPtrType MallocZeroPtr;
    _cmsFreeFnPtrType       FreePtr;
    _cmsReallocFnPtrType    ReallocPtr;
    _cmsCallocFnPtrType     CallocPtr;
    _cmsDupFnPtrType        DupPtr;

} _cmsMemPluginChunkType;

/** clang-extract: from /src/grok/thirdparty/liblcms2/src/lcms2_internal.h:516:1  */
struct _cmsContext_struct;

/** clang-extract: from /src/grok/thirdparty/liblcms2/src/lcms2_internal.h:532:1  */
void*     _cmsContextGetClientChunk(cmsContext id, _cmsMemoryClient mc);

/** clang-extract: from /src/grok/thirdparty/liblcms2/src/cmserr.c:293:1  */


#include <defs.h>

void __fastcall cmsFree(__int64 a1, __int64 a2)
{
  __int64 ClientChunk; // [rsp+18h] [rbp-8h]

  if ( a2 )
  {
    ClientChunk = _cmsContextGetClientChunk(a1, 4LL);
    (*(void (__fastcall **)(__int64, __int64))(ClientChunk + 16))(a1, a2);
  }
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
    
    *(void **)(0xbabe0000) = _cmsFree;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
