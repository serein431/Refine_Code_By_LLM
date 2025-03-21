#define NORETURN __attribute__((noreturn))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:41:1  */
typedef signed int __int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:26:1  */
typedef __int32_t int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/BaseTypes.h:48:1  */
typedef uint8_t  UINT8;

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/BaseTypes.h:49:1  */
typedef uint8_t  BYTE;

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/BaseTypes.h:52:1  */
typedef uint16_t UINT16;

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/BaseTypes.h:55:1  */
typedef int32_t  INT32;

#define IMPLEMENTATION_PCR 24
#define UINT8_TO_BYTE_ARRAY(i, b)  ((b)[0] = (uint8_t)(i))
#define UINT16_TO_BYTE_ARRAY(i, b) Uint16ToByteArray((i), (BYTE*)(b))
#define FAIL(errorCode)        (TpmFail(errorCode))
#define pAssert(a)                 \
    do                               \
    {                                \
      if(!(a))                       \
        FAIL(FATAL_ERROR_PARAMETER); \
    } while(0)
#define PCR_SELECT_MAX    ((IMPLEMENTATION_PCR + 7) / 8)
/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/TpmTypes.h:44:1  */
typedef UINT16 TPM_ALG_ID;

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/TpmTypes.h:1382:1  */
typedef TPM_ALG_ID TPMI_ALG_HASH;

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/TpmTypes.h:1547:1  */
typedef struct
{  // Table 2:94
    TPMI_ALG_HASH hash;
    UINT8         sizeofSelect;
    BYTE          pcrSelect[PCR_SELECT_MAX];
} TPMS_PCR_SELECTION;

#define FATAL_ERROR_PARAMETER        (4)
/** clang-extract: from :63:1  */
NORETURN void TpmFail(
#if FAIL_TRACE
    const char* function,
    int         line,
#endif
    int code);

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/prototypes/Marshal_fp.h:47:1  */
UINT16
UINT8_Marshal(UINT8* source, BYTE** buffer, INT32* size);

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/prototypes/Marshal_fp.h:85:1  */
UINT16
UINT16_Marshal(UINT16* source, BYTE** buffer, INT32* size);

#define TPM_ALG_ID_Marshal(source, buffer, size) \
    UINT16_Marshal((UINT16*)(source), (buffer), (size))
#define TPMI_ALG_HASH_Marshal(source, buffer, size) \
    TPM_ALG_ID_Marshal((TPM_ALG_ID*)(source), (buffer), (size))
/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/prototypes/Marshal_fp.h:1040:1  */

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/prototypes/Marshal_fp.h:2256:1  */
UINT16
BYTE_Array_Marshal(BYTE* source, BYTE** buffer, INT32* size, INT32 count);

/** clang-extract: from /src/ms-tpm-20-ref/TPMCmd/tpm/include/prototypes/Memory_fp.h:107:1  */
void Uint16ToByteArray(UINT16 i, BYTE* a);

/** clang-extract: from tpm/src/support/Marshal.c:55:1  */
UINT16
UINT8_Marshal(UINT8* source, BYTE** buffer, INT32* size)
{
    if(buffer != 0)
    {
        if((size == 0) || ((*size -= 1) >= 0))
        {
            UINT8_TO_BYTE_ARRAY(*source, *buffer);
            *buffer += 1;
        }
        pAssert(size == 0 || (*size >= 0));
    }
    return (1);
}

/** clang-extract: from tpm/src/support/Marshal.c:108:1  */
UINT16
UINT16_Marshal(UINT16* source, BYTE** buffer, INT32* size)
{
    if(buffer != 0)
    {
        if((size == 0) || ((*size -= 2) >= 0))
        {
            UINT16_TO_BYTE_ARRAY(*source, *buffer);
            *buffer += 2;
        }
        pAssert(size == 0 || (*size >= 0));
    }
    return (2);
}

/** clang-extract: from tpm/src/support/Marshal.c:2416:1  */


#include <defs.h>

static __int64 __fastcall TPMS_PCR_SELECTION_Marshal(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // [rsp+2Eh] [rbp-2h]
  __int16 v6; // [rsp+2Eh] [rbp-2h]

  v5 = UINT16_Marshal(a1, a2, a3);
  v6 = UINT8_Marshal(a1 + 2, a2, a3) + v5;
  return (unsigned __int16)(BYTE_Array_Marshal(a1 + 3, a2, a3, *(unsigned __int8 *)(a1 + 2)) + v6);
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
    
    *(void **)(0xbabe0000) = TPMS_PCR_SELECTION_Marshal;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
