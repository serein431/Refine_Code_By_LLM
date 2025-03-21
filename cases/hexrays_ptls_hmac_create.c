#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __attribute_malloc__ __attribute__ ((__malloc__))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/include/assert.h:69:1  */
extern void __assert_fail (const char *__assertion, const char *__file,
			   unsigned int __line, const char *__function)
     __THROW __attribute__ ((__noreturn__));

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define offsetof(t, d) __builtin_offsetof(t, d)
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/stdlib.h:539:1  */
extern void *malloc (size_t __size) __THROW __attribute_malloc__;

/** clang-extract: from /usr/include/stdlib.h:565:1  */
extern void free (void *__ptr) __THROW;

/** clang-extract: from /usr/include/string.h:43:1  */
extern void *memcpy (void *__restrict __dest, const void *__restrict __src,
		     size_t __n) __THROW __nonnull ((1, 2));

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

#define NULL ((void*)0)
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

#define __ASSERT_VOID_CAST (void)
#define assert(expr)							\
    ((expr)								\
     ? __ASSERT_VOID_CAST (0)						\
     : __assert_fail (#expr, __FILE__, __LINE__, __ASSERT_FUNCTION))
#define __ASSERT_FUNCTION	__extension__ __PRETTY_FUNCTION__
#define PTLS_MAX_DIGEST_SIZE 64
/** clang-extract: from /src/picotls/include/picotls.h:556:1  */
typedef enum en_ptls_hash_final_mode_t {
    /**
     * obtains the digest and frees the context
     */
    PTLS_HASH_FINAL_MODE_FREE = 0,
    /**
     * obtains the digest and reset the context to initial state
     */
    PTLS_HASH_FINAL_MODE_RESET = 1,
    /**
     * obtains the digest while leaving the context as-is
     */
    PTLS_HASH_FINAL_MODE_SNAPSHOT = 2
} ptls_hash_final_mode_t;

/** clang-extract: from /src/picotls/include/picotls.h:574:1  */
typedef struct st_ptls_hash_context_t {
    /**
     * feeds additional data into the hash context
     */
    void (*update)(struct st_ptls_hash_context_t *ctx, const void *src, size_t len);
    /**
     * returns the digest and performs necessary operation specified by mode
     */
    void (*final)(struct st_ptls_hash_context_t *ctx, void *md, ptls_hash_final_mode_t mode);
    /**
     * creates a copy of the hash context
     */
    struct st_ptls_hash_context_t *(*clone_)(struct st_ptls_hash_context_t *src);
} ptls_hash_context_t;

/** clang-extract: from /src/picotls/include/picotls.h:592:1  */
typedef const struct st_ptls_hash_algorithm_t {
    /**
     * name of the hash algorithm
     */
    const char *name;
    /**
     * block size
     */
    size_t block_size;
    /**
     * digest size
     */
    size_t digest_size;
    /**
     * constructor that creates the hash context
     */
    ptls_hash_context_t *(*create)(void);
    /**
     * digest of zero-length octets
     */
    uint8_t empty_digest[PTLS_MAX_DIGEST_SIZE];
} ptls_hash_algorithm_t;

/** clang-extract: from /src/picotls/include/picotls.h:1678:1  */


/** clang-extract: from /src/picotls/include/picotls.h:1825:1  */
extern void (*volatile ptls_clear_memory)(void *p, size_t len);

/** clang-extract: from /src/picotls/lib/picotls.c:6172:1  */
struct st_picotls_hmac_context_t {
    ptls_hash_context_t super;
    ptls_hash_algorithm_t *algo;
    ptls_hash_context_t *hash;
    uint8_t key[1];
};

/** clang-extract: from /src/picotls/lib/picotls.c:6179:1  */
static void hmac_update(ptls_hash_context_t *_ctx, const void *src, size_t len)
{
    struct st_picotls_hmac_context_t *ctx = (struct st_picotls_hmac_context_t *)_ctx;
    ctx->hash->update(ctx->hash, src, len);
}

/** clang-extract: from /src/picotls/lib/picotls.c:6185:1  */
static void hmac_apply_key(struct st_picotls_hmac_context_t *ctx, uint8_t pad)
{
    size_t i;

    for (i = 0; i != ctx->algo->block_size; ++i)
        ctx->key[i] ^= pad;
    ctx->hash->update(ctx->hash, ctx->key, ctx->algo->block_size);
    for (i = 0; i != ctx->algo->block_size; ++i)
        ctx->key[i] ^= pad;
}

/** clang-extract: from /src/picotls/lib/picotls.c:6196:1  */
static void hmac_final(ptls_hash_context_t *_ctx, void *md, ptls_hash_final_mode_t mode)
{
    struct st_picotls_hmac_context_t *ctx = (struct st_picotls_hmac_context_t *)_ctx;

    assert(mode != PTLS_HASH_FINAL_MODE_SNAPSHOT || !"not supported");

    if (md != NULL) {
        ctx->hash->final(ctx->hash, md, PTLS_HASH_FINAL_MODE_RESET);
        hmac_apply_key(ctx, 0x5c);
        ctx->hash->update(ctx->hash, md, ctx->algo->digest_size);
    }
    ctx->hash->final(ctx->hash, md, mode);

    switch (mode) {
    case PTLS_HASH_FINAL_MODE_FREE:
        ptls_clear_memory(ctx->key, ctx->algo->block_size);
        free(ctx);
        break;
    case PTLS_HASH_FINAL_MODE_RESET:
        hmac_apply_key(ctx, 0x36);
        break;
    default:
        assert(!"FIXME");
        break;
    }
}

/** clang-extract: from /src/picotls/lib/picotls.c:6234:1  */


#include <defs.h>

static _QWORD *__fastcall ptls_hmac_create(__int64 a1, const void *a2, size_t a3)
{
  size_t v4; // rdi
  _OWORD *v6; // rax
  _QWORD *v7; // r12
  __int64 v8; // rax
  void *v9; // rax
  void *v11; // rdi

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 < a3 )
    __assert_fail("key_size <= algo->block_size", "/tmp/picotls_ptls_hmac_create.c", 0xA5u, "ptls_hmac_create");
  v6 = malloc(v4 + 40);
  v7 = v6;
  if ( !v6 )
    return 0LL;
  v6[1] = 0LL;
  v6[2] = 0LL;
  *((_QWORD *)v6 + 3) = a1;
  *v6 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)hmac_update, (__m128i)(unsigned __int64)hmac_final);
  v8 = (*(__int64 (**)(void))(a1 + 24))();
  v7[4] = v8;
  if ( v8 )
  {
    v9 = memset(v7 + 5, 0, *(_QWORD *)(a1 + 8));
    memcpy(v9, a2, a3);
    hmac_apply_key(v7, 54LL);
  }
  else
  {
    v11 = v7;
    v7 = 0LL;
    free(v11);
  }
  return v7;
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
    
    *(void **)(0xbabe0000) = ptls_hmac_create;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
