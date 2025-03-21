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

#define UINT16_MAX		(65535)
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_ptrdiff_t.h:15:1  */
typedef __PTRDIFF_TYPE__ ptrdiff_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define mrb_assert(p) ((void)0)
#define MRB_API extern
/** clang-extract: from /src/mruby/include/mruby/value.h:23:1  */
typedef uint32_t mrb_sym;

/** clang-extract: from /src/mruby/include/mruby/value.h:45:1  */
typedef _Bool mrb_bool;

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

#define MRB_VTYPE_TYPEOF(tt) MRB_TYPEOF_##tt
/** clang-extract: from :178:1  */
struct RInteger;

/** clang-extract: from :178:1  */
struct RCptr;

/** clang-extract: from :178:1  */
struct RObject;

/** clang-extract: from :178:1  */
struct RClass;

/** clang-extract: from :178:1  */
struct RException;

/** clang-extract: from :178:1  */
struct RProc;

/** clang-extract: from :178:1  */
struct REnv;

/** clang-extract: from :178:1  */
struct RFiber;

/** clang-extract: from :178:1  */
struct RBacktrace;

/** clang-extract: from :178:1  */
typedef struct RBacktrace MRB_TYPEOF_MRB_TT_BACKTRACE;

#define MRB_OBJECT_HEADER \
  struct RClass *c;       \
  struct RBasic *gcnext;  \
  enum mrb_vtype tt:8;    \
  uint32_t color:3;       \
  uint32_t flags:21
/** clang-extract: from /src/mruby/include/mruby/object.h:19:1  */
struct RBasic;

/** clang-extract: from /src/mruby/include/mruby/object.h:30:1  */
struct RObject;

/** clang-extract: from /src/mruby/include/mruby/boxing_word.h:21:1  */
struct RInteger;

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

#define mrb_ptr(o)     mrb_val_union(o).p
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
struct mrb_context {
  struct mrb_context *prev;

  mrb_value *stbase, *stend;              /* stack of virtual machine */

  mrb_callinfo *ci;
  mrb_callinfo *cibase, *ciend;

  enum mrb_fiber_state status : 4;
  mrb_bool vmexec : 1;
  struct RFiber *fib;
};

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

/** clang-extract: from :1183:1  */
MRB_API void *mrb_malloc(mrb_state*, size_t);

/** clang-extract: from :1188:1  */
MRB_API struct RBasic *mrb_obj_alloc(mrb_state*, enum mrb_vtype, struct RClass*);

#define MRB_OBJ_ALLOC(mrb, tt, klass) ((MRB_VTYPE_TYPEOF(tt)*)mrb_obj_alloc(mrb, tt, klass))
#define mrb_gc_arena_save(mrb) ((mrb)->gc.arena_idx)
#define mrb_gc_arena_restore(mrb, idx) ((mrb)->gc.arena_idx = (idx))
/** clang-extract: from :1338:1  */
MRB_API void mrb_field_write_barrier(mrb_state*, struct RBasic*, struct RBasic*);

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
struct mrb_irep {
  uint16_t nlocals;        /* Number of local variables */
  uint16_t nregs;          /* Number of register variables */
  uint16_t clen;           /* Number of catch handlers */
  uint8_t flags;

  const mrb_code *iseq;
  /*
   * A catch handler table is placed after the iseq entity.
   * The reason it doesn't add fields to the structure is to keep the mrb_irep structure from bloating.
   * The catch handler table can be obtained with `mrb_irep_catch_handler_table(irep)`.
   */
  const mrb_pool_value *pool;
  const mrb_sym *syms;
  const struct mrb_irep * const *reps;

  const mrb_sym *lv;
  /* debug info */
  struct mrb_irep_debug_info* debug_info;

  uint32_t ilen;
  uint16_t plen, slen;
  uint16_t rlen;
  uint16_t refcnt;
};

/** clang-extract: from /src/mruby/include/mruby/irep.h:133:1  */
void mrb_irep_incref(mrb_state*, struct mrb_irep*);

#define NULL ((void*)0)
/** clang-extract: from /src/mruby/include/mruby/proc.h:49:1  */
struct RProc {
  MRB_OBJECT_HEADER;
  union {
    const mrb_irep *irep;
    mrb_func_t func;
    mrb_sym mid;
  } body;
  const struct RProc *upper;
  union {
    struct RClass *target_class;
    struct REnv *env;
  } e;
};

#define MRB_PROC_CFUNC_FL 128
#define MRB_PROC_CFUNC_P(p) (((p)->flags & MRB_PROC_CFUNC_FL) != 0)
/** clang-extract: from /src/mruby/include/mruby/error.h:17:1  */
struct RException {
  MRB_OBJECT_HEADER;
  struct iv_tbl *iv;
  struct RBasic *mesg;         // NULL or probably RString
  struct RBasic *backtrace;    // NULL, RArray or RData
};

#define mrb_exc_ptr(v) ((struct RException*)mrb_ptr(v))
/** clang-extract: from /src/mruby/include/mruby/internal.h:64:1  */
struct RBacktrace {
  MRB_OBJECT_HEADER;
  size_t len;
  struct mrb_backtrace_location *locations;
};

/** clang-extract: from /src/mruby/include/mruby/internal.h:70:1  */
struct mrb_backtrace_location {
  mrb_sym method_id;
  int32_t idx;
  const mrb_irep *irep;
};

/** clang-extract: from /src/mruby/src/backtrace.c:20:1  */
static void
copy_backtrace(mrb_state *mrb,
                 const struct mrb_backtrace_location *loc,
                 struct mrb_backtrace_location *ptr,
                 size_t n)
{
  ptr[n] = *loc;
  if (loc->irep) {
    if (loc->irep->refcnt == UINT16_MAX) {
      ptr[n].irep = NULL;
    }
    else {
      mrb_irep_incref(mrb, (mrb_irep*)loc->irep);
    }
  }
}

/** clang-extract: from /src/mruby/src/backtrace.c:37:1  */
static size_t
pack_backtrace(mrb_state *mrb, ptrdiff_t ciidx, struct mrb_backtrace_location *ptr)
{
  size_t n = 0;

  for (ptrdiff_t i=ciidx; i >= 0; i--) {
    struct mrb_backtrace_location loc;
    mrb_callinfo *ci;
    const mrb_code *pc;

    ci = &mrb->c->cibase[i];
    loc.method_id = ci->mid;

    if (ci->proc && !MRB_PROC_CFUNC_P(ci->proc)) {
      mrb_assert(!MRB_PROC_ALIAS_P(ci->proc));
      loc.irep = ci->proc->body.irep;
      if (!loc.irep) continue;
      if (!loc.irep->debug_info) continue;
      if (!ci->pc) continue;
      pc = &ci->pc[-1];
      loc.idx = (uint32_t)(pc - loc.irep->iseq);
    }
    else {
      if (!loc.method_id) continue;
      loc.irep = NULL;
      for (ptrdiff_t j=i-1; j >= 0; j--) {
        ci = &mrb->c->cibase[j];

        if (!ci->proc) continue;
        if (MRB_PROC_CFUNC_P(ci->proc)) continue;
        mrb_assert(!MRB_PROC_ALIAS_P(ci->proc));

        const mrb_irep *irep = ci->proc->body.irep;
        if (!irep) continue;
        if (!irep->debug_info) continue;
        if (!ci->pc) continue;
        pc = &ci->pc[-1];
        loc.irep = irep;
        loc.idx = (uint32_t)(pc - irep->iseq);
        break;
      }
    }
    copy_backtrace(mrb, &loc, ptr, n);
    n++;
  }
  return n;
}

/** clang-extract: from /src/mruby/src/backtrace.c:85:1  */
static struct RBasic*
packed_backtrace(mrb_state *mrb)
{
  ptrdiff_t ciidx = mrb->c->ci - mrb->c->cibase;

  if (ciidx >= mrb->c->ciend - mrb->c->cibase)
    ciidx = mrb->c->ciend - mrb->c->cibase; /* ciidx is broken... */

  ptrdiff_t len = ciidx + 1;

  struct RBacktrace *backtrace = MRB_OBJ_ALLOC(mrb, MRB_TT_BACKTRACE, NULL);

  void *ptr = mrb_malloc(mrb, len * sizeof(struct mrb_backtrace_location));
  backtrace->locations = (struct mrb_backtrace_location*)ptr;
  backtrace->len = pack_backtrace(mrb, ciidx, backtrace->locations);

  return (struct RBasic*)backtrace;
}

/** clang-extract: from /src/mruby/src/backtrace.c:104:1  */
static void
store_backtrace(mrb_state *mrb, mrb_value exc, struct RBasic *backtrace)
{
  struct RException *e = mrb_exc_ptr(exc);
  e->backtrace = backtrace;
  mrb_field_write_barrier(mrb, (struct RBasic*)e, backtrace);
}

/** clang-extract: from /src/mruby/src/backtrace.c:112:1  */


#include <defs.h>

static __int64 __fastcall mrb_keep_backtrace(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // r12d
  __int64 v4; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(result + 24) )
  {
    result = mrb_val_union(a2);
    if ( !*(_QWORD *)(result + 40) )
    {
      v3 = *(_DWORD *)(a1 + 284);
      v4 = packed_backtrace(a1);
      result = store_backtrace(a1, a2, v4);
      *(_DWORD *)(a1 + 284) = v3;
    }
  }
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
    
    *(void **)(0xbabe0000) = mrb_keep_backtrace;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
