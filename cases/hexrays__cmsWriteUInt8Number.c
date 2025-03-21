#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /src/lcms/src/../include/lcms2.h:93:1  */
typedef unsigned char        cmsUInt8Number;

/** clang-extract: from /src/lcms/src/../include/lcms2.h:123:2  */
typedef unsigned int        cmsUInt32Number;

/** clang-extract: from /src/lcms/src/../include/lcms2.h:177:1  */
typedef int                  cmsBool;

#define CMSEXPORT
#define CMSAPI    __attribute__((visibility("default")))
#define cmsMAX_PATH     256
#define FALSE 0
#define TRUE  1
/** clang-extract: from /src/lcms/src/../include/lcms2.h:1087:9  */
struct _cmsContext_struct;

/** clang-extract: from /src/lcms/src/../include/lcms2.h:1087:1  */
typedef struct _cmsContext_struct* cmsContext;

/** clang-extract: from /src/lcms/src/../include/lcms2.h:1598:9  */
struct _cms_io_handler;

/** clang-extract: from /src/lcms/src/../include/lcms2.h:1598:1  */
typedef struct _cms_io_handler cmsIOHANDLER;

/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:118:1  */
struct _cms_io_handler {

    void* stream;   // Associated stream, which is implemented differently depending on media.

    cmsContext        ContextID;
    cmsUInt32Number   UsedSpace;
    cmsUInt32Number   ReportedSize;
    char              PhysicalFile[cmsMAX_PATH];

    cmsUInt32Number   (* Read)(struct _cms_io_handler* iohandler, void *Buffer,
                                                                  cmsUInt32Number size,
                                                                  cmsUInt32Number count);
    cmsBool           (* Seek)(struct _cms_io_handler* iohandler, cmsUInt32Number offset);
    cmsBool           (* Close)(struct _cms_io_handler* iohandler);
    cmsUInt32Number   (* Tell)(struct _cms_io_handler* iohandler);
    cmsBool           (* Write)(struct _cms_io_handler* iohandler, cmsUInt32Number size,
                                                                   const void* Buffer);
};

/** clang-extract: from :152:1  */


/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:230:1  */
typedef void* (* _cmsMallocFnPtrType)(cmsContext ContextID, cmsUInt32Number size);

/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:231:1  */
typedef void  (* _cmsFreeFnPtrType)(cmsContext ContextID, void *Ptr);

/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:232:1  */
typedef void* (* _cmsReallocFnPtrType)(cmsContext ContextID, void* Ptr, cmsUInt32Number NewSize);

/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:234:1  */
typedef void* (* _cmsMalloZerocFnPtrType)(cmsContext ContextID, cmsUInt32Number size);

/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:235:1  */
typedef void* (* _cmsCallocFnPtrType)(cmsContext ContextID, cmsUInt32Number num, cmsUInt32Number size);

/** clang-extract: from /src/lcms/src/../include/lcms2_plugin.h:236:1  */
typedef void* (* _cmsDupFnPtrType)(cmsContext ContextID, const void* Org, cmsUInt32Number size);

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
#define _cmsAssert(a)   assert((a))
#define NULL ((void*)0)
/** clang-extract: from /src/lcms/src/lcms2_internal.h:448:1  */
typedef struct _cmsSubAllocator_chunk_st {

    cmsUInt8Number* Block;
    cmsUInt32Number BlockSize;
    cmsUInt32Number Used;

    struct _cmsSubAllocator_chunk_st* next;

} _cmsSubAllocator_chunk;

/** clang-extract: from /src/lcms/src/lcms2_internal.h:459:1  */
typedef struct {

    cmsContext ContextID;
    _cmsSubAllocator_chunk* h;

} _cmsSubAllocator;

/** clang-extract: from /src/lcms/src/lcms2_internal.h:475:1  */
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

/** clang-extract: from /src/lcms/src/lcms2_internal.h:501:1  */
typedef struct {

    _cmsMallocFnPtrType     MallocPtr;    
    _cmsMalloZerocFnPtrType MallocZeroPtr;
    _cmsFreeFnPtrType       FreePtr;
    _cmsReallocFnPtrType    ReallocPtr;
    _cmsCallocFnPtrType     CallocPtr;
    _cmsDupFnPtrType        DupPtr;

} _cmsMemPluginChunkType;

/** clang-extract: from /src/lcms/src/lcms2_internal.h:516:1  */
struct _cmsContext_struct;

/** clang-extract: from cmsplugin.c:258:1  */


#include <defs.h>

_BOOL8 __fastcall cmsWriteUInt8Number(__int64 a1, char a2)
{
  char v3[12]; // [rsp+Ch] [rbp-Ch] BYREF

  v3[0] = a2;
  if ( !a1 )
    __assert_fail("(io != ((void*)0))", "/tmp/lcms__cmsWriteUInt8Number.c", 0x95u, "_cmsWriteUInt8Number");
  return (*(unsigned int (__fastcall **)(__int64, __int64, char *))(a1 + 312))(a1, 1LL, v3) == 1;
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
    
    *(void **)(0xbabe0000) = _cmsWriteUInt8Number;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
