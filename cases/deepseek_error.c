#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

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

/** clang-extract: from /src/jq/src/jv.h:54:1  */
jv jv_copy(jv);

/** clang-extract: from /src/jq/src/jv.h:154:1  */


/** clang-extract: from src/jv.c:53:1  */
typedef struct jv_refcnt {
  int count;
} jv_refcnt;

#define KIND_MASK   0xF
#define JVP_FLAGS(j)  ((j).kind_flags)
#define JVP_KIND(j)   (JVP_FLAGS(j) & KIND_MASK)
#define JVP_HAS_KIND(j, kind)   (JVP_KIND(j) == kind)
/** clang-extract: from src/jv.c:1487:1  */
struct object_slot {
  int next; /* next slot with same hash, for collisions */
  uint32_t hash;
  jv string;
  jv value;
};

/** clang-extract: from src/jv.c:1494:1  */
typedef struct {
  jv_refcnt refcnt;
  int next_free;
  struct object_slot elements[];
} jvp_object;

/** clang-extract: from src/jv.c:1527:1  */
static jvp_object* jvp_object_ptr(jv o) {
  assert(JVP_HAS_KIND(o, JV_KIND_OBJECT));
  return (jvp_object*)o.u.ptr;
}

/** clang-extract: from src/jv.c:1537:1  */
static int jvp_object_size(jv o) {
  assert(JVP_HAS_KIND(o, JV_KIND_OBJECT));
  return o.size;
}

/** clang-extract: from src/jv.c:1550:1  */
static struct object_slot* jvp_object_get_slot(jv object, int slot) {
  assert(slot == -1 || (slot >= 0 && slot < jvp_object_size(object)));
  if (slot == -1) return 0;
  else return &jvp_object_ptr(object)->elements[slot];
}


uint64_t jvp_object_get_slot_isra_0(uint64_t obj, int64_t key, uint32_t high_bits, uint32_t index);
uint64_t jv_copy(uint64_t value1, uint64_t value2);

static uint64_t jv_object_iter_value(uint64_t obj, int64_t key, uint32_t index) {
    uint64_t slot = jvp_object_get_slot_isra_0(obj, key, (uint32_t)(obj >> 32), index);
    return jv_copy(*(uint64_t *)(slot + 24), *(uint64_t *)(slot + 32));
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
    
    *(void **)(0xbabe0000) = jv_object_iter_value;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}