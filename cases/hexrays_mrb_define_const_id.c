/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:41:1  */
typedef signed int __int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:26:1  */
typedef __int32_t int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/stdint.h:90:1  */
typedef unsigned long int	uintptr_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define MRB_INLINE static inline
#define MRB_API extern
/** clang-extract: from /src/mruby/include/mruby/value.h:23:1  */
typedef uint32_t mrb_sym;

/** clang-extract: from /src/mruby/include/mruby/value.h:45:1  */
typedef _Bool mrb_bool;

#define FALSE 0
#define TRUE 1
/** clang-extract: from /src/mruby/include/mruby/value.h:58:1  */
struct mrb_state;

/** clang-extract: from /src/mruby/include/mruby/value.h:78:3  */
typedef int64_t mrb_int;

/** clang-extract: from /src/mruby/include/mruby/value.h:113:3  */
typedef double mrb_float;

/** clang-extract: from /src/mruby/include/mruby/value.h:165:1  */
enum mrb_vtype {
    MRB_TT_FALSE,
    MRB_TT_TRUE,
    MRB_TT_SYMBOL,
    MRB_TT_UNDEF,
    MRB_TT_FREE,
    MRB_TT_FLOAT,
    MRB_TT_INTEGER,
    MRB_TT_CPTR,
    MRB_TT_OBJECT,
    MRB_TT_CLASS,
    MRB_TT_MODULE,
    MRB_TT_SCLASS,
    MRB_TT_HASH,
    MRB_TT_CDATA,
    MRB_TT_EXCEPTION,
    MRB_TT_ICLASS,
    MRB_TT_PROC,
    MRB_TT_ARRAY,
    MRB_TT_STRING,
    MRB_TT_RANGE,
    MRB_TT_ENV,
    MRB_TT_FIBER,
    MRB_TT_STRUCT,
    MRB_TT_ISTRUCT,
    MRB_TT_BREAK,
    MRB_TT_COMPLEX,
    MRB_TT_RATIONAL,
    MRB_TT_BIGINT,
    MRB_TT_BACKTRACE,
    MRB_TT_MAXDEFINE
};

/** clang-extract: from :178:1  */
struct RInteger;

/** clang-extract: from :178:1  */
struct RCptr;

/** clang-extract: from :178:1  */
struct RObject;

/** clang-extract: from :178:1  */
struct RClass;

/** clang-extract: from :178:1  */
struct RProc;

/** clang-extract: from :178:1  */
struct REnv;

/** clang-extract: from :178:1  */
struct RFiber;

#define MRB_OBJECT_HEADER \
  struct RClass *c;       \
  struct RBasic *gcnext;  \
  enum mrb_vtype tt:8;    \
  uint32_t color:3;       \
  uint32_t flags:21
/** clang-extract: from /src/mruby/include/mruby/object.h:19:1  */
struct RBasic {
  MRB_OBJECT_HEADER;
};

#define mrb_basic_ptr(v) ((struct RBasic*)(mrb_ptr(v)))
/** clang-extract: from /src/mruby/include/mruby/object.h:30:1  */
struct RObject {
  MRB_OBJECT_HEADER;
  struct iv_tbl *iv;
};

#define mrb_obj_ptr(v)   ((struct RObject*)(mrb_ptr(v)))
/** clang-extract: from /src/mruby/include/mruby/boxing_word.h:21:1  */
struct RInteger;

/** clang-extract: from /src/mruby/include/mruby/boxing_word.h:26:1  */
enum mrb_special_consts {
    MRB_Qnil = 0,
    MRB_Qfalse = 4,
    MRB_Qtrue = 12,
    MRB_Qundef = 20
};

#define WORDBOX_SYMBOL_SHIFT    32
#define WORDBOX_SYMBOL_FLAG     0x1c
#define WORDBOX_IMMEDIATE_MASK  0x07
#define WORDBOX_SET_SHIFT_VALUE(o,n,v) \
  ((o).w = (((uintptr_t)(v)) << WORDBOX_##n##_SHIFT) | WORDBOX_##n##_FLAG)
/** clang-extract: from /src/mruby/include/mruby/boxing_word.h:112:1  */
typedef struct mrb_value {
  uintptr_t w;
} mrb_value;

/** clang-extract: from /src/mruby/include/mruby/boxing_word.h:116:1  */
union mrb_value_ {
  void *p;
  struct RBasic *bp;
#ifndef MRB_NO_FLOAT
#ifndef MRB_WORDBOX_NO_FLOAT_TRUNCATE
  mrb_float f;
#else
  struct RFloat *fp;
#endif
#endif
  struct RInteger *ip;
  struct RCptr *vp;
  uintptr_t w;
  mrb_value value;
};

/** clang-extract: from /src/mruby/include/mruby/boxing_word.h:134:1  */
static inline union mrb_value_
mrb_val_union(mrb_value v)
{
  union mrb_value_ x;
  x.value = v;
  return x;
}

#define mrb_immediate_p(o) ((o).w & WORDBOX_IMMEDIATE_MASK || (o).w == MRB_Qnil)
#define mrb_ptr(o)     mrb_val_union(o).p
#define mrb_nil_p(o)  ((o).w == MRB_Qnil)
#define SET_NIL_VALUE(r) ((r).w = MRB_Qnil)
#define SET_SYM_VALUE(r,n) WORDBOX_SET_SHIFT_VALUE(r, SYMBOL, n)
#define SET_OBJ_VALUE(r,v) ((r).w = (uintptr_t)(v))
/** clang-extract: from :219:1  */
MRB_INLINE enum mrb_vtype
mrb_type(mrb_value o)
{
  switch (o.w & 0x07) {
  case 0x00:
    return (o.w == 0) ? MRB_TT_FALSE : mrb_val_union(o).bp->tt;
  case 0x02: case 0x06:
#ifdef MRB_WORDBOX_NO_FLOAT_TRUNCATE
    return MRB_TT_SYMBOL;
#else
    return MRB_TT_FLOAT;
#endif
  case 0x04:
    switch (o.w) {
    case 0x04:
      return MRB_TT_FALSE;
    case 0x0c:
      return MRB_TT_TRUE;
    case 0x14:
      return MRB_TT_UNDEF;
    default:
      /* SHALL NOT be reached if MRB_WORDBOX_NO_FLOAT_TRUNCATE is defined */
      return MRB_TT_SYMBOL;
    }
  case 0x01: case 0x03: case 0x05: case 0x07:
  default:
    return MRB_TT_INTEGER;
  }
}

/** clang-extract: from :359:1  */
MRB_INLINE mrb_value
mrb_symbol_value(mrb_sym i)
{
  mrb_value v;
  SET_SYM_VALUE(v, i);
  return v;
}

/** clang-extract: from :367:1  */
MRB_INLINE mrb_value
mrb_obj_value(void *p)
{
  mrb_value v;
  SET_OBJ_VALUE(v, (struct RBasic*)p);
  return v;
}

/** clang-extract: from :381:1  */
MRB_INLINE mrb_value mrb_nil_value(void)
{
  mrb_value v;
  SET_NIL_VALUE(v);
  return v;
}

/** clang-extract: from /src/mruby/include/mruby/gc.h:18:1  */
struct mrb_state;

/** clang-extract: from /src/mruby/include/mruby/gc.h:31:1  */
typedef enum {
  MRB_GC_STATE_ROOT = 0,
  MRB_GC_STATE_MARK,
  MRB_GC_STATE_SWEEP
} mrb_gc_state;

/** clang-extract: from /src/mruby/include/mruby/gc.h:37:1  */
typedef struct mrb_gc {
  struct mrb_heap_page *heaps;     /* all heaps pages */
  struct mrb_heap_page *free_heaps;/* heaps for allocation */
  struct mrb_heap_page *sweeps;    /* page where sweep starts */
  struct RBasic *gray_list;        /* list of gray objects to be traversed incrementally */
  struct RBasic *atomic_gray_list; /* list of objects to be traversed atomically */
  size_t live;                     /* count of live objects */
  size_t live_after_mark;          /* old generation objects */
  size_t threshold;                /* threshold to start GC */
  size_t oldgen_threshold;         /* threshold to kick major GC */
  mrb_gc_state state;              /* current state of gc */
  int interval_ratio;
  int step_ratio;
  int current_white_part :2;       /* make white object by white_part */
  mrb_bool iterating     :1;       /* currently iterating over objects */
  mrb_bool disabled      :1;       /* GC disabled */
  mrb_bool generational  :1;       /* generational GC mode */
  mrb_bool full          :1;       /* major GC mode */
  mrb_bool out_of_memory :1;       /* out-of-memory error occurred */

#ifdef MRB_GC_FIXED_ARENA
  struct RBasic *arena[MRB_GC_ARENA_SIZE]; /* GC protection array */
#else
  struct RBasic **arena;                   /* GC protection array */
  int arena_capa;                          /* size of protection array */
#endif
  int arena_idx;
} mrb_gc;

/** clang-extract: from /src/mruby/include/mruby.h:146:1  */
typedef uint8_t mrb_code;

/** clang-extract: from /src/mruby/include/mruby.h:157:9  */
struct mrb_irep;

/** clang-extract: from /src/mruby/include/mruby.h:157:1  */
typedef struct mrb_irep mrb_irep;

/** clang-extract: from /src/mruby/include/mruby.h:158:1  */
struct mrb_state;

/** clang-extract: from /src/mruby/include/mruby.h:169:1  */
typedef void* (*mrb_allocf) (struct mrb_state *mrb, void *ptr, size_t size, void *ud);

/** clang-extract: from /src/mruby/include/mruby.h:175:1  */
typedef struct {
  uint8_t n:4;                  /* (15=*) c=n|nk<<4 */
  uint8_t nk:4;                 /* (15=*) */
  uint8_t cci;                  /* called from C function */
  mrb_sym mid;
  const struct RProc *proc;
  struct RProc *blk;
  mrb_value *stack;
  const mrb_code *pc;           /* current address on iseq of this proc */
  union {
    struct REnv *env;
    struct RClass *target_class;
    const void *keep_context;   /* if NULL, it means that the fiber has switched; for internal use */
  } u;
} mrb_callinfo;

/** clang-extract: from /src/mruby/include/mruby.h:191:1  */
enum mrb_fiber_state {
    MRB_FIBER_CREATED = 0,
    MRB_FIBER_RUNNING,
    MRB_FIBER_RESUMED,
    MRB_FIBER_SUSPENDED,
    MRB_FIBER_TRANSFERRED,
    MRB_FIBER_TERMINATED
};

/** clang-extract: from /src/mruby/include/mruby.h:200:1  */
struct mrb_context;

#define MRB_METHOD_CACHE_SIZE (1<<8)
/** clang-extract: from /src/mruby/include/mruby.h:231:1  */
typedef mrb_value (*mrb_func_t)(struct mrb_state *mrb, mrb_value self);

/** clang-extract: from /src/mruby/include/mruby.h:233:1  */
typedef struct {
  uint32_t flags;                       /* compatible with mt keys in class.c */

  union {
    struct RProc *proc;
    mrb_func_t func;
  };
} mrb_method_t;

/** clang-extract: from /src/mruby/include/mruby.h:243:1  */
struct mrb_cache_entry {
  struct RClass *c, *c0;
  /* mrb_sym mid; // mid is stored in mrb_method_t::flags */
  mrb_method_t m;
};

/** clang-extract: from /src/mruby/include/mruby.h:250:8  */
struct mrb_jmpbuf;

/** clang-extract: from /src/mruby/include/mruby.h:252:1  */
typedef void (*mrb_atexit_func)(struct mrb_state*);

/** clang-extract: from /src/mruby/include/mruby.h:254:1  */
typedef struct mrb_state {
  struct mrb_jmpbuf *jmp;

  mrb_allocf allocf;                      /* memory allocation function */
  void *allocf_ud;                        /* auxiliary data of allocf */

  struct mrb_context *c;
  struct mrb_context *root_c;
  struct iv_tbl *globals;                 /* global variable table */

  struct RObject *exc;                    /* exception */

  struct RObject *top_self;
  struct RClass *object_class;            /* Object class */
  struct RClass *class_class;
  struct RClass *module_class;
  struct RClass *proc_class;
  struct RClass *string_class;
  struct RClass *array_class;
  struct RClass *hash_class;
  struct RClass *range_class;

#ifndef MRB_NO_FLOAT
  struct RClass *float_class;
#endif
  struct RClass *integer_class;
  struct RClass *true_class;
  struct RClass *false_class;
  struct RClass *nil_class;
  struct RClass *symbol_class;
  struct RClass *kernel_module;

  mrb_gc gc;

#ifndef MRB_NO_METHOD_CACHE
  struct mrb_cache_entry cache[MRB_METHOD_CACHE_SIZE];
#endif

  mrb_sym symidx;
  const char **symtbl;
  uint8_t *symlink;
  uint8_t *symflags;
  mrb_sym symhash[256];
  size_t symcapa;
#ifndef MRB_USE_ALL_SYMBOLS
  char symbuf[8];                         /* buffer for small symbol names */
#endif

#ifdef MRB_USE_DEBUG_HOOK
  void (*code_fetch_hook)(struct mrb_state* mrb, const struct mrb_irep *irep, const mrb_code *pc, mrb_value *regs);
  void (*debug_op_hook)(struct mrb_state* mrb, const struct mrb_irep *irep, const mrb_code *pc, mrb_value *regs);
#endif

#ifdef MRB_BYTECODE_DECODE_OPTION
  mrb_code (*bytecode_decoder)(struct mrb_state* mrb, mrb_code code);
#endif

  struct RClass *eException_class;
  struct RClass *eStandardError_class;
  struct RObject *nomem_err;              /* pre-allocated NoMemoryError */
  struct RObject *stack_err;              /* pre-allocated SystemStackError */
#ifdef MRB_GC_FIXED_ARENA
  struct RObject *arena_err;              /* pre-allocated arena overflow error */
#endif

  void *ud; /* auxiliary data */

#ifdef MRB_FIXED_STATE_ATEXIT_STACK
  mrb_atexit_func atexit_stack[MRB_FIXED_STATE_ATEXIT_STACK_SIZE];
#else
  mrb_atexit_func *atexit_stack;
#endif
  uint16_t atexit_stack_len;
} mrb_state;

/** clang-extract: from :521:1  */


/** clang-extract: from :1176:1  */
MRB_API const char *mrb_sym_name_len(mrb_state*,mrb_sym,mrb_int*);

/** clang-extract: from :1183:1  */
MRB_API void *mrb_malloc(mrb_state*, size_t);

/** clang-extract: from :1184:1  */
MRB_API void *mrb_calloc(mrb_state*, size_t, size_t);

/** clang-extract: from :1189:1  */
MRB_API void mrb_free(mrb_state*, void*);

/** clang-extract: from :1338:1  */
MRB_API void mrb_field_write_barrier(mrb_state*, struct RBasic*, struct RBasic*);

#define mrb_field_write_barrier_value(mrb, obj, val) do{\
  if (!mrb_immediate_p(val)) mrb_field_write_barrier((mrb), (obj), mrb_basic_ptr(val)); \
} while (0)
#define ISUPPER(c) (((unsigned)(c) - 'A') < 26)
/** clang-extract: from :1454:1  */
MRB_API void mrb_check_frozen(mrb_state *mrb, void *);

#define mrb_int_hash_func(mrb,key) (uint32_t)((key)^((key)<<2)^((key)>>2))
/** clang-extract: from /src/mruby/include/mruby/class.h:17:1  */
struct RClass;

/** clang-extract: from /src/mruby/include/mruby/irep.h:30:1  */
typedef struct mrb_pool_value {
  uint32_t tt;     /* packed type and length (for string) */
  union {
    const char *str;
    int32_t i32;
    int64_t i64;
#ifndef MRB_NO_FLOAT
    mrb_float f;
#endif
  } u;
} mrb_pool_value;

/** clang-extract: from /src/mruby/include/mruby/irep.h:55:1  */
struct mrb_irep;

#define NULL ((void*)0)
/** clang-extract: from /src/mruby/include/mruby/proc.h:26:1  */
struct REnv;

/** clang-extract: from /src/mruby/include/mruby/proc.h:49:1  */
struct RProc;

/** clang-extract: from :24:1  */
MRB_API mrb_value mrb_obj_iv_get(mrb_state *mrb, struct RObject *obj, mrb_sym sym);

/** clang-extract: from :25:1  */
MRB_API void mrb_obj_iv_set(mrb_state *mrb, struct RObject *obj, mrb_sym sym, mrb_value v);

/** clang-extract: from /src/mruby/include/mruby/internal.h:177:1  */
void mrb_obj_iv_set_force(mrb_state *mrb, struct RObject *obj, mrb_sym sym, mrb_value v);

/** clang-extract: from /src/mruby/build/host/include/mruby/presym/id.h:1:1  */
enum mruby_presym {
    MRB_OPSYM__not = 1,
    MRB_OPSYM__mod = 2,
    MRB_OPSYM__and = 3,
    MRB_OPSYM__mul = 4,
    MRB_OPSYM__add = 5,
    MRB_OPSYM__sub = 6,
    MRB_OPSYM__div = 7,
    MRB_OPSYM__lt = 8,
    MRB_OPSYM__gt = 9,
    MRB_SYM__E = 10,
    MRB_OPSYM__xor = 11,
    MRB_OPSYM__tick = 12,
    MRB_SYM__a = 13,
    MRB_SYM__b = 14,
    MRB_SYM__c = 15,
    MRB_SYM__d = 16,
    MRB_SYM__e = 17,
    MRB_SYM__f = 18,
    MRB_SYM__h = 19,
    MRB_SYM__i = 20,
    MRB_SYM__j = 21,
    MRB_SYM__k = 22,
    MRB_SYM__l = 23,
    MRB_SYM__m = 24,
    MRB_SYM__n = 25,
    MRB_SYM__o = 26,
    MRB_SYM__p = 27,
    MRB_SYM__r = 28,
    MRB_SYM__s = 29,
    MRB_SYM__t = 30,
    MRB_SYM__v = 31,
    MRB_SYM__w = 32,
    MRB_SYM__x = 33,
    MRB_SYM__y = 34,
    MRB_SYM__z = 35,
    MRB_OPSYM__or = 36,
    MRB_OPSYM__neg = 37,
    MRB_OPSYM__neq = 38,
    MRB_OPSYM__nmatch = 39,
    MRB_OPSYM__andand = 42,
    MRB_OPSYM__pow = 43,
    MRB_OPSYM__plus = 44,
    MRB_OPSYM__minus = 45,
    MRB_OPSYM__lshift = 46,
    MRB_OPSYM__le = 47,
    MRB_OPSYM__eq = 48,
    MRB_OPSYM__match = 49,
    MRB_OPSYM__ge = 50,
    MRB_OPSYM__rshift = 51,
    MRB_SYM__GC = 52,
    MRB_SYM__IO = 53,
    MRB_SYM__PI = 54,
    MRB_OPSYM__aref = 55,
    MRB_SYM__af = 56,
    MRB_SYM__ai = 57,
    MRB_SYM__ar = 58,
    MRB_SYM__at = 59,
    MRB_SYM__bi = 60,
    MRB_SYM__bs = 61,
    MRB_SYM__cp = 62,
    MRB_SYM__e0 = 63,
    MRB_SYM__e2 = 64,
    MRB_SYM__e3 = 65,
    MRB_SYM__ed = 66,
    MRB_SYM__ei = 67,
    MRB_SYM__fd = 68,
    MRB_SYM__gm = 69,
    MRB_SYM__in = 70,
    MRB_SYM__io = 71,
    MRB_SYM__ip = 72,
    MRB_SYM__lz = 73,
    MRB_SYM__nv = 74,
    MRB_SYM__pc = 75,
    MRB_SYM__sa = 76,
    MRB_SYM__sv = 77,
    MRB_SYM__tr = 78,
    MRB_SYM__vs = 79,
    MRB_SYM__wd = 80,
    MRB_OPSYM__oror = 81,
    MRB_OPSYM__cmp = 82,
    MRB_OPSYM__eqq = 83,
    MRB_IVSYM__af = 84,
    MRB_SYM__DIG = 85,
    MRB_SYM__Dir = 86,
    MRB_SYM__EIO = 87,
    MRB_SYM__MAX = 88,
    MRB_SYM__MIN = 89,
    MRB_SYM__NAN = 90,
    MRB_SYM__Set = 91,
    MRB_OPSYM__aset = 92,
    MRB_SYM__abs = 93,
    MRB_SYM__add = 94,
    MRB_SYM__arg = 95,
    MRB_SYM__arr = 96,
    MRB_SYM__ary = 97,
    MRB_SYM__beg = 98,
    MRB_SYM__blk = 99,
    MRB_SYM__chr = 100,
    MRB_SYM__cmd = 101,
    MRB_SYM__cmp = 102,
    MRB_SYM__cos = 103,
    MRB_SYM__day = 104,
    MRB_SYM__dig = 105,
    MRB_SYM__dir = 106,
    MRB_SYM__div = 107,
    MRB_SYM__dup = 108,
    MRB_SYM__end = 109,
    MRB_SYM__env = 110,
    MRB_SYM__eof = 111,
    MRB_SYM__erf = 112,
    MRB_SYM__err = 113,
    MRB_SYM__exp = 114,
    MRB_SYM__fib = 115,
    MRB_SYM__hex = 116,
    MRB_SYM__idx = 117,
    MRB_SYM__int = 118,
    MRB_SYM_Q__ip = 119,
    MRB_SYM__key = 120,
    MRB_SYM__kwd = 121,
    MRB_SYM__len = 122,
    MRB_SYM__lhs = 123,
    MRB_SYM__lim = 124,
    MRB_SYM__log = 125,
    MRB_SYM__low = 126,
    MRB_SYM__map = 127,
    MRB_SYM__max = 128,
    MRB_SYM__mid = 129,
    MRB_SYM__min = 130,
    MRB_SYM__mon = 131,
    MRB_SYM__msg = 132,
    MRB_SYM__new = 133,
    MRB_SYM__now = 134,
    MRB_SYM__num = 135,
    MRB_SYM__obj = 136,
    MRB_SYM__oct = 137,
    MRB_SYM__opt = 138,
    MRB_SYM__ord = 139,
    MRB_SYM__out = 140,
    MRB_SYM__pat = 141,
    MRB_SYM__pid = 142,
    MRB_SYM__pop = 143,
    MRB_SYM__pos = 144,
    MRB_SYM__pow = 145,
    MRB_SYM__pre = 146,
    MRB_SYM__pwd = 147,
    MRB_SYM__quo = 148,
    MRB_SYM__req = 149,
    MRB_SYM__res = 150,
    MRB_SYM__rhs = 151,
    MRB_SYM__row = 152,
    MRB_SYM__sec = 153,
    MRB_SYM__sep = 154,
    MRB_SYM__set = 155,
    MRB_SYM__sin = 156,
    MRB_SYM__str = 157,
    MRB_SYM__sub = 158,
    MRB_SYM__sum = 159,
    MRB_SYM__sym = 160,
    MRB_SYM__tan = 161,
    MRB_SYM__tap = 162,
    MRB_SYM__tcp = 163,
    MRB_SYM__tmp = 164,
    MRB_SYM_B__tr = 165,
    MRB_SYM__udp = 166,
    MRB_SYM__utc = 167,
    MRB_SYM__val = 168,
    MRB_SYM__zip = 169,
    MRB_IVSYM__dst = 170,
    MRB_IVSYM__fib = 171,
    MRB_IVSYM__kwd = 172,
    MRB_IVSYM__obj = 173,
    MRB_SYM__ARGV = 174,
    MRB_SYM__Data = 175,
    MRB_SYM__EADV = 176,
    MRB_SYM__EDOM = 177,
    MRB_SYM__EXCL = 178,
    MRB_SYM__FREE = 179,
    MRB_SYM__File = 180,
    MRB_SYM__Hash = 181,
    MRB_SYM__Lazy = 182,
    MRB_SYM__Math = 183,
    MRB_SYM__NONE = 184,
    MRB_SYM__NULL = 185,
    MRB_SYM__Proc = 186,
    MRB_SYM__RDWR = 187,
    MRB_SYM__SYNC = 188,
    MRB_SYM__Time = 189,
    MRB_SYM__abs2 = 190,
    MRB_SYM__acos = 191,
    MRB_SYM_Q__add = 192,
    MRB_SYM__addr = 193,
    MRB_SYM_Q__all = 194,
    MRB_SYM_Q__any = 195,
    MRB_SYM__arg0 = 196,
    MRB_SYM__arg1 = 197,
    MRB_SYM__arg2 = 198,
    MRB_SYM__args = 199,
    MRB_SYM__argv = 200,
    MRB_SYM__arys = 201,
    MRB_SYM__asin = 202,
    MRB_SYM__atan = 203,
    MRB_SYM__attr = 204,
    MRB_SYM__bind = 205,
    MRB_SYM__bool = 206,
    MRB_SYM__bsiz = 207,
    MRB_SYM__byte = 208,
    MRB_SYM__call = 209,
    MRB_SYM__cbrt = 210,
    MRB_SYM__ceil = 211,
    MRB_SYM__char = 212,
    MRB_SYM__chop = 213,
    MRB_SYM__conj = 214,
    MRB_SYM__cosh = 215,
    MRB_SYM__curr = 216,
    MRB_SYM__data = 217,
    MRB_SYM__drop = 218,
    MRB_SYM_Q__dst = 219,
    MRB_SYM__dump = 220,
    MRB_SYM__e_id = 221,
    MRB_SYM__each = 222,
    MRB_SYM__elem = 223,
    MRB_SYM__enum = 224,
    MRB_SYM_Q__eof = 225,
    MRB_SYM__epos = 226,
    MRB_SYM_Q__eql = 227,
    MRB_SYM__erfc = 228,
    MRB_SYM__eval = 229,
    MRB_SYM__fail = 230,
    MRB_SYM__fdiv = 231,
    MRB_SYM__feed = 232,
    MRB_SYM__file = 233,
    MRB_SYM__fill = 234,
    MRB_SYM__find = 235,
    MRB_SYM__flag = 236,
    MRB_SYM__func = 237,
    MRB_SYM__getc = 238,
    MRB_SYM__gets = 239,
    MRB_SYM_Q__gmt = 240,
    MRB_SYM__grep = 241,
    MRB_SYM__gsub = 242,
    MRB_SYM__hash = 243,
    MRB_SYM__high = 244,
    MRB_SYM__host = 245,
    MRB_SYM__hour = 246,
    MRB_SYM__idx2 = 247,
    MRB_SYM__imag = 248,
    MRB_SYM__init = 249,
    MRB_SYM__join = 250,
    MRB_SYM_Q__key = 251,
    MRB_SYM__keys = 252,
    MRB_SYM__last = 253,
    MRB_SYM__lazy = 254,
    MRB_SYM__line = 255,
    MRB_SYM__list = 256,
    MRB_SYM__log2 = 257,
    MRB_SYM__loop = 258,
    MRB_SYM_B__map = 259,
    MRB_SYM__mask = 260,
    MRB_SYM__mday = 261,
    MRB_SYM__mesg = 262,
    MRB_SYM__meth = 263,
    MRB_SYM__mode = 264,
    MRB_SYM__name = 265,
    MRB_SYM_Q__nan = 266,
    MRB_SYM__next = 267,
    MRB_SYM_Q__nil = 268,
    MRB_SYM__none = 269,
    MRB_SYM__ntop = 270,
    MRB_SYM_Q__odd = 271,
    MRB_SYM_Q__one = 272,
    MRB_SYM__open = 273,
    MRB_SYM__opts = 274,
    MRB_SYM__orig = 275,
    MRB_SYM__pack = 276,
    MRB_SYM__pad1 = 277,
    MRB_SYM__pad2 = 278,
    MRB_SYM__pair = 279,
    MRB_SYM__path = 280,
    MRB_SYM__peek = 281,
    MRB_SYM__perm = 282,
    MRB_SYM__pipe = 283,
    MRB_SYM__plen = 284,
    MRB_SYM__port = 285,
    MRB_SYM_E__pos = 286,
    MRB_SYM__proc = 287,
    MRB_SYM__pton = 288,
    MRB_SYM__push = 289,
    MRB_SYM__puts = 290,
    MRB_SYM__rand = 291,
    MRB_SYM__read = 292,
    MRB_SYM__real = 293,
    MRB_SYM__rect = 294,
    MRB_SYM__recv = 295,
    MRB_SYM__rest = 296,
    MRB_SYM__sary = 297,
    MRB_SYM__seek = 298,
    MRB_SYM__seen = 299,
    MRB_SYM__send = 300,
    MRB_SYM__sinh = 301,
    MRB_SYM__size = 302,
    MRB_SYM__sock = 303,
    MRB_SYM__sort = 304,
    MRB_SYM__sqrt = 305,
    MRB_SYM__step = 306,
    MRB_SYM__str2 = 307,
    MRB_SYM_B__sub = 308,
    MRB_SYM__succ = 309,
    MRB_SYM__sync = 310,
    MRB_SYM__take = 311,
    MRB_SYM__tanh = 312,
    MRB_SYM__tell = 313,
    MRB_SYM__then = 314,
    MRB_SYM__to_a = 315,
    MRB_SYM__to_c = 316,
    MRB_SYM__to_f = 317,
    MRB_SYM__to_h = 318,
    MRB_SYM__to_i = 319,
    MRB_SYM__to_r = 320,
    MRB_SYM__to_s = 321,
    MRB_SYM__tr_s = 322,
    MRB_SYM_Q__tty = 323,
    MRB_SYM__type = 324,
    MRB_SYM__uniq = 325,
    MRB_SYM__unix = 326,
    MRB_SYM__upto = 327,
    MRB_SYM__usec = 328,
    MRB_SYM__user = 329,
    MRB_SYM_Q__utc = 330,
    MRB_SYM__vals = 331,
    MRB_SYM__wday = 332,
    MRB_SYM__yday = 333,
    MRB_SYM__year = 334,
    MRB_SYM__zone = 335,
    MRB_IVSYM__args = 336,
    MRB_IVSYM__hash = 337,
    MRB_IVSYM__meth = 338,
    MRB_IVSYM__name = 339,
    MRB_IVSYM__path = 340,
    MRB_IVSYM__proc = 341,
    MRB_IVSYM__size = 342,
    MRB_SYM__Array = 343,
    MRB_SYM__CMath = 344,
    MRB_SYM__CREAT = 345,
    MRB_SYM__Class = 346,
    MRB_SYM__DSYNC = 347,
    MRB_SYM__E2BIG = 348,
    MRB_SYM__EAUTH = 349,
    MRB_SYM__EBADE = 350,
    MRB_SYM__EBADF = 351,
    MRB_SYM__EBADR = 352,
    MRB_SYM__EBUSY = 353,
    MRB_SYM__ECOMM = 354,
    MRB_SYM__EFBIG = 355,
    MRB_SYM__EIDRM = 356,
    MRB_SYM__EINTR = 357,
    MRB_SYM__ELOOP = 358,
    MRB_SYM__ENOSR = 359,
    MRB_SYM__ENXIO = 360,
    MRB_SYM__EPERM = 361,
    MRB_SYM__EPIPE = 362,
    MRB_SYM__EROFS = 363,
    MRB_SYM__ESRCH = 364,
    MRB_SYM__ETIME = 365,
    MRB_SYM__EXDEV = 366,
    MRB_SYM__Errno = 367,
    MRB_SYM__Fiber = 368,
    MRB_SYM__Float = 369,
    MRB_SYM__RADIX = 370,
    MRB_SYM__RSYNC = 371,
    MRB_SYM__Range = 372,
    MRB_SYM__STDIN = 373,
    MRB_SYM__TOTAL = 374,
    MRB_SYM__TRUNC = 375,
    MRB_SYM__T_ENV = 376,
    MRB_SYM___bind = 377,
    MRB_SYM___name = 378,
    MRB_SYM___pipe = 379,
    MRB_SYM___proc = 380,
    MRB_SYM___recv = 381,
    MRB_SYM__acosh = 382,
    MRB_SYM__angle = 383,
    MRB_SYM__arity = 384,
    MRB_SYM__array = 385,
    MRB_SYM__ary_F = 386,
    MRB_SYM__ary_T = 387,
    MRB_SYM__asinh = 388,
    MRB_SYM__assoc = 389,
    MRB_SYM__atan2 = 390,
    MRB_SYM__atanh = 391,
    MRB_SYM__atime = 392,
    MRB_SYM__begin = 393,
    MRB_SYM__block = 394,
    MRB_SYM__bytes = 395,
    MRB_SYM__chars = 396,
    MRB_SYM__chdir = 397,
    MRB_SYM__chmod = 398,
    MRB_SYM__chomp = 399,
    MRB_SYM_B__chop = 400,
    MRB_SYM__chunk = 401,
    MRB_SYM__clamp = 402,
    MRB_SYM__class = 403,
    MRB_SYM__clear = 404,
    MRB_SYM__clone = 405,
    MRB_SYM__close = 406,
    MRB_SYM__count = 407,
    MRB_SYM__ctime = 408,
    MRB_SYM__curry = 409,
    MRB_SYM__cycle = 410,
    MRB_SYM__depth = 411,
    MRB_SYM__enums = 412,
    MRB_SYM__errno = 413,
    MRB_SYM_Q__even = 414,
    MRB_SYM__fetch = 415,
    MRB_SYM__field = 416,
    MRB_SYM_Q__file = 417,
    MRB_SYM__first = 418,
    MRB_SYM__flags = 419,
    MRB_SYM__flock = 420,
    MRB_SYM__floor = 421,
    MRB_SYM__flush = 422,
    MRB_SYM__fname = 423,
    MRB_SYM__force = 424,
    MRB_SYM__found = 425,
    MRB_SYM__frexp = 426,
    MRB_SYM__getgm = 427,
    MRB_SYM__getwd = 428,
    MRB_SYM__group = 429,
    MRB_SYM_B__gsub = 430,
    MRB_SYM__hypot = 431,
    MRB_SYM__index = 432,
    MRB_SYM_Q__ipv4 = 433,
    MRB_SYM_Q__ipv6 = 434,
    MRB_SYM_Q__is_a = 435,
    MRB_SYM__ldexp = 436,
    MRB_SYM__level = 437,
    MRB_SYM__lines = 438,
    MRB_SYM__ljust = 439,
    MRB_SYM__local = 440,
    MRB_SYM__log10 = 441,
    MRB_SYM__merge = 442,
    MRB_SYM__mkdir = 443,
    MRB_SYM__month = 444,
    MRB_SYM__mtime = 445,
    MRB_SYM__names = 446,
    MRB_SYM_B__next = 447,
    MRB_SYM_Q__none = 448,
    MRB_SYM__other = 449,
    MRB_SYM__owner = 450,
    MRB_SYM__phase = 451,
    MRB_SYM_Q__pipe = 452,
    MRB_SYM__polar = 453,
    MRB_SYM__popen = 454,
    MRB_SYM__pproc = 455,
    MRB_SYM__pread = 456,
    MRB_SYM__print = 457,
    MRB_SYM__proto = 458,
    MRB_SYM__raise = 459,
    MRB_SYM_Q__real = 460,
    MRB_SYM__reset = 461,
    MRB_SYM__rjust = 462,
    MRB_SYM__rmdir = 463,
    MRB_SYM__round = 464,
    MRB_SYM__shift = 465,
    MRB_SYM_Q__size = 466,
    MRB_SYM__slice = 467,
    MRB_SYM_B__sort = 468,
    MRB_SYM__split = 469,
    MRB_SYM__srand = 470,
    MRB_SYM__start = 471,
    MRB_SYM__state = 472,
    MRB_SYM__store = 473,
    MRB_SYM__strip = 474,
    MRB_SYM_B__succ = 475,
    MRB_SYM_E__sync = 476,
    MRB_SYM__taken = 477,
    MRB_SYM__tally = 478,
    MRB_SYM__times = 479,
    MRB_SYM__total = 480,
    MRB_SYM_B__tr_s = 481,
    MRB_SYM__umask = 482,
    MRB_SYM__union = 483,
    MRB_SYM_B__uniq = 484,
    MRB_SYM_Q__unix = 485,
    MRB_SYM__value = 486,
    MRB_SYM__width = 487,
    MRB_SYM__write = 488,
    MRB_SYM__yield = 489,
    MRB_SYM_Q__zero = 490,
    MRB_SYM__AF_MAX = 493,
    MRB_SYM__APPEND = 494,
    MRB_SYM__BINARY = 495,
    MRB_SYM__DIRECT = 496,
    MRB_SYM__EACCES = 497,
    MRB_SYM__EAGAIN = 498,
    MRB_SYM__EBADFD = 499,
    MRB_SYM__EBFONT = 500,
    MRB_SYM__ECHILD = 501,
    MRB_SYM__ECHRNG = 502,
    MRB_SYM__EDQUOT = 503,
    MRB_SYM__EEXIST = 504,
    MRB_SYM__EFAULT = 505,
    MRB_SYM__EFTYPE = 506,
    MRB_SYM__EILSEQ = 507,
    MRB_SYM__EINVAL = 508,
    MRB_SYM__EIPSEC = 509,
    MRB_SYM__EISDIR = 510,
    MRB_SYM__EISNAM = 511,
    MRB_SYM__EL2HLT = 512,
    MRB_SYM__EL3HLT = 513,
    MRB_SYM__EL3RST = 514,
    MRB_SYM__ELNRNG = 515,
    MRB_SYM__EMFILE = 516,
    MRB_SYM__EMLINK = 517,
    MRB_SYM__ENFILE = 518,
    MRB_SYM__ENOANO = 519,
    MRB_SYM__ENOCSI = 520,
    MRB_SYM__ENODEV = 521,
    MRB_SYM__ENOENT = 522,
    MRB_SYM__ENOKEY = 523,
    MRB_SYM__ENOLCK = 524,
    MRB_SYM__ENOMEM = 525,
    MRB_SYM__ENOMSG = 526,
    MRB_SYM__ENONET = 527,
    MRB_SYM__ENOPKG = 528,
    MRB_SYM__ENOSPC = 529,
    MRB_SYM__ENOSTR = 530,
    MRB_SYM__ENOSYS = 531,
    MRB_SYM__ENOTTY = 532,
    MRB_SYM__EPROTO = 533,
    MRB_SYM__EQFULL = 534,
    MRB_SYM__ERANGE = 535,
    MRB_SYM__ESPIPE = 536,
    MRB_SYM__ESRMNT = 537,
    MRB_SYM__ESTALE = 538,
    MRB_SYM__EUSERS = 539,
    MRB_SYM__EXFULL = 540,
    MRB_SYM__Fixnum = 541,
    MRB_SYM__IP_MTU = 542,
    MRB_SYM__IP_TOS = 543,
    MRB_SYM__IP_TTL = 544,
    MRB_SYM__Kernel = 545,
    MRB_SYM__Method = 546,
    MRB_SYM__Module = 547,
    MRB_SYM__NOCTTY = 548,
    MRB_SYM__Object = 549,
    MRB_SYM__Option = 550,
    MRB_SYM__RDONLY = 551,
    MRB_SYM__Random = 552,
    MRB_SYM__Regexp = 553,
    MRB_SYM__SOL_IP = 554,
    MRB_SYM__STDERR = 555,
    MRB_SYM__STDOUT = 556,
    MRB_SYM__Socket = 557,
    MRB_SYM__Status = 558,
    MRB_SYM__String = 559,
    MRB_SYM__Struct = 560,
    MRB_SYM__Symbol = 561,
    MRB_SYM__T_CPTR = 562,
    MRB_SYM__T_DATA = 563,
    MRB_SYM__T_HASH = 564,
    MRB_SYM__T_PROC = 565,
    MRB_SYM__WRONLY = 566,
    MRB_SYM____id__ = 567,
    MRB_SYM___alone = 568,
    MRB_SYM___atime = 569,
    MRB_SYM___chdir = 570,
    MRB_SYM___ctime = 571,
    MRB_SYM___getwd = 572,
    MRB_SYM___klass = 573,
    MRB_SYM___mtime = 574,
    MRB_SYM___owner = 575,
    MRB_SYM___popen = 576,
    MRB_SYM__accept = 577,
    MRB_SYM_Q__alive = 578,
    MRB_SYM__append = 579,
    MRB_SYM__caller = 580,
    MRB_SYM__center = 581,
    MRB_SYM_B__chomp = 582,
    MRB_SYM__chroot = 583,
    MRB_SYM__concat = 584,
    MRB_SYM_Q__cover = 585,
    MRB_SYM__define = 586,
    MRB_SYM__delete = 587,
    MRB_SYM__detect = 588,
    MRB_SYM__digits = 589,
    MRB_SYM__divide = 590,
    MRB_SYM__divmod = 591,
    MRB_SYM__domain = 592,
    MRB_SYM__downto = 593,
    MRB_SYM_Q__empty = 594,
    MRB_SYM__enable = 595,
    MRB_SYM_Q__equal = 596,
    MRB_SYM__except = 597,
    MRB_SYM_Q__exist = 598,
    MRB_SYM__extend = 599,
    MRB_SYM__family = 600,
    MRB_SYM__fileno = 601,
    MRB_SYM__filter = 602,
    MRB_SYM__for_fd = 603,
    MRB_SYM__format = 604,
    MRB_SYM__freeze = 605,
    MRB_SYM__getutc = 606,
    MRB_SYM__gmtime = 607,
    MRB_SYM__grep_v = 608,
    MRB_SYM__ifnone = 609,
    MRB_SYM__inject = 610,
    MRB_SYM__insert = 611,
    MRB_SYM__intern = 612,
    MRB_SYM__invert = 613,
    MRB_SYM__isatty = 614,
    MRB_SYM__itself = 615,
    MRB_SYM__lambda = 616,
    MRB_SYM__length = 617,
    MRB_SYM__linger = 618,
    MRB_SYM__listen = 619,
    MRB_SYM__longer = 620,
    MRB_SYM__lstrip = 621,
    MRB_SYM__max_by = 622,
    MRB_SYM__maxlen = 623,
    MRB_SYM_B__merge = 624,
    MRB_SYM__method = 625,
    MRB_SYM__min_by = 626,
    MRB_SYM__minmax = 627,
    MRB_SYM__mktime = 628,
    MRB_SYM__modulo = 629,
    MRB_SYM__object = 630,
    MRB_SYM__offset = 631,
    MRB_SYM__others = 632,
    MRB_SYM__padstr = 633,
    MRB_SYM__printf = 634,
    MRB_SYM__public = 635,
    MRB_SYM__pwrite = 636,
    MRB_SYM__random = 637,
    MRB_SYM__rassoc = 638,
    MRB_SYM__reduce = 639,
    MRB_SYM__rehash = 640,
    MRB_SYM__reject = 641,
    MRB_SYM__rename = 642,
    MRB_SYM__result = 643,
    MRB_SYM__resume = 644,
    MRB_SYM__rewind = 645,
    MRB_SYM__rindex = 646,
    MRB_SYM__rotate = 647,
    MRB_SYM__rstrip = 648,
    MRB_SYM__sample = 649,
    MRB_SYM__select = 650,
    MRB_SYM_B__slice = 651,
    MRB_SYM__status = 652,
    MRB_SYM__string = 653,
    MRB_SYM_B__strip = 654,
    MRB_SYM__to_int = 655,
    MRB_SYM__to_str = 656,
    MRB_SYM__to_sym = 657,
    MRB_SYM__unbind = 658,
    MRB_SYM__ungetc = 659,
    MRB_SYM__unlink = 660,
    MRB_SYM__unpack = 661,
    MRB_SYM__upcase = 662,
    MRB_SYM__update = 663,
    MRB_SYM_Q__value = 664,
    MRB_SYM__values = 665,
    MRB_IVSYM__family = 668,
    MRB_SYM__AF_INET = 669,
    MRB_SYM__AF_UNIX = 670,
    MRB_SYM__Binding = 671,
    MRB_SYM__Complex = 672,
    MRB_SYM__EBADMSG = 673,
    MRB_SYM__EBADRPC = 674,
    MRB_SYM__EBADRQC = 675,
    MRB_SYM__EBADSLT = 676,
    MRB_SYM__EDEADLK = 677,
    MRB_SYM__EDEVERR = 678,
    MRB_SYM__EDOOFUS = 679,
    MRB_SYM__EDOTDOT = 680,
    MRB_SYM__EISCONN = 681,
    MRB_SYM__ELIBACC = 682,
    MRB_SYM__ELIBBAD = 683,
    MRB_SYM__ELIBMAX = 684,
    MRB_SYM__ELIBSCN = 685,
    MRB_SYM__ENAVAIL = 686,
    MRB_SYM__ENOATTR = 687,
    MRB_SYM__ENOBUFS = 688,
    MRB_SYM__ENODATA = 689,
    MRB_SYM__ENOEXEC = 690,
    MRB_SYM__ENOLINK = 691,
    MRB_SYM__ENOTBLK = 692,
    MRB_SYM__ENOTDIR = 693,
    MRB_SYM__ENOTNAM = 694,
    MRB_SYM__ENOTSUP = 695,
    MRB_SYM__EPSILON = 696,
    MRB_SYM__EPWROFF = 697,
    MRB_SYM__EREMCHG = 698,
    MRB_SYM__EREMOTE = 699,
    MRB_SYM__ERFKILL = 700,
    MRB_SYM__ETXTBSY = 701,
    MRB_SYM__EUCLEAN = 702,
    MRB_SYM__EUNATCH = 703,
    MRB_SYM__IOError = 704,
    MRB_SYM__Integer = 705,
    MRB_SYM__LOCK_EX = 706,
    MRB_SYM__LOCK_NB = 707,
    MRB_SYM__LOCK_SH = 708,
    MRB_SYM__LOCK_UN = 709,
    MRB_SYM__MAX_EXP = 710,
    MRB_SYM__MIN_EXP = 711,
    MRB_SYM__MSG_EOR = 712,
    MRB_SYM__MSG_OOB = 713,
    MRB_SYM__NOATIME = 714,
    MRB_SYM__NOERROR = 715,
    MRB_SYM__Numeric = 716,
    MRB_SYM__PF_INET = 717,
    MRB_SYM__PF_UNIX = 718,
    MRB_SYM__Process = 719,
    MRB_SYM__SHUT_RD = 720,
    MRB_SYM__SHUT_WR = 721,
    MRB_SYM__SOL_TCP = 722,
    MRB_SYM__SO_TYPE = 723,
    MRB_SYM__TMPFILE = 724,
    MRB_SYM__T_ARRAY = 725,
    MRB_SYM__T_BREAK = 726,
    MRB_SYM__T_CLASS = 727,
    MRB_SYM__T_FIBER = 728,
    MRB_SYM__T_FLOAT = 729,
    MRB_SYM__T_RANGE = 730,
    MRB_SYM__Yielder = 731,
    MRB_SYM____lines = 732,
    MRB_SYM____merge = 733,
    MRB_SYM___accept = 734,
    MRB_SYM___listen = 735,
    MRB_SYM___socket = 736,
    MRB_SYM__afamily = 737,
    MRB_SYM__asctime = 738,
    MRB_SYM__backlog = 739,
    MRB_SYM__binding = 740,
    MRB_SYM__bsearch = 741,
    MRB_SYM__casecmp = 742,
    MRB_SYM__ceildiv = 743,
    MRB_SYM_Q__closed = 744,
    MRB_SYM__collect = 745,
    MRB_SYM__command = 746,
    MRB_SYM__compact = 747,
    MRB_SYM__compile = 748,
    MRB_SYM__connect = 749,
    MRB_SYM__current = 750,
    MRB_SYM__default = 751,
    MRB_SYM_B__delete = 752,
    MRB_SYM_Q__delete = 753,
    MRB_SYM__dirname = 754,
    MRB_SYM__disable = 755,
    MRB_SYM__dropped = 756,
    MRB_SYM__element = 757,
    MRB_SYM__entries = 758,
    MRB_SYM_Q__exists = 759,
    MRB_SYM__extname = 760,
    MRB_SYM_B__filter = 761,
    MRB_SYM_Q__finite = 762,
    MRB_SYM__flatten = 763,
    MRB_SYM__foreach = 764,
    MRB_SYM_Q__friday = 765,
    MRB_SYM_Q__frozen = 766,
    MRB_SYM__getbyte = 767,
    MRB_SYM__include = 768,
    MRB_SYM__inspect = 769,
    MRB_SYM__ip_port = 770,
    MRB_SYM__keep_if = 771,
    MRB_SYM__keyrest = 772,
    MRB_SYM_Q__lambda = 773,
    MRB_SYM_B__lstrip = 774,
    MRB_SYM__max_cmp = 775,
    MRB_SYM_Q__member = 776,
    MRB_SYM__members = 777,
    MRB_SYM__message = 778,
    MRB_SYM__methods = 779,
    MRB_SYM__min_cmp = 780,
    MRB_SYM__modules = 781,
    MRB_SYM_Q__monday = 782,
    MRB_SYM__nesting = 783,
    MRB_SYM__new_key = 784,
    MRB_SYM_Q__nobits = 785,
    MRB_SYM__numeric = 786,
    MRB_SYM__optname = 787,
    MRB_SYM__padding = 788,
    MRB_SYM__pattern = 789,
    MRB_SYM__pfamily = 790,
    MRB_SYM__pointer = 791,
    MRB_SYM__prepend = 792,
    MRB_SYM__private = 793,
    MRB_SYM__produce = 794,
    MRB_SYM__product = 795,
    MRB_SYM_B__reject = 796,
    MRB_SYM__replace = 797,
    MRB_SYM_E__result = 798,
    MRB_SYM__reverse = 799,
    MRB_SYM_B__rotate = 800,
    MRB_SYM_B__rstrip = 801,
    MRB_SYM_B__select = 802,
    MRB_SYM__sep_len = 803,
    MRB_SYM__service = 804,
    MRB_SYM__setbyte = 805,
    MRB_SYM__shorter = 806,
    MRB_SYM__shuffle = 807,
    MRB_SYM_Q__socket = 808,
    MRB_SYM__sort_by = 809,
    MRB_SYM__sprintf = 810,
    MRB_SYM__squeeze = 811,
    MRB_SYM_Q__subset = 812,
    MRB_SYM_Q__sunday = 813,
    MRB_SYM__symlink = 814,
    MRB_SYM__sysopen = 815,
    MRB_SYM__sysread = 816,
    MRB_SYM__sysseek = 817,
    MRB_SYM__to_enum = 818,
    MRB_SYM__to_hash = 819,
    MRB_SYM__to_proc = 820,
    MRB_SYM__unpack1 = 821,
    MRB_SYM__unshift = 822,
    MRB_SYM_B__upcase = 823,
    MRB_SYM__yielder = 824,
    MRB_SYM__AF_INET6 = 825,
    MRB_SYM__AF_LOCAL = 826,
    MRB_SYM__AF_ROUTE = 827,
    MRB_SYM__Addrinfo = 828,
    MRB_SYM__EALREADY = 829,
    MRB_SYM__EBADARCH = 830,
    MRB_SYM__EBADEXEC = 831,
    MRB_SYM__ECAPMODE = 832,
    MRB_SYM__EL2NSYNC = 833,
    MRB_SYM__ELIBEXEC = 834,
    MRB_SYM__EMSGSIZE = 835,
    MRB_SYM__ENETDOWN = 836,
    MRB_SYM__ENOTCONN = 837,
    MRB_SYM__ENOTSOCK = 838,
    MRB_SYM__ENOTUNIQ = 839,
    MRB_SYM__EOFError = 840,
    MRB_SYM__EPROCLIM = 841,
    MRB_SYM__ERESTART = 842,
    MRB_SYM__ESTRPIPE = 843,
    MRB_SYM__FileTest = 844,
    MRB_SYM__INFINITY = 845,
    MRB_SYM__IPSocket = 846,
    MRB_SYM__KeyError = 847,
    MRB_SYM__MANT_DIG = 848,
    MRB_SYM__MSG_PEEK = 849,
    MRB_SYM__NI_DGRAM = 850,
    MRB_SYM__NOFOLLOW = 851,
    MRB_SYM__NONBLOCK = 852,
    MRB_SYM__NilClass = 853,
    MRB_SYM__PF_INET6 = 854,
    MRB_SYM__PF_LOCAL = 855,
    MRB_SYM__PF_ROUTE = 856,
    MRB_SYM__Rational = 857,
    MRB_SYM__SEEK_CUR = 858,
    MRB_SYM__SEEK_END = 859,
    MRB_SYM__SEEK_SET = 860,
    MRB_SYM__SOCK_RAW = 861,
    MRB_SYM__SO_DEBUG = 862,
    MRB_SYM__SO_ERROR = 863,
    MRB_SYM__TCP_CORK = 864,
    MRB_SYM__TCP_INFO = 865,
    MRB_SYM__T_BIGINT = 866,
    MRB_SYM__T_ICLASS = 867,
    MRB_SYM__T_MODULE = 868,
    MRB_SYM__T_OBJECT = 869,
    MRB_SYM__T_SCLASS = 870,
    MRB_SYM__T_STRING = 871,
    MRB_SYM__T_STRUCT = 872,
    MRB_SYM____delete = 873,
    MRB_SYM____send__ = 874,
    MRB_SYM____svalue = 875,
    MRB_SYM____to_int = 876,
    MRB_SYM___accept2 = 877,
    MRB_SYM___connect = 878,
    MRB_SYM___gethome = 879,
    MRB_SYM_Q__allbits = 880,
    MRB_SYM__allocate = 881,
    MRB_SYM_Q__anybits = 882,
    MRB_SYM__basename = 883,
    MRB_SYM_Q__between = 884,
    MRB_SYM__bytesize = 885,
    MRB_SYM_Q__casecmp = 886,
    MRB_SYM__children = 887,
    MRB_SYM__classify = 888,
    MRB_SYM_B__collect = 889,
    MRB_SYM_B__compact = 890,
    MRB_SYM_E__default = 891,
    MRB_SYM__downcase = 892,
    MRB_SYM__dropping = 893,
    MRB_SYM__each_key = 894,
    MRB_SYM__enum_for = 895,
    MRB_SYM__extended = 896,
    MRB_SYM__filename = 897,
    MRB_SYM__find_all = 898,
    MRB_SYM__flat_map = 899,
    MRB_SYM_B__flatten = 900,
    MRB_SYM__getlocal = 901,
    MRB_SYM__group_by = 902,
    MRB_SYM_Q__has_key = 903,
    MRB_SYM__home_dir = 904,
    MRB_SYM_Q__include = 905,
    MRB_SYM__included = 906,
    MRB_SYM_Q__integer = 907,
    MRB_SYM_Q__kind_of = 908,
    MRB_SYM__modified = 909,
    MRB_SYM__new_args = 910,
    MRB_SYM__nodename = 911,
    MRB_SYM_Q__nonzero = 912,
    MRB_SYM_Q__overlap = 913,
    MRB_SYM__peeraddr = 914,
    MRB_SYM__protocol = 915,
    MRB_SYM__readbyte = 916,
    MRB_SYM__readchar = 917,
    MRB_SYM__readline = 918,
    MRB_SYM__readlink = 919,
    MRB_SYM__realpath = 920,
    MRB_SYM__receiver = 921,
    MRB_SYM__recvfrom = 922,
    MRB_SYM_B__reverse = 923,
    MRB_SYM__self_end = 924,
    MRB_SYM__self_len = 925,
    MRB_SYM__servname = 926,
    MRB_SYM_B__shuffle = 927,
    MRB_SYM__shutdown = 928,
    MRB_SYM__sockaddr = 929,
    MRB_SYM__socktype = 930,
    MRB_SYM_B__sort_by = 931,
    MRB_SYM_B__squeeze = 932,
    MRB_SYM__str_each = 933,
    MRB_SYM__subtract = 934,
    MRB_SYM__swapcase = 935,
    MRB_SYM_Q__symlink = 936,
    MRB_SYM__syswrite = 937,
    MRB_SYM__transfer = 938,
    MRB_SYM__truncate = 939,
    MRB_SYM_Q__tuesday = 940,
    MRB_IVSYM__hostname = 941,
    MRB_IVSYM__protocol = 942,
    MRB_IVSYM__sockaddr = 943,
    MRB_IVSYM__socktype = 944,
    MRB_IVSYM__stop_exc = 945,
    MRB_SYM__AF_UNSPEC = 946,
    MRB_SYM__Constants = 947,
    MRB_SYM__EBADMACHO = 948,
    MRB_SYM__ECANCELED = 949,
    MRB_SYM__EDEADLOCK = 950,
    MRB_SYM__EHOSTDOWN = 951,
    MRB_SYM__EMULTIHOP = 952,
    MRB_SYM__ENEEDAUTH = 953,
    MRB_SYM__ENETRESET = 954,
    MRB_SYM__ENOMEDIUM = 955,
    MRB_SYM__ENOPOLICY = 956,
    MRB_SYM__ENOTEMPTY = 957,
    MRB_SYM__EOVERFLOW = 958,
    MRB_SYM__EREMOTEIO = 959,
    MRB_SYM__ESHUTDOWN = 960,
    MRB_SYM__ETIMEDOUT = 961,
    MRB_SYM__Exception = 962,
    MRB_SYM__Generator = 963,
    MRB_SYM__IP_MINTTL = 964,
    MRB_SYM__MSG_TRUNC = 965,
    MRB_SYM__NI_NOFQDN = 966,
    MRB_SYM__NameError = 967,
    MRB_SYM__PF_UNSPEC = 968,
    MRB_SYM__SEPARATOR = 969,
    MRB_SYM__SHUT_RDWR = 970,
    MRB_SYM__SO_LINGER = 971,
    MRB_SYM__SO_RCVBUF = 972,
    MRB_SYM__SO_SNDBUF = 973,
    MRB_SYM__TCPServer = 974,
    MRB_SYM__TCPSocket = 975,
    MRB_SYM__T_COMPLEX = 976,
    MRB_SYM__T_INTEGER = 977,
    MRB_SYM__T_ISTRUCT = 978,
    MRB_SYM__TrueClass = 979,
    MRB_SYM__TypeError = 980,
    MRB_SYM__UDPSocket = 981,
    MRB_SYM____compact = 982,
    MRB_SYM____outer__ = 983,
    MRB_SYM___allocate = 984,
    MRB_SYM___gc_root_ = 985,
    MRB_SYM___recvfrom = 986,
    MRB_SYM___sys_fail = 987,
    MRB_SYM___sysclose = 988,
    MRB_SYM___to_array = 989,
    MRB_SYM__ancestors = 990,
    MRB_SYM__backtrace = 991,
    MRB_SYM__base_path = 992,
    MRB_SYM__bind_call = 993,
    MRB_SYM__byteindex = 994,
    MRB_SYM__byteslice = 995,
    MRB_SYM__conjugate = 996,
    MRB_SYM__const_get = 997,
    MRB_SYM__const_set = 998,
    MRB_SYM__constants = 999,
    MRB_SYM__delete_at = 1000,
    MRB_SYM__delete_if = 1001,
    MRB_SYM_Q__disjoint = 1002,
    MRB_SYM_B__downcase = 1003,
    MRB_SYM__each_byte = 1004,
    MRB_SYM__each_char = 1005,
    MRB_SYM__each_cons = 1006,
    MRB_SYM__each_line = 1007,
    MRB_SYM__each_pair = 1008,
    MRB_SYM_Q__end_with = 1009,
    MRB_SYM__exception = 1010,
    MRB_SYM__exclusive = 1011,
    MRB_SYM__feedvalue = 1012,
    MRB_SYM__imaginary = 1013,
    MRB_SYM_Q__infinite = 1014,
    MRB_SYM__inherited = 1015,
    MRB_SYM__ip_unpack = 1016,
    MRB_SYM_Q__iterator = 1017,
    MRB_SYM__localtime = 1018,
    MRB_SYM__magnitude = 1019,
    MRB_SYM__minmax_by = 1020,
    MRB_SYM_Q__negative = 1021,
    MRB_SYM__numerator = 1022,
    MRB_SYM__object_id = 1023,
    MRB_SYM__other_end = 1024,
    MRB_SYM__partition = 1025,
    MRB_SYM_Q__positive = 1026,
    MRB_SYM__prepended = 1027,
    MRB_SYM__protected = 1028,
    MRB_SYM__readlines = 1029,
    MRB_SYM__remainder = 1030,
    MRB_SYM__satisfied = 1031,
    MRB_SYM_Q__saturday = 1032,
    MRB_SYM__self_excl = 1033,
    MRB_SYM__separator = 1034,
    MRB_SYM_Q__superset = 1035,
    MRB_SYM_B__swapcase = 1036,
    MRB_SYM__sysaccept = 1037,
    MRB_SYM_Q__thursday = 1038,
    MRB_SYM__transpose = 1039,
    MRB_SYM__ungetbyte = 1040,
    MRB_SYM__unix_path = 1041,
    MRB_SYM__validated = 1042,
    MRB_SYM__values_at = 1043,
    MRB_IVSYM__feedvalue = 1044,
    MRB_IVSYM__lookahead = 1045,
    MRB_SYM__AI_PASSIVE = 1046,
    MRB_SYM__Comparable = 1047,
    MRB_SYM__EADDRINUSE = 1048,
    MRB_SYM__ECONNRESET = 1049,
    MRB_SYM__EINTEGRITY = 1050,
    MRB_SYM__EOPNOTSUPP = 1051,
    MRB_SYM__EOWNERDEAD = 1052,
    MRB_SYM__EPROTOTYPE = 1053,
    MRB_SYM__ESHLIBVERS = 1054,
    MRB_SYM__Enumerable = 1055,
    MRB_SYM__Enumerator = 1056,
    MRB_SYM__FalseClass = 1057,
    MRB_SYM__FiberError = 1058,
    MRB_SYM__IPPROTO_AH = 1059,
    MRB_SYM__IPPROTO_IP = 1060,
    MRB_SYM__IP_HDRINCL = 1061,
    MRB_SYM__IP_OPTIONS = 1062,
    MRB_SYM__IP_PASSSEC = 1063,
    MRB_SYM__IP_PKTINFO = 1064,
    MRB_SYM__IP_RECVERR = 1065,
    MRB_SYM__IP_RECVTOS = 1066,
    MRB_SYM__IP_RECVTTL = 1067,
    MRB_SYM__IP_RETOPTS = 1068,
    MRB_SYM__IndexError = 1069,
    MRB_SYM__MAX_10_EXP = 1070,
    MRB_SYM__MIN_10_EXP = 1071,
    MRB_SYM__MSG_CTRUNC = 1072,
    MRB_SYM__NI_MAXHOST = 1073,
    MRB_SYM__NI_MAXSERV = 1074,
    MRB_SYM__RangeError = 1075,
    MRB_SYM__SOCK_DGRAM = 1076,
    MRB_SYM__SOL_SOCKET = 1077,
    MRB_SYM__TCP_MAXSEG = 1078,
    MRB_SYM__TCP_MD5SIG = 1079,
    MRB_SYM__TCP_SYNCNT = 1080,
    MRB_SYM__T_RATIONAL = 1081,
    MRB_SYM__UNIXServer = 1082,
    MRB_SYM__UNIXSocket = 1083,
    MRB_SYM____callee__ = 1084,
    MRB_SYM____case_eqq = 1085,
    MRB_SYM____get_hash = 1086,
    MRB_SYM____method__ = 1087,
    MRB_SYM____num_to_a = 1088,
    MRB_SYM___separator = 1089,
    MRB_SYM__byterindex = 1090,
    MRB_SYM__bytesplice = 1091,
    MRB_SYM__capitalize = 1092,
    MRB_SYM__class_eval = 1093,
    MRB_SYM__class_exec = 1094,
    MRB_SYM__codepoints = 1095,
    MRB_SYM__difference = 1096,
    MRB_SYM_Q__directory = 1097,
    MRB_SYM__drop_while = 1098,
    MRB_SYM__each_child = 1099,
    MRB_SYM__each_entry = 1100,
    MRB_SYM__each_index = 1101,
    MRB_SYM__each_slice = 1102,
    MRB_SYM__each_value = 1103,
    MRB_SYM__fd_or_path = 1104,
    MRB_SYM__filter_map = 1105,
    MRB_SYM__find_index = 1106,
    MRB_SYM__getaddress = 1107,
    MRB_SYM__getpeereid = 1108,
    MRB_SYM__getsockopt = 1109,
    MRB_SYM__given_args = 1110,
    MRB_SYM_Q__has_value = 1111,
    MRB_SYM__initialize = 1112,
    MRB_SYM_Q__intersect = 1113,
    MRB_SYM__ip_address = 1114,
    MRB_SYM__last_value = 1115,
    MRB_SYM__local_host = 1116,
    MRB_SYM__make_curry = 1117,
    MRB_SYM__other_excl = 1118,
    MRB_SYM__parameters = 1119,
    MRB_SYM__path_token = 1120,
    MRB_SYM__rpartition = 1121,
    MRB_SYM__self_arity = 1122,
    MRB_SYM__self_begin = 1123,
    MRB_SYM__setsockopt = 1124,
    MRB_SYM__socketpair = 1125,
    MRB_SYM__step_ratio = 1126,
    MRB_SYM__subclasses = 1127,
    MRB_SYM__superclass = 1128,
    MRB_SYM__take_while = 1129,
    MRB_SYM_Q__wednesday = 1130,
    MRB_SYM__with_index = 1131,
    MRB_SYM__yield_self = 1132,
    MRB_SYM__BasicObject = 1133,
    MRB_SYM__BasicSocket = 1134,
    MRB_SYM__DomainError = 1135,
    MRB_SYM__EINPROGRESS = 1136,
    MRB_SYM__EKEYEXPIRED = 1137,
    MRB_SYM__EKEYREVOKED = 1138,
    MRB_SYM__EMEDIUMTYPE = 1139,
    MRB_SYM__ENETUNREACH = 1140,
    MRB_SYM__ENOPROTOOPT = 1141,
    MRB_SYM__ENOTCAPABLE = 1142,
    MRB_SYM__EWOULDBLOCK = 1143,
    MRB_SYM__FNM_SYSCASE = 1144,
    MRB_SYM__FrozenError = 1145,
    MRB_SYM__IPPROTO_ESP = 1146,
    MRB_SYM__IPPROTO_RAW = 1147,
    MRB_SYM__IPPROTO_TCP = 1148,
    MRB_SYM__IPPROTO_UDP = 1149,
    MRB_SYM__IPV6_V6ONLY = 1150,
    MRB_SYM__IP_FREEBIND = 1151,
    MRB_SYM__IP_MSFILTER = 1152,
    MRB_SYM__IP_RECVOPTS = 1153,
    MRB_SYM__MSG_WAITALL = 1154,
    MRB_SYM__NI_NAMEREQD = 1155,
    MRB_SYM__ObjectSpace = 1156,
    MRB_SYM__RUBY_ENGINE = 1157,
    MRB_SYM__RegexpError = 1158,
    MRB_SYM__SOCK_STREAM = 1159,
    MRB_SYM__SO_PEERCRED = 1160,
    MRB_SYM__SO_RCVLOWAT = 1161,
    MRB_SYM__SO_RCVTIMEO = 1162,
    MRB_SYM__SO_SNDLOWAT = 1163,
    MRB_SYM__SO_SNDTIMEO = 1164,
    MRB_SYM__ScriptError = 1165,
    MRB_SYM__SocketError = 1166,
    MRB_SYM__SyntaxError = 1167,
    MRB_SYM__TCP_KEEPCNT = 1168,
    MRB_SYM__TCP_LINGER2 = 1169,
    MRB_SYM__TCP_NODELAY = 1170,
    MRB_SYM__T_EXCEPTION = 1171,
    MRB_SYM____members__ = 1172,
    MRB_SYM_E___is_socket = 1173,
    MRB_SYM_Q__ascii_only = 1174,
    MRB_SYM__attr_reader = 1175,
    MRB_SYM__attr_writer = 1176,
    MRB_SYM_B__capitalize = 1177,
    MRB_SYM__chunk_while = 1178,
    MRB_SYM__close_write = 1179,
    MRB_SYM__combination = 1180,
    MRB_SYM__default_dir = 1181,
    MRB_SYM__denominator = 1182,
    MRB_SYM__each_object = 1183,
    MRB_SYM__expand_path = 1184,
    MRB_SYM__getaddrinfo = 1185,
    MRB_SYM__gethostname = 1186,
    MRB_SYM__getnameinfo = 1187,
    MRB_SYM__getpeername = 1188,
    MRB_SYM__getsockname = 1189,
    MRB_SYM__module_eval = 1190,
    MRB_SYM__module_exec = 1191,
    MRB_SYM__next_values = 1192,
    MRB_SYM__other_begin = 1193,
    MRB_SYM__peek_values = 1194,
    MRB_SYM__permutation = 1195,
    MRB_SYM__rectangular = 1196,
    MRB_SYM_Q__respond_to = 1197,
    MRB_SYM__sockaddr_in = 1198,
    MRB_SYM__sockaddr_un = 1199,
    MRB_SYM_Q__start_with = 1200,
    MRB_SYM_E__step_ratio = 1201,
    MRB_SYM__to_sockaddr = 1202,
    MRB_SYM__with_object = 1203,
    MRB_SYM__AI_CANONNAME = 1204,
    MRB_SYM__DebuggerExit = 1205,
    MRB_SYM__EAFNOSUPPORT = 1206,
    MRB_SYM__ECONNABORTED = 1207,
    MRB_SYM__ECONNREFUSED = 1208,
    MRB_SYM__EDESTADDRREQ = 1209,
    MRB_SYM__EHOSTUNREACH = 1210,
    MRB_SYM__EKEYREJECTED = 1211,
    MRB_SYM__ENAMETOOLONG = 1212,
    MRB_SYM__EPFNOSUPPORT = 1213,
    MRB_SYM__EPROCUNAVAIL = 1214,
    MRB_SYM__EPROGUNAVAIL = 1215,
    MRB_SYM__ERPCMISMATCH = 1216,
    MRB_SYM__ETOOMANYREFS = 1217,
    MRB_SYM__FNM_CASEFOLD = 1218,
    MRB_SYM__FNM_DOTMATCH = 1219,
    MRB_SYM__FNM_NOESCAPE = 1220,
    MRB_SYM__FNM_PATHNAME = 1221,
    MRB_SYM__IPPROTO_ICMP = 1222,
    MRB_SYM__IPPROTO_IPV6 = 1223,
    MRB_SYM__IPPROTO_NONE = 1224,
    MRB_SYM__MSG_DONTWAIT = 1225,
    MRB_SYM__MSG_NOSIGNAL = 1226,
    MRB_SYM__RUBY_VERSION = 1227,
    MRB_SYM__RuntimeError = 1228,
    MRB_SYM__SHARE_DELETE = 1229,
    MRB_SYM__SO_BROADCAST = 1230,
    MRB_SYM__SO_DONTROUTE = 1231,
    MRB_SYM__SO_KEEPALIVE = 1232,
    MRB_SYM__SO_OOBINLINE = 1233,
    MRB_SYM__SO_REUSEADDR = 1234,
    MRB_SYM__SO_REUSEPORT = 1235,
    MRB_SYM__SO_TIMESTAMP = 1236,
    MRB_SYM__TCP_KEEPIDLE = 1237,
    MRB_SYM__TCP_QUICKACK = 1238,
    MRB_SYM____ENCODING__ = 1239,
    MRB_SYM____attached__ = 1240,
    MRB_SYM____codepoints = 1241,
    MRB_SYM____errno_list = 1242,
    MRB_SYM___concat_path = 1243,
    MRB_SYM___setnonblock = 1244,
    MRB_SYM___sockaddr_in = 1245,
    MRB_SYM__alias_method = 1246,
    MRB_SYM_Q__block_given = 1247,
    MRB_SYM__column_count = 1248,
    MRB_SYM__column_index = 1249,
    MRB_SYM__default_proc = 1250,
    MRB_SYM__drive_prefix = 1251,
    MRB_SYM_Q__exclude_end = 1252,
    MRB_SYM__fetch_values = 1253,
    MRB_SYM_Q__instance_of = 1254,
    MRB_SYM__intersection = 1255,
    MRB_SYM__method_added = 1256,
    MRB_SYM__mruby_Random = 1257,
    MRB_SYM__remove_const = 1258,
    MRB_SYM__reverse_each = 1259,
    MRB_SYM__super_method = 1260,
    MRB_SYM__undef_method = 1261,
    MRB_IVSYM__init_with_fd = 1262,
    MRB_SYM__ALT_SEPARATOR = 1263,
    MRB_SYM__ArgumentError = 1264,
    MRB_SYM__EADDRNOTAVAIL = 1265,
    MRB_SYM__EPROGMISMATCH = 1266,
    MRB_SYM__IP_PKTOPTIONS = 1267,
    MRB_SYM__MRUBY_VERSION = 1268,
    MRB_SYM__MSG_DONTROUTE = 1269,
    MRB_SYM__NoMemoryError = 1270,
    MRB_SYM__NoMethodError = 1271,
    MRB_SYM__StandardError = 1272,
    MRB_SYM__StopIteration = 1273,
    MRB_SYM__TCP_KEEPINTVL = 1274,
    MRB_SYM__UnboundMethod = 1275,
    MRB_SYM____classname__ = 1276,
    MRB_SYM____sub_replace = 1277,
    MRB_SYM____update_hash = 1278,
    MRB_SYM__attr_accessor = 1279,
    MRB_SYM__bsearch_index = 1280,
    MRB_SYM__const_missing = 1281,
    MRB_SYM__count_objects = 1282,
    MRB_SYM_E__default_proc = 1283,
    MRB_SYM__define_method = 1284,
    MRB_SYM__delete_prefix = 1285,
    MRB_SYM__delete_suffix = 1286,
    MRB_SYM__expanded_path = 1287,
    MRB_SYM__extend_object = 1288,
    MRB_SYM__flatten_merge = 1289,
    MRB_SYM__in_lower_half = 1290,
    MRB_SYM__instance_eval = 1291,
    MRB_SYM__instance_exec = 1292,
    MRB_SYM__local_address = 1293,
    MRB_SYM__local_service = 1294,
    MRB_SYM__recv_nonblock = 1295,
    MRB_SYM__remove_method = 1296,
    MRB_SYM__set_backtrace = 1297,
    MRB_SYM__splitted_path = 1298,
    MRB_SYM__AI_NUMERICHOST = 1299,
    MRB_SYM__AI_NUMERICSERV = 1300,
    MRB_SYM__IPPROTO_ICMPV6 = 1301,
    MRB_SYM__IP_ORIGDSTADDR = 1302,
    MRB_SYM__IP_PMTUDISC_DO = 1303,
    MRB_SYM__IP_RECVRETOPTS = 1304,
    MRB_SYM__IP_TRANSPARENT = 1305,
    MRB_SYM__IP_XFRM_POLICY = 1306,
    MRB_SYM__LocalJumpError = 1307,
    MRB_SYM__MCAST_MSFILTER = 1308,
    MRB_SYM__NI_NUMERICHOST = 1309,
    MRB_SYM__NI_NUMERICSERV = 1310,
    MRB_SYM__PATH_SEPARATOR = 1311,
    MRB_SYM__SOCK_SEQPACKET = 1312,
    MRB_SYM__TCP_CONGESTION = 1313,
    MRB_SYM____do_with_enum = 1314,
    MRB_SYM_Q____empty_range = 1315,
    MRB_SYM____errno_define = 1316,
    MRB_SYM____upto_endless = 1317,
    MRB_SYM_E__close_on_exec = 1318,
    MRB_SYM_Q__close_on_exec = 1319,
    MRB_SYM__collect_concat = 1320,
    MRB_SYM_Q__const_defined = 1321,
    MRB_SYM_B__delete_prefix = 1322,
    MRB_SYM_B__delete_suffix = 1323,
    MRB_SYM__each_codepoint = 1324,
    MRB_SYM__interval_ratio = 1325,
    MRB_SYM__method_missing = 1326,
    MRB_SYM__method_removed = 1327,
    MRB_SYM__paragraph_mode = 1328,
    MRB_SYM_Q__proper_subset = 1329,
    MRB_SYM__public_methods = 1330,
    MRB_SYM__remote_address = 1331,
    MRB_SYM__transform_keys = 1332,
    MRB_SYM__DebuggerRestart = 1333,
    MRB_SYM__ENOTRECOVERABLE = 1334,
    MRB_SYM__EPROTONOSUPPORT = 1335,
    MRB_SYM__ESOCKTNOSUPPORT = 1336,
    MRB_SYM__IPPROTO_DSTOPTS = 1337,
    MRB_SYM__IPPROTO_ROUTING = 1338,
    MRB_SYM__IPV6_JOIN_GROUP = 1339,
    MRB_SYM__IP_BLOCK_SOURCE = 1340,
    MRB_SYM__IP_IPSEC_POLICY = 1341,
    MRB_SYM__IP_MTU_DISCOVER = 1342,
    MRB_SYM__IP_MULTICAST_IF = 1343,
    MRB_SYM__IP_ROUTER_ALERT = 1344,
    MRB_SYM__MRUBY_COPYRIGHT = 1345,
    MRB_SYM__SO_INCOMING_CPU = 1346,
    MRB_SYM__SystemCallError = 1347,
    MRB_SYM__accept_nonblock = 1348,
    MRB_SYM__append_features = 1349,
    MRB_SYM__attached_object = 1350,
    MRB_SYM__class_variables = 1351,
    MRB_SYM__each_with_index = 1352,
    MRB_SYM__initialize_copy = 1353,
    MRB_SYM__instance_method = 1354,
    MRB_SYM_E__interval_ratio = 1355,
    MRB_SYM__local_variables = 1356,
    MRB_SYM_Q__method_defined = 1357,
    MRB_SYM__module_function = 1358,
    MRB_SYM__pad_repetitions = 1359,
    MRB_SYM__private_methods = 1360,
    MRB_SYM__singleton_class = 1361,
    MRB_SYM__source_location = 1362,
    MRB_SYM_B__transform_keys = 1363,
    MRB_SYM_Q__valid_encoding = 1364,
    MRB_SYM__FloatDomainError = 1365,
    MRB_SYM__IPPROTO_FRAGMENT = 1366,
    MRB_SYM__IPV6_LEAVE_GROUP = 1367,
    MRB_SYM__IP_MULTICAST_ALL = 1368,
    MRB_SYM__IP_MULTICAST_TTL = 1369,
    MRB_SYM__IP_PMTUDISC_DONT = 1370,
    MRB_SYM__IP_PMTUDISC_WANT = 1371,
    MRB_SYM__MCAST_JOIN_GROUP = 1372,
    MRB_SYM__MRUBY_RELEASE_NO = 1373,
    MRB_SYM__SystemStackError = 1374,
    MRB_SYM__TCP_DEFER_ACCEPT = 1375,
    MRB_SYM__TCP_WINDOW_CLAMP = 1376,
    MRB_SYM_Q____errno_defined = 1377,
    MRB_SYM___sockaddr_family = 1378,
    MRB_SYM__connect_nonblock = 1379,
    MRB_SYM__each_with_object = 1380,
    MRB_SYM__global_variables = 1381,
    MRB_SYM__included_modules = 1382,
    MRB_SYM__inspect_sockaddr = 1383,
    MRB_SYM__instance_methods = 1384,
    MRB_SYM__pack_sockaddr_in = 1385,
    MRB_SYM__pack_sockaddr_un = 1386,
    MRB_SYM__prepend_features = 1387,
    MRB_SYM_Q__proper_superset = 1388,
    MRB_SYM_Q__singleton_class = 1389,
    MRB_SYM__singleton_method = 1390,
    MRB_SYM__transform_values = 1391,
    MRB_SYM__IPV6_MULTICAST_IF = 1392,
    MRB_SYM__IPV6_UNICAST_HOPS = 1393,
    MRB_SYM__IP_ADD_MEMBERSHIP = 1394,
    MRB_SYM__IP_MULTICAST_LOOP = 1395,
    MRB_SYM__IP_PMTUDISC_PROBE = 1396,
    MRB_SYM__IP_UNBLOCK_SOURCE = 1397,
    MRB_SYM__MCAST_LEAVE_GROUP = 1398,
    MRB_SYM__MRUBY_DESCRIPTION = 1399,
    MRB_SYM__ZeroDivisionError = 1400,
    MRB_SYM___new_with_prelude = 1401,
    MRB_SYM__expand_path_array = 1402,
    MRB_SYM__generational_mode = 1403,
    MRB_SYM__protected_methods = 1404,
    MRB_SYM__recvfrom_nonblock = 1405,
    MRB_SYM__singleton_methods = 1406,
    MRB_SYM_B__transform_values = 1407,
    MRB_SYM__IP_DROP_MEMBERSHIP = 1408,
    MRB_SYM__IP_RECVORIGDSTADDR = 1409,
    MRB_SYM__MCAST_BLOCK_SOURCE = 1410,
    MRB_SYM__MRUBY_RELEASE_DATE = 1411,
    MRB_SYM__class_variable_get = 1412,
    MRB_SYM__class_variable_set = 1413,
    MRB_SYM_E__generational_mode = 1414,
    MRB_SYM__instance_variables = 1415,
    MRB_SYM__local_variable_get = 1416,
    MRB_SYM__local_variable_set = 1417,
    MRB_SYM__unpack_sockaddr_in = 1418,
    MRB_SYM__unpack_sockaddr_un = 1419,
    MRB_SYM__IPV6_MULTICAST_HOPS = 1420,
    MRB_SYM__IPV6_MULTICAST_LOOP = 1421,
    MRB_SYM__NotImplementedError = 1422,
    MRB_SYM__RUBY_ENGINE_VERSION = 1423,
    MRB_SYM__SO_INCOMING_NAPI_ID = 1424,
    MRB_SYM_Q__respond_to_missing = 1425,
    MRB_SYM__MCAST_UNBLOCK_SOURCE = 1426,
    MRB_SYM_Q____inspect_recursive = 1427,
    MRB_SYM__repeated_combination = 1428,
    MRB_SYM__repeated_permutation = 1429,
    MRB_SYM____coerce_step_counter = 1430,
    MRB_SYM__do_not_reverse_lookup = 1431,
    MRB_SYM__instance_variable_get = 1432,
    MRB_SYM__instance_variable_set = 1433,
    MRB_SYM__remove_class_variable = 1434,
    MRB_IVSYM__do_not_reverse_lookup = 1435,
    MRB_SYM____repeated_combination = 1436,
    MRB_SYM_E__do_not_reverse_lookup = 1437,
    MRB_SYM__singleton_method_added = 1438,
    MRB_CVSYM__do_not_reverse_lookup = 1439,
    MRB_SYM__MCAST_JOIN_SOURCE_GROUP = 1440,
    MRB_SYM____enumerator_block_call = 1441,
    MRB_SYM_Q__class_variable_defined = 1442,
    MRB_SYM__define_singleton_method = 1443,
    MRB_SYM_Q__local_variable_defined = 1444,
    MRB_SYM__IP_ADD_SOURCE_MEMBERSHIP = 1445,
    MRB_SYM__MCAST_LEAVE_SOURCE_GROUP = 1446,
    MRB_SYM__remove_instance_variable = 1447,
    MRB_SYM__IP_DROP_SOURCE_MEMBERSHIP = 1448,
    MRB_SYM_Q__instance_variable_defined = 1449,
    MRB_SYM__undefined_instance_methods = 1450
};

#define MRB_SYM(name) MRB_SYM__##name
/** clang-extract: from /src/mruby/src/variable.c:17:1  */
typedef struct iv_tbl {
  int size, alloc;
  mrb_value *ptr;
} iv_tbl;

#define IV_EMPTY 0
#define IV_DELETED (1UL<<31)
#define IV_KEY_P(k) (((k)&~((uint32_t)IV_DELETED))!=0)
/** clang-extract: from /src/mruby/src/variable.c:27:1  */
static iv_tbl*
iv_new(mrb_state *mrb)
{
  iv_tbl *t;

  t = (iv_tbl*)mrb_malloc(mrb, sizeof(iv_tbl));
  t->size = 0;
  t->alloc = 0;
  t->ptr = NULL;

  return t;
}

/** clang-extract: from /src/mruby/src/variable.c:40:1  */
static void iv_put(mrb_state *mrb, iv_tbl *t, mrb_sym sym, mrb_value val);

/** clang-extract: from /src/mruby/src/variable.c:42:1  */
static void
iv_rehash(mrb_state *mrb, iv_tbl *t)
{
  int old_alloc = t->alloc;
  int new_alloc = old_alloc > 0 ? old_alloc << 1 : 4;
  mrb_value *old_ptr = t->ptr;

  t->ptr = (mrb_value*)mrb_calloc(mrb, sizeof(mrb_value)+sizeof(mrb_sym), new_alloc);
  t->size = 0;
  t->alloc = new_alloc;
  if (old_alloc == 0) return;

  mrb_sym *keys = (mrb_sym*)&old_ptr[old_alloc];
  mrb_value *vals = old_ptr;
  for (int i = 0; i < old_alloc; i++) {
    if (IV_KEY_P(keys[i])) {
      iv_put(mrb, t, keys[i], vals[i]);
    }
  }
  mrb_free(mrb, old_ptr);
}

/** clang-extract: from /src/mruby/src/variable.c:65:1  */
static void
iv_put(mrb_state *mrb, iv_tbl *t, mrb_sym sym, mrb_value val)
{
  int hash, pos, start, dpos = -1;

  if (t->alloc == 0) {
    iv_rehash(mrb, t);
  }

  mrb_sym *keys = (mrb_sym*)&t->ptr[t->alloc];
  mrb_value *vals = t->ptr;
  hash = mrb_int_hash_func(mrb, sym);
  start = pos = hash & (t->alloc-1);
  for (;;) {
    mrb_sym key = keys[pos];
    if (key == sym) {
      vals[pos] = val;
      return;
    }
    else if (key == IV_EMPTY) {
      t->size++;
      keys[pos] = sym;
      vals[pos] = val;
      return;
    }
    else if (key == IV_DELETED && dpos < 0) {
      dpos = pos;
    }
    pos = (pos+1) & (t->alloc-1);
    if (pos == start) {         /* not found */
      if (dpos >= 0) {
        t->size++;
        keys[dpos] = sym;
        vals[dpos] = val;
        return;
      }
      /* no room */
      iv_rehash(mrb, t);
      keys = (mrb_sym*)&t->ptr[t->alloc];
      vals = t->ptr;
      start = pos = hash & (t->alloc-1);
    }
  }
}

/** clang-extract: from /src/mruby/src/variable.c:111:1  */
static int
iv_get(mrb_state *mrb, iv_tbl *t, mrb_sym sym, mrb_value *vp)
{
  int hash, pos, start;

  if (t == NULL) return FALSE;
  if (t->alloc == 0) return FALSE;
  if (t->size == 0) return FALSE;

  mrb_sym *keys = (mrb_sym*)&t->ptr[t->alloc];
  mrb_value *vals = t->ptr;
  hash = mrb_int_hash_func(mrb, sym);
  start = pos = hash & (t->alloc-1);
  for (;;) {
    mrb_sym key = keys[pos];
    if (key == sym) {
      if (vp) *vp = vals[pos];
      return pos+1;
    }
    else if (key == IV_EMPTY) {
      return 0;
    }
    pos = (pos+1) & (t->alloc-1);
    if (pos == start) {         /* not found */
      return 0;
    }
  }
}

/** clang-extract: from :305:1  */
MRB_API mrb_value
mrb_obj_iv_get(mrb_state *mrb, struct RObject *obj, mrb_sym sym)
{
  mrb_value v;

  if (obj->iv && iv_get(mrb, obj->iv, sym, &v))
    return v;
  return mrb_nil_value();
}

/** clang-extract: from /src/mruby/src/variable.c:324:1  */
static inline mrb_bool
namespace_p(enum mrb_vtype tt)
{
  return tt == MRB_TT_CLASS || tt == MRB_TT_MODULE ? TRUE : FALSE;
}

/** clang-extract: from /src/mruby/src/variable.c:330:1  */
static inline void
assign_class_name(mrb_state *mrb, struct RObject *obj, mrb_sym sym, mrb_value v)
{
  if (namespace_p(mrb_type(v))) {
    struct RObject *c = mrb_obj_ptr(v);
    if (obj != c && ISUPPER(mrb_sym_name_len(mrb, sym, NULL)[0])) {
      mrb_sym id_classname = MRB_SYM(__classname__);
      mrb_value o = mrb_obj_iv_get(mrb, c, id_classname);

      if (mrb_nil_p(o)) {
        mrb_sym id_outer = MRB_SYM(__outer__);
        o = mrb_obj_iv_get(mrb, c, id_outer);

        if (mrb_nil_p(o)) {
          if ((struct RClass*)obj == mrb->object_class) {
            mrb_obj_iv_set_force(mrb, c, id_classname, mrb_symbol_value(sym));
          }
          else {
            mrb_obj_iv_set_force(mrb, c, id_outer, mrb_obj_value(obj));
          }
        }
      }
    }
  }
}

/** clang-extract: from /src/mruby/src/variable.c:356:1  */
void
mrb_obj_iv_set_force(mrb_state *mrb, struct RObject *obj, mrb_sym sym, mrb_value v)
{
  if (namespace_p(obj->tt)) {
    assign_class_name(mrb, obj, sym, v);
  }
  if (!obj->iv) {
    obj->iv = iv_new(mrb);
  }
  iv_put(mrb, obj->iv, sym, v);
  mrb_field_write_barrier_value(mrb, (struct RBasic*)obj, v);
}

/** clang-extract: from :369:1  */
MRB_API void
mrb_obj_iv_set(mrb_state *mrb, struct RObject *obj, mrb_sym sym, mrb_value v)
{
  mrb_check_frozen(mrb, obj);
  mrb_obj_iv_set_force(mrb, obj, sym, v);
}

/** clang-extract: from :866:1  */


#include <defs.h>

static __int64 __fastcall mrb_define_const_id(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  return mrb_obj_iv_set(a1, a2, a3, a4);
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
    
    *(void **)(0xbabe0000) = mrb_define_const_id;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
