/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define bool _Bool
/** clang-extract: from /src/libsrtp/include/srtp.h:158:1  */
typedef uint32_t srtp_cipher_type_id_t;

/** clang-extract: from /src/libsrtp/include/srtp.h:173:1  */
typedef uint32_t srtp_auth_type_id_t;

/** clang-extract: from /src/libsrtp/include/srtp.h:183:1  */
typedef enum {
    srtp_err_status_ok = 0,             /**< nothing to report               */
    srtp_err_status_fail = 1,           /**< unspecified failure             */
    srtp_err_status_bad_param = 2,      /**< unsupported parameter           */
    srtp_err_status_alloc_fail = 3,     /**< couldn't allocate memory        */
    srtp_err_status_dealloc_fail = 4,   /**< couldn't deallocate properly    */
    srtp_err_status_init_fail = 5,      /**< couldn't initialize             */
    srtp_err_status_terminus = 6,       /**< can't process as much data as   */
                                        /**< requested                       */
    srtp_err_status_auth_fail = 7,      /**< authentication failure          */
    srtp_err_status_cipher_fail = 8,    /**< cipher failure                  */
    srtp_err_status_replay_fail = 9,    /**< replay check failed (bad index) */
    srtp_err_status_replay_old = 10,    /**< replay check failed (index too  */
                                        /**< old)                            */
    srtp_err_status_algo_fail = 11,     /**< algorithm failed test routine   */
    srtp_err_status_no_such_op = 12,    /**< unsupported operation           */
    srtp_err_status_no_ctx = 13,        /**< no appropriate context found    */
    srtp_err_status_cant_check = 14,    /**< unable to perform desired       */
                                        /**< validation                      */
    srtp_err_status_key_expired = 15,   /**< can't use key any more          */
    srtp_err_status_socket_err = 16,    /**< error in use of socket          */
    srtp_err_status_signal_err = 17,    /**< error in use POSIX signals      */
    srtp_err_status_nonce_bad = 18,     /**< nonce check failed              */
    srtp_err_status_read_fail = 19,     /**< couldn't read data              */
    srtp_err_status_write_fail = 20,    /**< couldn't write data             */
    srtp_err_status_parse_err = 21,     /**< error parsing data              */
    srtp_err_status_encode_err = 22,    /**< error encoding data             */
    srtp_err_status_semaphore_err = 23, /**< error while using semaphores    */
    srtp_err_status_pfkey_err = 24,     /**< error while using pfkey         */
    srtp_err_status_bad_mki = 25,       /**< error MKI present in packet is  */
                                        /**< invalid                         */
    srtp_err_status_pkt_idx_old = 26,   /**< packet index is too old to      */
                                        /**< consider                        */
    srtp_err_status_pkt_idx_adv = 27,   /**< packet index advanced, reset    */
                                        /**< needed                          */
    srtp_err_status_buffer_small = 28,  /**< out buffer is too small         */
} srtp_err_status_t;

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:62:1  */
typedef enum {
    srtp_direction_encrypt, /**< encryption (convert plaintext to ciphertext) */
    srtp_direction_decrypt, /**< decryption (convert ciphertext to plaintext) */
    srtp_direction_any      /**< encryption or decryption                     */
} srtp_cipher_direction_t;

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:72:16  */
struct srtp_cipher_t;

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:72:1  */
typedef struct srtp_cipher_t *srtp_cipher_pointer_t;

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:78:1  */
typedef srtp_err_status_t (*srtp_cipher_alloc_func_t)(srtp_cipher_pointer_t *cp,
                                                      size_t key_len,
                                                      size_t tag_len);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:85:1  */
typedef srtp_err_status_t (*srtp_cipher_init_func_t)(void *state,
                                                     const uint8_t *key);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:89:1  */
typedef srtp_err_status_t (*srtp_cipher_dealloc_func_t)(
    srtp_cipher_pointer_t cp);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:95:1  */
typedef srtp_err_status_t (*srtp_cipher_set_aad_func_t)(void *state,
                                                        const uint8_t *aad,
                                                        size_t aad_len);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:100:1  */
typedef srtp_err_status_t (*srtp_cipher_encrypt_func_t)(void *state,
                                                        const uint8_t *src,
                                                        size_t src_len,
                                                        uint8_t *dst,
                                                        size_t *dst_len);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:107:1  */
typedef srtp_err_status_t (*srtp_cipher_decrypt_func_t)(void *state,
                                                        const uint8_t *src,
                                                        size_t src_len,
                                                        uint8_t *dst,
                                                        size_t *dst_len);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:116:1  */
typedef srtp_err_status_t (*srtp_cipher_set_iv_func_t)(
    void *state,
    uint8_t *iv,
    srtp_cipher_direction_t direction);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:125:1  */
typedef srtp_err_status_t (*srtp_cipher_get_tag_func_t)(void *state,
                                                        uint8_t *tag,
                                                        size_t *len);

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:136:1  */
typedef struct srtp_cipher_test_case_t {
    size_t key_length_octets;        /* octets in key            */
    const uint8_t *key;              /* key                      */
    uint8_t *idx;                    /* packet index             */
    size_t plaintext_length_octets;  /* octets in plaintext      */
    const uint8_t *plaintext;        /* plaintext                */
    size_t ciphertext_length_octets; /* octets in plaintext      */
    const uint8_t *ciphertext;       /* ciphertext               */
    size_t aad_length_octets;        /* octets in AAD            */
    const uint8_t *aad;              /* AAD                      */
    size_t tag_length_octets;        /* Length of AEAD tag       */
    const struct srtp_cipher_test_case_t
        *next_test_case; /* pointer to next testcase */
} srtp_cipher_test_case_t;

/** clang-extract: from /src/libsrtp/crypto/include/cipher.h:152:1  */
typedef struct srtp_cipher_type_t {
    srtp_cipher_alloc_func_t alloc;
    srtp_cipher_dealloc_func_t dealloc;
    srtp_cipher_init_func_t init;
    srtp_cipher_set_aad_func_t set_aad;
    srtp_cipher_encrypt_func_t encrypt;
    srtp_cipher_decrypt_func_t decrypt;
    srtp_cipher_set_iv_func_t set_iv;
    srtp_cipher_get_tag_func_t get_tag;
    const char *description;
    const srtp_cipher_test_case_t *test_data;
    srtp_cipher_type_id_t id;
} srtp_cipher_type_t;

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:56:15  */
struct srtp_auth_type_t;

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:57:16  */
struct srtp_auth_t;

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:57:1  */
typedef struct srtp_auth_t *srtp_auth_pointer_t;

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:59:1  */
typedef srtp_err_status_t (*srtp_auth_alloc_func)(srtp_auth_pointer_t *ap,
                                                  size_t key_len,
                                                  size_t out_len);

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:63:1  */
typedef srtp_err_status_t (*srtp_auth_init_func)(void *state,
                                                 const uint8_t *key,
                                                 size_t key_len);

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:67:1  */
typedef srtp_err_status_t (*srtp_auth_dealloc_func)(srtp_auth_pointer_t ap);

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:69:1  */
typedef srtp_err_status_t (*srtp_auth_compute_func)(void *state,
                                                    const uint8_t *buffer,
                                                    size_t octets_to_auth,
                                                    size_t tag_len,
                                                    uint8_t *tag);

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:75:1  */
typedef srtp_err_status_t (*srtp_auth_update_func)(void *state,
                                                   const uint8_t *buffer,
                                                   size_t octets_to_auth);

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:79:1  */
typedef srtp_err_status_t (*srtp_auth_start_func)(void *state);

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:112:1  */
typedef struct srtp_auth_test_case_t {
    size_t key_length_octets;  /* octets in key            */
    const uint8_t *key;        /* key                      */
    size_t data_length_octets; /* octets in data           */
    const uint8_t *data;       /* data                     */
    size_t tag_length_octets;  /* octets in tag            */
    const uint8_t *tag;        /* tag                      */
    const struct srtp_auth_test_case_t
        *next_test_case; /* pointer to next testcase */
} srtp_auth_test_case_t;

/** clang-extract: from /src/libsrtp/crypto/include/auth.h:124:1  */
typedef struct srtp_auth_type_t {
    srtp_auth_alloc_func alloc;
    srtp_auth_dealloc_func dealloc;
    srtp_auth_init_func init;
    srtp_auth_compute_func compute;
    srtp_auth_update_func update;
    srtp_auth_start_func start;
    const char *description;
    const srtp_auth_test_case_t *test_data;
    srtp_auth_type_id_t id;
} srtp_auth_type_t;

/** clang-extract: from /src/libsrtp/crypto/include/err.h:117:1  */
typedef struct {
    bool on;          /* true if debugging is on, false if it is off */
    const char *name; /* printable name for debug module      */
} srtp_debug_module_t;

#define NULL ((void*)0)
/** clang-extract: from /src/libsrtp/crypto/include/crypto_kernel.h:64:1  */
typedef enum {
    srtp_crypto_kernel_state_insecure,
    srtp_crypto_kernel_state_secure
} srtp_crypto_kernel_state_t;

/** clang-extract: from /src/libsrtp/crypto/include/crypto_kernel.h:72:1  */
typedef struct srtp_kernel_cipher_type {
    srtp_cipher_type_id_t id;
    const srtp_cipher_type_t *cipher_type;
    struct srtp_kernel_cipher_type *next;
} srtp_kernel_cipher_type_t;

/** clang-extract: from /src/libsrtp/crypto/include/crypto_kernel.h:81:1  */
typedef struct srtp_kernel_auth_type {
    srtp_auth_type_id_t id;
    const srtp_auth_type_t *auth_type;
    struct srtp_kernel_auth_type *next;
} srtp_kernel_auth_type_t;

/** clang-extract: from /src/libsrtp/crypto/include/crypto_kernel.h:90:1  */
typedef struct srtp_kernel_debug_module {
    srtp_debug_module_t *mod;
    struct srtp_kernel_debug_module *next;
} srtp_kernel_debug_module_t;

/** clang-extract: from /src/libsrtp/crypto/include/crypto_kernel.h:101:1  */
typedef struct {
    srtp_crypto_kernel_state_t state; /* current state of kernel     */
    srtp_kernel_cipher_type_t *cipher_type_list; /* list of all cipher types */
    srtp_kernel_auth_type_t *auth_type_list; /* list of all auth func types */
    srtp_kernel_debug_module_t
        *debug_module_list; /* list of all debug modules   */
} srtp_crypto_kernel_t;

/** clang-extract: from /src/libsrtp/crypto/include/crypto_kernel.h:195:1  */

/** clang-extract: from crypto/kernel/crypto_kernel.c:64:1  */
static srtp_crypto_kernel_t crypto_kernel = {
    srtp_crypto_kernel_state_insecure, /* start off in insecure state */
    NULL,                              /* no cipher types yet         */
    NULL,                              /* no auth types yet           */
    NULL                               /* no debug modules yet        */
};

/** clang-extract: from crypto/kernel/crypto_kernel.c:468:1  */
const srtp_auth_type_t *srtp_crypto_kernel_get_auth_type(srtp_auth_type_id_t id)
{
    srtp_kernel_auth_type_t *atype;

    /* walk down list, looking for id  */
    atype = crypto_kernel.auth_type_list;
    while (atype != NULL) {
        if (id == atype->id) {
            return atype->auth_type;
        }
        atype = atype->next;
    }

    /* haven't found the right one, indicate failure by returning NULL */
    return NULL;
}

/** clang-extract: from crypto/kernel/crypto_kernel.c:485:1  */


#include <defs.h>

static __int64 __fastcall srtp_crypto_kernel_alloc_auth(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall **auth_type)(__int64, __int64, __int64); // [rsp+28h] [rbp-8h]

  if ( crypto_kernel != 1 )
    return 5LL;
  auth_type = (__int64 (__fastcall **)(__int64, __int64, __int64))srtp_crypto_kernel_get_auth_type(a1);
  if ( auth_type )
    return (*auth_type)(a2, a3, a4);
  else
    return 1LL;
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
    
    *(void **)(0xbabe0000) = srtp_crypto_kernel_alloc_auth;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
