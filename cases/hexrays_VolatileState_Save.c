/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:41:1  */
typedef signed int __int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:26:1  */
typedef __int32_t int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /src/libtpms/src/tpm2/BaseTypes.h:75:1  */
typedef  uint8_t            BYTE;

/** clang-extract: from /src/libtpms/src/tpm2/BaseTypes.h:77:1  */
typedef  int                BOOL;

/** clang-extract: from /src/libtpms/src/tpm2/BaseTypes.h:78:1  */
typedef  uint16_t           UINT16;

/** clang-extract: from /src/libtpms/src/tpm2/BaseTypes.h:80:1  */
typedef  uint32_t           UINT32;

/** clang-extract: from /src/libtpms/src/tpm2/BaseTypes.h:81:1  */
typedef  int32_t            INT32;

#define SHA1_DIGEST_SIZE    20
/** clang-extract: from /src/libtpms/src/tpm2/TpmTypes.h:76:1  */
typedef UINT16                          TPM_ALG_ID;

#define ALG_SHA1_VALUE              0x0004
#define TPM_ALG_SHA1                    (TPM_ALG_ID)(ALG_SHA1_VALUE)
#define ALG_LAST_VALUE              0x0044
#define TPM_ALG_LAST                    (TPM_ALG_ID)(ALG_LAST_VALUE)
/** clang-extract: from /src/libtpms/src/tpm2/TpmTypes.h:168:1  */
typedef UINT16              TPM_ECC_CURVE;

#define TPM_ECC_SM2_P256    (TPM_ECC_CURVE)(0x0020)
/** clang-extract: from /src/libtpms/src/tpm2/TpmTypes.h:181:1  */
typedef UINT32                              TPM_CC;

#define TPM_CC_FIRST                        (TPM_CC)(0x0000011F)
#define TPM_CC_LAST                         (TPM_CC)(0x0000019F)
#define ALGORITHM_VECTOR_BYTES ((TPM_ALG_LAST + 8) / 8)
/** clang-extract: from /src/libtpms/src/tpm2/crypto/CryptTest.h:71:1  */
typedef BYTE ALGORITHM_VECTOR[ALGORITHM_VECTOR_BYTES];

/** clang-extract: from /src/libtpms/src/tpm2/Marshal_fp.h:78:5  */
UINT16
    Array_Marshal(BYTE *sourceBuffer, UINT16 sourceSize, BYTE **buffer, INT32 *size);

/** clang-extract: from /src/libtpms/src/tpm2/crypto/CryptHash_fp.h:217:12  */
UINT16 CryptHashBlock(TPM_ALG_ID  hashAlg,   // IN: The hash algorithm
				 UINT32      dataSize,  // IN: size of buffer to hash
				 const BYTE* data,      // IN: the buffer to hash
				 UINT32 dOutSize,  // IN: size of the digest buffer
				 BYTE*  dOut       // OUT: digest buffer
				 );

#define NUM_ENTRIES_ALGORITHM_PROPERTIES	(size_t)(TPM_ALG_LAST + 1)
#define NUM_ENTRIES_ECC_ALGO_PROPERTIES         (size_t)(TPM_ECC_SM2_P256 + 1)
/** clang-extract: from /src/libtpms/src/tpm2/RuntimeAlgorithm_fp.h:48:1  */
struct RuntimeAlgorithm {
    /* array holding minimum key sizes for algorithms in algsWithKeySizes */
    UINT16 algosMinimumKeySizes[NUM_ENTRIES_ALGORITHM_PROPERTIES];
    ALGORITHM_VECTOR enabledAlgorithms;
    unsigned char enabledEccShortcuts[1];
#define RUNTIME_ALGORITHM_ECC_NIST_BIT      0
#define RUNTIME_ALGORITHM_ECC_BN_BIT        1
    unsigned char enabledEccCurves[(NUM_ENTRIES_ECC_ALGO_PROPERTIES + 7) / 8];
    char *algorithmProfile;
};

#define CC_OFFSET    TPM_CC_FIRST
#define CcToIdx(COC) (size_t)(COC - CC_OFFSET)
#define IdxToCc(IDX) (TPM_CC)(IDX + CC_OFFSET)
#define NUM_ENTRIES_COMMAND_PROPERTIES  (CcToIdx(TPM_CC_LAST) + 1)
/** clang-extract: from /src/libtpms/src/tpm2/RuntimeCommands_fp.h:54:1  */
struct RuntimeCommands {
    unsigned char enabledCommands[(IdxToCc(NUM_ENTRIES_COMMAND_PROPERTIES) + 7) / 8];
    char *commandsProfile;
};

#define NUM_ENTRIES_ATTRIBUTE_PROPERTIES          7
/** clang-extract: from /src/libtpms/src/tpm2/RuntimeAttributes_fp.h:53:1  */
struct RuntimeAttributes {
    /* */
    unsigned int attributeFlags;
    unsigned char enabledAttributesPrint[(NUM_ENTRIES_ATTRIBUTE_PROPERTIES + 7) / 8];
    char *attributesProfile;
};

/** clang-extract: from /src/libtpms/src/tpm2/RuntimeProfile_fp.h:49:1  */
struct RuntimeProfile;

/** clang-extract: from /src/libtpms/src/tpm2/RuntimeProfile_fp.h:60:1  */
extern struct RuntimeProfile g_RuntimeProfile;

/** clang-extract: from /src/libtpms/src/tpm2/NVMarshal.h:55:1  */
UINT16 VolatileState_Marshal(BYTE **buffer, INT32 *size,
                             struct RuntimeProfile *RuntimeProfile);

/** clang-extract: from /src/libtpms/src/tpm2/Volatile.h:45:1  */


/** clang-extract: from /src/libtpms/src/tpm2/Volatile.c:120:1  */


#include <defs.h>

static __int64 __fastcall VolatileState_Save(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  _QWORD _0[9]; // [rsp+0h] [rbp+0h] BYREF

  v2 = *a1;
  _0[3] = __readfsqword(0x28u);
  v3 = (unsigned __int16)VolatileState_Marshal(a1, a2, &g_RuntimeProfile);
  CryptHashBlock(4LL, v3, v2, 20LL, _0);
  return (unsigned int)v3 + (unsigned int)Array_Marshal(_0, 20LL, a1, a2);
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
    
    *(void **)(0xbabe0000) = VolatileState_Save;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
