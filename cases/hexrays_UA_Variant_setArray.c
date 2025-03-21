#define UA_ENABLE_TYPEDESCRIPTION
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

#define UA_INLINE inline
#define UA_INLINABLE(decl, impl) static UA_INLINE decl impl
#define UA_EXPORT __attribute__ ((visibility ("default")))
#define UA_RESTRICT __restrict__
/** clang-extract: from /src/open62541/include/open62541/types.h:64:1  */
typedef uint8_t UA_Byte;

/** clang-extract: from /src/open62541/include/open62541/types.h:80:1  */
typedef uint16_t UA_UInt16;

/** clang-extract: from /src/open62541/include/open62541/types.h:96:1  */
typedef uint32_t UA_UInt32;

/** clang-extract: from /src/open62541/include/open62541/types.h:191:1  */
typedef struct {
    size_t length; /* The length of the string */
    UA_Byte *data; /* The content (not null-terminated) */
} UA_String;

/** clang-extract: from /src/open62541/include/open62541/types.h:295:1  */
typedef struct {
    UA_UInt32 data1;
    UA_UInt16 data2;
    UA_UInt16 data3;
    UA_Byte   data4[8];
} UA_Guid;

/** clang-extract: from /src/open62541/include/open62541/types.h:332:1  */
typedef UA_String UA_ByteString;

/** clang-extract: from /src/open62541/include/open62541/types.h:371:1  */
enum UA_NodeIdType {
    UA_NODEIDTYPE_NUMERIC = 0,
    UA_NODEIDTYPE_STRING = 3,
    UA_NODEIDTYPE_GUID = 4,
    UA_NODEIDTYPE_BYTESTRING = 5
};

/** clang-extract: from /src/open62541/include/open62541/types.h:380:1  */
typedef struct {
    UA_UInt16 namespaceIndex;
    enum UA_NodeIdType identifierType;
    union {
        UA_UInt32     numeric;
        UA_String     string;
        UA_Guid       guid;
        UA_ByteString byteString;
    } identifier;
} UA_NodeId;

/** clang-extract: from /src/open62541/include/open62541/types.h:726:1  */
struct UA_DataType;

/** clang-extract: from /src/open62541/include/open62541/types.h:727:1  */
typedef struct UA_DataType UA_DataType;

/** clang-extract: from /src/open62541/include/open62541/types.h:731:1  */
typedef enum {
    UA_VARIANT_DATA,         /* The data has the same lifecycle as the variant */
    UA_VARIANT_DATA_NODELETE /* The data is "borrowed" by the variant and is
                              * not deleted when the variant is cleared up.
                              * The array dimensions also borrowed. */
} UA_VariantStorageType;

/** clang-extract: from /src/open62541/include/open62541/types.h:738:1  */
typedef struct {
    const UA_DataType *type;      /* The data type description */
    UA_VariantStorageType storageType;
    size_t arrayLength;           /* The number of elements in the data array */
    void *data;                   /* Points to the scalar or array data */
    size_t arrayDimensionsSize;   /* The number of dimensions */
    UA_UInt32 *arrayDimensions;   /* The length of each dimension */
} UA_Variant;

/** clang-extract: from /src/open62541/include/open62541/types.h:815:1  */

/** clang-extract: from /src/open62541/include/open62541/types.h:1009:1  */
typedef struct {
#ifdef UA_ENABLE_TYPEDESCRIPTION
    const char *memberName;       /* Human-readable member name */
#endif
    const UA_DataType *memberType;/* The member data type description */
    UA_Byte padding    : 6;       /* How much padding is there before this
                                     member element? For arrays this is the
                                     padding before the size_t length member.
                                     (No padding between size_t and the
                                     following ptr.) For unions, the padding
                                     includes the size of the switchfield (the
                                     offset from the start of the union
                                     type). */
    UA_Byte isArray    : 1;       /* The member is an array */
    UA_Byte isOptional : 1;       /* The member is an optional field */
} UA_DataTypeMember;

/** clang-extract: from /src/open62541/include/open62541/types.h:1063:1  */
struct UA_DataType;

/** clang-extract: from :810:1  */
UA_INLINABLE( void
UA_Variant_init(UA_Variant *p), {
    memset(p, 0, sizeof(UA_Variant));
})

/** clang-extract: from /src/open62541/src/ua_types.c:768:1  */


#include <defs.h>

static __int64 __fastcall UA_Variant_setArray(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  result = UA_Variant_init();
  a1[3] = a2;
  a1[2] = v3;
  *a1 = v4;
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
    
    *(void **)(0xbabe0000) = UA_Variant_setArray;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
