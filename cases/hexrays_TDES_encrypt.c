/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /src/libtpms/src/tpm2/BaseTypes.h:75:1  */
typedef  uint8_t            BYTE;

/** clang-extract: from /usr/include/openssl/des.h:21:1  */
typedef unsigned int DES_LONG;

/** clang-extract: from /usr/include/openssl/des.h:28:1  */
typedef unsigned char DES_cblock[8];

/** clang-extract: from /usr/include/openssl/des.h:29:1  */
typedef /* const */ unsigned char const_DES_cblock[8];

/** clang-extract: from /usr/include/openssl/des.h:35:1  */
typedef struct DES_ks {
    union {
        DES_cblock cblock;
        /*
         * make sure things are correct size on machines with 8 byte longs
         */
        DES_LONG deslong[2];
    } ks[16];
} DES_key_schedule;

#define DES_ENCRYPT     1
/** clang-extract: from /usr/include/openssl/des.h:70:1  */
void DES_ecb3_encrypt(const_DES_cblock *input, DES_cblock *output,
                      DES_key_schedule *ks1, DES_key_schedule *ks2,
                      DES_key_schedule *ks3, int enc);

#define tpmKeyScheduleTDES          DES_key_schedule
/** clang-extract: from /src/libtpms/src/tpm2/crypto/openssl/TpmToOsslDesSupport_fp.h:71:1  */

/** clang-extract: from /src/libtpms/src/tpm2/crypto/openssl/TpmToOsslDesSupport.c:94:1  */


#include <defs.h>

static __int64 __fastcall TDES_encrypt(__int64 a1, __int64 a2, __int64 a3)
{
  return DES_ecb3_encrypt(a1, a2, a3, a3 + 128, a3 + 256, 1LL);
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
    
    *(void **)(0xbabe0000) = TDES_encrypt;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
