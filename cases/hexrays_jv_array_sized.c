/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /src/jq/src/jv.h:19:1  */
typedef enum {
  JV_KIND_INVALID,
  JV_KIND_NULL,
  JV_KIND_FALSE,
  JV_KIND_TRUE,
  JV_KIND_NUMBER,
  JV_KIND_STRING,
  JV_KIND_ARRAY,
  JV_KIND_OBJECT
} jv_kind;

/** clang-extract: from /src/jq/src/jv.h:30:1  */
struct jv_refcnt;

/** clang-extract: from /src/jq/src/jv.h:34:1  */
typedef struct {
  unsigned char kind_flags;
  unsigned char pad_;
  unsigned short offset;  /* array offsets */
  int size;
  union {
    struct jv_refcnt* ptr;
    double number;
  } u;
} jv;

/** clang-extract: from /src/jq/src/jv.h:82:1  */


/** clang-extract: from /src/jq/src/jv_alloc.h:7:1  */
void* jv_mem_alloc(size_t);

/** clang-extract: from src/jv.c:53:1  */
typedef struct jv_refcnt {
  int count;
} jv_refcnt;

#define KIND_MASK   0xF
#define PFLAGS_MASK 0xF0
/** clang-extract: from src/jv.c:77:1  */
typedef enum {
  JVP_PAYLOAD_NONE = 0,
  JVP_PAYLOAD_ALLOCATED = 0x80,
} payload_flags;

#define JVP_MAKE_FLAGS(kind, pflags) ((kind & KIND_MASK) | (pflags & PFLAGS_MASK))
#define JVP_FLAGS_ARRAY   JVP_MAKE_FLAGS(JV_KIND_ARRAY, JVP_PAYLOAD_ALLOCATED)
/** clang-extract: from src/jv.c:789:1  */
typedef struct {
  jv_refcnt refcnt;
  int length, alloc_length;
  jv elements[];
} jvp_array;

/** clang-extract: from src/jv.c:800:1  */
static jvp_array* jvp_array_alloc(unsigned size) {
  jvp_array* a = jv_mem_alloc(sizeof(jvp_array) + sizeof(jv) * size);
  a->refcnt.count = 1;
  a->length = 0;
  a->alloc_length = size;
  return a;
}

/** clang-extract: from src/jv.c:808:1  */
static jv jvp_array_new(unsigned size) {
  jv r = {JVP_FLAGS_ARRAY, 0, 0, 0, {&jvp_array_alloc(size)->refcnt}};
  return r;
}

/** clang-extract: from src/jv.c:957:1  */


#include <defs.h>

static __int64 jv_array_sized()
{
  return jvp_array_new();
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
    
    *(void **)(0xbabe0000) = jv_array_sized;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
