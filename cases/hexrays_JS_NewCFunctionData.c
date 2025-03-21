#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __THROWNL	__attribute__ ((__nothrow__))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:37:1  */
typedef signed char __int8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:39:1  */
typedef signed short int __int16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:41:1  */
typedef signed int __int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:24:1  */
typedef __int8_t int8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:25:1  */
typedef __int16_t int16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:26:1  */
typedef __int32_t int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /usr/include/stdio.h:354:1  */
extern int snprintf (char *__restrict __s, size_t __maxlen,
		     const char *__restrict __format, ...)
     __THROWNL __attribute__ ((__format__ (__printf__, 3, 4)));

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

/** clang-extract: from /usr/include/stdint.h:87:1  */
typedef long int		intptr_t;

/** clang-extract: from /usr/include/stdint.h:90:1  */
typedef unsigned long int	uintptr_t;

/** clang-extract: from /usr/include/string.h:43:1  */
extern void *memcpy (void *__restrict __dest, const void *__restrict __src,
		     size_t __n) __THROW __nonnull ((1, 2));

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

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
#define NULL ((void*)0)
#define likely(x)       __builtin_expect(!!(x), 1)
#define unlikely(x)     __builtin_expect(!!(x), 0)
#define no_inline __attribute__((noinline))
/** clang-extract: from /src/quickjs/cutils.h:60:1  */
typedef int BOOL;

/** clang-extract: from /src/quickjs/cutils.h:63:1  */
enum {
    FALSE = 0,
    TRUE = 1
};

/** clang-extract: from /src/quickjs/cutils.h:80:1  */
static inline int max_int(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

/** clang-extract: from /src/quickjs/list.h:31:1  */
struct list_head {
    struct list_head *prev;
    struct list_head *next;
};

/** clang-extract: from /src/quickjs/list.h:48:1  */
static inline void __list_add(struct list_head *el,
                              struct list_head *prev, struct list_head *next)
{
    prev->next = el;
    el->prev = prev;
    el->next = next;
    next->prev = el;
}

/** clang-extract: from /src/quickjs/list.h:64:1  */
static inline void list_add_tail(struct list_head *el, struct list_head *head)
{
    __list_add(el, head->prev, head);
}

/** clang-extract: from /src/quickjs/list.h:69:1  */
static inline void list_del(struct list_head *el)
{
    struct list_head *prev, *next;
    prev = el->prev;
    next = el->next;
    prev->next = next;
    next->prev = prev;
    el->prev = NULL; /* fail safe */
    el->next = NULL; /* fail safe */
}

#define js_unlikely(x)        __builtin_expect(!!(x), 0)
#define js_force_inline       inline __attribute__((always_inline))
#define JS_BOOL int
/** clang-extract: from /src/quickjs/quickjs.h:49:9  */
struct JSRuntime;

/** clang-extract: from /src/quickjs/quickjs.h:49:1  */
typedef struct JSRuntime JSRuntime;

/** clang-extract: from /src/quickjs/quickjs.h:50:9  */
struct JSContext;

/** clang-extract: from /src/quickjs/quickjs.h:50:1  */
typedef struct JSContext JSContext;

/** clang-extract: from /src/quickjs/quickjs.h:51:9  */
struct JSObject;

/** clang-extract: from /src/quickjs/quickjs.h:51:1  */
typedef struct JSObject JSObject;

/** clang-extract: from /src/quickjs/quickjs.h:52:9  */
struct JSClass;

/** clang-extract: from /src/quickjs/quickjs.h:52:1  */
typedef struct JSClass JSClass;

/** clang-extract: from /src/quickjs/quickjs.h:53:1  */
typedef uint32_t JSClassID;

/** clang-extract: from /src/quickjs/quickjs.h:54:1  */
typedef uint32_t JSAtom;

/** clang-extract: from /src/quickjs/quickjs.h:67:1  */
enum {
    JS_TAG_FIRST = -11,
    JS_TAG_BIG_DECIMAL = -11,
    JS_TAG_BIG_INT = -10,
    JS_TAG_BIG_FLOAT = -9,
    JS_TAG_SYMBOL = -8,
    JS_TAG_STRING = -7,
    JS_TAG_MODULE = -3,
    JS_TAG_FUNCTION_BYTECODE = -2,
    JS_TAG_OBJECT = -1,
    JS_TAG_INT = 0,
    JS_TAG_BOOL = 1,
    JS_TAG_NULL = 2,
    JS_TAG_UNDEFINED = 3,
    JS_TAG_UNINITIALIZED = 4,
    JS_TAG_CATCH_OFFSET = 5,
    JS_TAG_EXCEPTION = 6,
    JS_TAG_FLOAT64 = 7
};

/** clang-extract: from /src/quickjs/quickjs.h:90:1  */
typedef struct JSRefCountHeader {
    int ref_count;
} JSRefCountHeader;

/** clang-extract: from /src/quickjs/quickjs.h:197:1  */
typedef union JSValueUnion {
    int32_t int32;
    double float64;
    void *ptr;
} JSValueUnion;

/** clang-extract: from /src/quickjs/quickjs.h:203:1  */
typedef struct JSValue {
    JSValueUnion u;
    int64_t tag;
} JSValue;

#define JSValueConst JSValue
#define JS_VALUE_GET_TAG(v) ((int32_t)(v).tag)
#define JS_VALUE_GET_PTR(v) ((v).u.ptr)
#define JS_MKVAL(tag, val) (JSValue){ (JSValueUnion){ .int32 = val }, tag }
#define JS_MKPTR(tag, p) (JSValue){ (JSValueUnion){ .ptr = p }, tag }
#define JS_VALUE_GET_OBJ(v) ((JSObject *)JS_VALUE_GET_PTR(v))
#define JS_VALUE_HAS_REF_COUNT(v) ((unsigned)JS_VALUE_GET_TAG(v) >= (unsigned)JS_TAG_FIRST)
#define JS_UNDEFINED JS_MKVAL(JS_TAG_UNDEFINED, 0)
#define JS_EXCEPTION JS_MKVAL(JS_TAG_EXCEPTION, 0)
#define JS_PROP_CONFIGURABLE  (1 << 0)
#define JS_PROP_WRITABLE      (1 << 1)
#define JS_PROP_LENGTH        (1 << 3)
/** clang-extract: from /src/quickjs/quickjs.h:314:1  */
typedef JSValue JSCFunction(JSContext *ctx, JSValueConst this_val, int argc, JSValueConst *argv);

/** clang-extract: from /src/quickjs/quickjs.h:316:1  */
typedef JSValue JSCFunctionData(JSContext *ctx, JSValueConst this_val, int argc, JSValueConst *argv, int magic, JSValue *func_data);

/** clang-extract: from /src/quickjs/quickjs.h:318:1  */
typedef struct JSMallocState {
    size_t malloc_count;
    size_t malloc_size;
    size_t malloc_limit;
    void *opaque; /* user opaque */
} JSMallocState;

/** clang-extract: from /src/quickjs/quickjs.h:325:1  */
typedef struct JSMallocFunctions {
    void *(*js_malloc)(JSMallocState *s, size_t size);
    void (*js_free)(JSMallocState *s, void *ptr);
    void *(*js_realloc)(JSMallocState *s, void *ptr, size_t size);
    size_t (*js_malloc_usable_size)(const void *ptr);
} JSMallocFunctions;

/** clang-extract: from /src/quickjs/quickjs.h:332:9  */
struct JSGCObjectHeader;

/** clang-extract: from /src/quickjs/quickjs.h:332:1  */
typedef struct JSGCObjectHeader JSGCObjectHeader;

/** clang-extract: from /src/quickjs/quickjs.h:348:1  */
typedef void JS_MarkFunc(JSRuntime *rt, JSGCObjectHeader *gp);

/** clang-extract: from /src/quickjs/quickjs.h:350:1  */
void JS_RunGC(JSRuntime *rt);

/** clang-extract: from /src/quickjs/quickjs.h:387:1  */
void *js_malloc_rt(JSRuntime *rt, size_t size);

/** clang-extract: from /src/quickjs/quickjs.h:388:1  */
void js_free_rt(JSRuntime *rt, void *ptr);

/** clang-extract: from /src/quickjs/quickjs.h:389:1  */
void *js_realloc_rt(JSRuntime *rt, void *ptr, size_t size);

/** clang-extract: from /src/quickjs/quickjs.h:391:1  */
void *js_mallocz_rt(JSRuntime *rt, size_t size);

/** clang-extract: from /src/quickjs/quickjs.h:393:1  */
void *js_malloc(JSContext *ctx, size_t size);

/** clang-extract: from /src/quickjs/quickjs.h:394:1  */
void js_free(JSContext *ctx, void *ptr);

/** clang-extract: from /src/quickjs/quickjs.h:395:1  */
void *js_realloc(JSContext *ctx, void *ptr, size_t size);

#define JS_ATOM_NULL 0
/** clang-extract: from /src/quickjs/quickjs.h:427:1  */
JSAtom JS_DupAtom(JSContext *ctx, JSAtom v);

/** clang-extract: from /src/quickjs/quickjs.h:429:1  */
void JS_FreeAtomRT(JSRuntime *rt, JSAtom v);

/** clang-extract: from /src/quickjs/quickjs.h:431:1  */
JSValue JS_AtomToString(JSContext *ctx, JSAtom atom);

/** clang-extract: from /src/quickjs/quickjs.h:437:1  */
typedef struct JSPropertyEnum {
    JS_BOOL is_enumerable;
    JSAtom atom;
} JSPropertyEnum;

/** clang-extract: from /src/quickjs/quickjs.h:442:1  */
typedef struct JSPropertyDescriptor {
    int flags;
    JSValue value;
    JSValue getter;
    JSValue setter;
} JSPropertyDescriptor;

/** clang-extract: from /src/quickjs/quickjs.h:449:1  */
typedef struct JSClassExoticMethods {
    /* Return -1 if exception (can only happen in case of Proxy object),
       FALSE if the property does not exists, TRUE if it exists. If 1 is
       returned, the property descriptor 'desc' is filled if != NULL. */
    int (*get_own_property)(JSContext *ctx, JSPropertyDescriptor *desc,
                             JSValueConst obj, JSAtom prop);
    /* '*ptab' should hold the '*plen' property keys. Return 0 if OK,
       -1 if exception. The 'is_enumerable' field is ignored.
    */
    int (*get_own_property_names)(JSContext *ctx, JSPropertyEnum **ptab,
                                  uint32_t *plen,
                                  JSValueConst obj);
    /* return < 0 if exception, or TRUE/FALSE */
    int (*delete_property)(JSContext *ctx, JSValueConst obj, JSAtom prop);
    /* return < 0 if exception or TRUE/FALSE */
    int (*define_own_property)(JSContext *ctx, JSValueConst this_obj,
                               JSAtom prop, JSValueConst val,
                               JSValueConst getter, JSValueConst setter,
                               int flags);
    /* The following methods can be emulated with the previous ones,
       so they are usually not needed */
    /* return < 0 if exception or TRUE/FALSE */
    int (*has_property)(JSContext *ctx, JSValueConst obj, JSAtom atom);
    JSValue (*get_property)(JSContext *ctx, JSValueConst obj, JSAtom atom,
                            JSValueConst receiver);
    /* return < 0 if exception or TRUE/FALSE */
    int (*set_property)(JSContext *ctx, JSValueConst obj, JSAtom atom,
                        JSValueConst value, JSValueConst receiver, int flags);
} JSClassExoticMethods;

/** clang-extract: from /src/quickjs/quickjs.h:479:1  */
typedef void JSClassFinalizer(JSRuntime *rt, JSValue val);

/** clang-extract: from /src/quickjs/quickjs.h:480:1  */
typedef void JSClassGCMark(JSRuntime *rt, JSValueConst val,
                           JS_MarkFunc *mark_func);

/** clang-extract: from /src/quickjs/quickjs.h:483:1  */
typedef JSValue JSClassCall(JSContext *ctx, JSValueConst func_obj,
                            JSValueConst this_val, int argc, JSValueConst *argv,
                            int flags);

/** clang-extract: from /src/quickjs/quickjs.h:516:1  */
static js_force_inline JSValue JS_NewInt32(JSContext *ctx, int32_t val)
{
    return JS_MKVAL(JS_TAG_INT, val);
}

/** clang-extract: from /src/quickjs/quickjs.h:609:1  */
static inline JS_BOOL JS_IsException(JSValueConst v)
{
    return js_unlikely(JS_VALUE_GET_TAG(v) == JS_TAG_EXCEPTION);
}

/** clang-extract: from /src/quickjs/quickjs.h:646:1  */
JSValue JS_ThrowOutOfMemory(JSContext *ctx);

/** clang-extract: from /src/quickjs/quickjs.h:648:1  */
void __JS_FreeValue(JSContext *ctx, JSValue v);

/** clang-extract: from /src/quickjs/quickjs.h:649:1  */
static inline void JS_FreeValue(JSContext *ctx, JSValue v)
{
    if (JS_VALUE_HAS_REF_COUNT(v)) {
        JSRefCountHeader *p = (JSRefCountHeader *)JS_VALUE_GET_PTR(v);
        if (--p->ref_count <= 0) {
            __JS_FreeValue(ctx, v);
        }
    }
}

/** clang-extract: from /src/quickjs/quickjs.h:658:1  */
void __JS_FreeValueRT(JSRuntime *rt, JSValue v);

/** clang-extract: from /src/quickjs/quickjs.h:659:1  */
static inline void JS_FreeValueRT(JSRuntime *rt, JSValue v)
{
    if (JS_VALUE_HAS_REF_COUNT(v)) {
        JSRefCountHeader *p = (JSRefCountHeader *)JS_VALUE_GET_PTR(v);
        if (--p->ref_count <= 0) {
            __JS_FreeValueRT(rt, v);
        }
    }
}

/** clang-extract: from /src/quickjs/quickjs.h:669:1  */
static inline JSValue JS_DupValue(JSContext *ctx, JSValueConst v)
{
    if (JS_VALUE_HAS_REF_COUNT(v)) {
        JSRefCountHeader *p = (JSRefCountHeader *)JS_VALUE_GET_PTR(v);
        p->ref_count++;
    }
    return (JSValue)v;
}

/** clang-extract: from /src/quickjs/quickjs.h:706:1  */
JSValue JS_NewString(JSContext *ctx, const char *str);

/** clang-extract: from /src/quickjs/quickjs.h:721:1  */
JSValue JS_NewObjectProtoClass(JSContext *ctx, JSValueConst proto, JSClassID class_id);

/** clang-extract: from /src/quickjs/quickjs.h:804:1  */
int JS_DefinePropertyValue(JSContext *ctx, JSValueConst this_obj,
                           JSAtom prop, JSValue val, int flags);

/** clang-extract: from /src/quickjs/quickjs.h:813:1  */
void JS_SetOpaque(JSValue obj, void *opaque);

/** clang-extract: from /src/quickjs/quickjs.h:826:1  */
typedef void JSFreeArrayBufferDataFunc(JSRuntime *rt, void *opaque, void *ptr);

/** clang-extract: from /src/quickjs/quickjs.h:854:1  */
typedef struct {
    void *(*sab_alloc)(void *opaque, size_t size);
    void (*sab_free)(void *opaque, void *ptr);
    void (*sab_dup)(void *opaque, void *ptr);
    void *sab_opaque;
} JSSharedArrayBufferFunctions;

/** clang-extract: from /src/quickjs/quickjs.h:863:1  */
typedef enum JSPromiseStateEnum {
    JS_PROMISE_PENDING,
    JS_PROMISE_FULFILLED,
    JS_PROMISE_REJECTED,
} JSPromiseStateEnum;

/** clang-extract: from /src/quickjs/quickjs.h:874:1  */
typedef void JSHostPromiseRejectionTracker(JSContext *ctx, JSValueConst promise,
                                           JSValueConst reason,
                                           JS_BOOL is_handled, void *opaque);

/** clang-extract: from /src/quickjs/quickjs.h:880:1  */
typedef int JSInterruptHandler(JSRuntime *rt, void *opaque);

/** clang-extract: from /src/quickjs/quickjs.h:887:9  */
struct JSModuleDef;

/** clang-extract: from /src/quickjs/quickjs.h:887:1  */
typedef struct JSModuleDef JSModuleDef;

/** clang-extract: from /src/quickjs/quickjs.h:891:1  */
typedef char *JSModuleNormalizeFunc(JSContext *ctx,
                                    const char *module_base_name,
                                    const char *module_name, void *opaque);

/** clang-extract: from /src/quickjs/quickjs.h:894:1  */
typedef JSModuleDef *JSModuleLoaderFunc(JSContext *ctx,
                                        const char *module_name, void *opaque);

/** clang-extract: from /src/quickjs/quickjs.h:963:1  */
typedef union JSCFunctionType {
    JSCFunction *generic;
    JSValue (*generic_magic)(JSContext *ctx, JSValueConst this_val, int argc, JSValueConst *argv, int magic);
    JSCFunction *constructor;
    JSValue (*constructor_magic)(JSContext *ctx, JSValueConst new_target, int argc, JSValueConst *argv, int magic);
    JSCFunction *constructor_or_func;
    double (*f_f)(double);
    double (*f_f_f)(double, double);
    JSValue (*getter)(JSContext *ctx, JSValueConst this_val);
    JSValue (*setter)(JSContext *ctx, JSValueConst this_val, JSValueConst val);
    JSValue (*getter_magic)(JSContext *ctx, JSValueConst this_val, int magic);
    JSValue (*setter_magic)(JSContext *ctx, JSValueConst this_val, JSValueConst val, int magic);
    JSValue (*iterator_next)(JSContext *ctx, JSValueConst this_val,
                             int argc, JSValueConst *argv, int *pdone, int magic);
} JSCFunctionType;

/** clang-extract: from /src/quickjs/quickjs.h:982:1  */

/** clang-extract: from /src/quickjs/quickjs.h:1066:1  */
typedef int JSModuleInitFunc(JSContext *ctx, JSModuleDef *m);

#undef js_unlikely
#undef js_force_inline
/** clang-extract: from /src/quickjs/libbf.h:41:1  */
typedef int64_t slimb_t;

/** clang-extract: from /src/quickjs/libbf.h:42:1  */
typedef uint64_t limb_t;

/** clang-extract: from /src/quickjs/libbf.h:91:1  */
typedef struct {
    struct bf_context_t *ctx;
    int sign;
    slimb_t expn;
    limb_t len;
    limb_t *tab;
} bf_t;

/** clang-extract: from /src/quickjs/libbf.h:135:1  */
typedef uint32_t bf_flags_t;

/** clang-extract: from /src/quickjs/libbf.h:137:1  */
typedef void *bf_realloc_func_t(void *opaque, void *ptr, size_t size);

/** clang-extract: from /src/quickjs/libbf.h:139:1  */
typedef struct {
    bf_t val;
    limb_t prec;
} BFConstCache;

/** clang-extract: from /src/quickjs/libbf.h:144:1  */
typedef struct bf_context_t {
    void *realloc_opaque;
    bf_realloc_func_t *realloc_func;
    BFConstCache log2_cache;
    BFConstCache pi_cache;
    struct BFNTTState *ntt_state;
} bf_context_t;


#define NULL ((void*)0)
/** clang-extract: from quickjs.c:118:1  */
enum {
    JS_CLASS_OBJECT = 1,
    JS_CLASS_ARRAY,
    JS_CLASS_ERROR,
    JS_CLASS_NUMBER,
    JS_CLASS_STRING,
    JS_CLASS_BOOLEAN,
    JS_CLASS_SYMBOL,
    JS_CLASS_ARGUMENTS,
    JS_CLASS_MAPPED_ARGUMENTS,
    JS_CLASS_DATE,
    JS_CLASS_MODULE_NS,
    JS_CLASS_C_FUNCTION,
    JS_CLASS_BYTECODE_FUNCTION,
    JS_CLASS_BOUND_FUNCTION,
    JS_CLASS_C_FUNCTION_DATA,
    JS_CLASS_GENERATOR_FUNCTION,
    JS_CLASS_FOR_IN_ITERATOR,
    JS_CLASS_REGEXP,
    JS_CLASS_ARRAY_BUFFER,
    JS_CLASS_SHARED_ARRAY_BUFFER,
    JS_CLASS_UINT8C_ARRAY,
    JS_CLASS_INT8_ARRAY,
    JS_CLASS_UINT8_ARRAY,
    JS_CLASS_INT16_ARRAY,
    JS_CLASS_UINT16_ARRAY,
    JS_CLASS_INT32_ARRAY,
    JS_CLASS_UINT32_ARRAY,
    JS_CLASS_BIG_INT64_ARRAY,
    JS_CLASS_BIG_UINT64_ARRAY,
    JS_CLASS_FLOAT32_ARRAY,
    JS_CLASS_FLOAT64_ARRAY,
    JS_CLASS_DATAVIEW,
    JS_CLASS_BIG_INT,
    JS_CLASS_BIG_FLOAT,
    JS_CLASS_FLOAT_ENV,
    JS_CLASS_BIG_DECIMAL,
    JS_CLASS_OPERATOR_SET,
    JS_CLASS_MAP,
    JS_CLASS_SET,
    JS_CLASS_WEAKMAP,
    JS_CLASS_WEAKSET,
    JS_CLASS_MAP_ITERATOR,
    JS_CLASS_SET_ITERATOR,
    JS_CLASS_ARRAY_ITERATOR,
    JS_CLASS_STRING_ITERATOR,
    JS_CLASS_REGEXP_STRING_ITERATOR,
    JS_CLASS_GENERATOR,
    JS_CLASS_PROXY,
    JS_CLASS_PROMISE,
    JS_CLASS_PROMISE_RESOLVE_FUNCTION,
    JS_CLASS_PROMISE_REJECT_FUNCTION,
    JS_CLASS_ASYNC_FUNCTION,
    JS_CLASS_ASYNC_FUNCTION_RESOLVE,
    JS_CLASS_ASYNC_FUNCTION_REJECT,
    JS_CLASS_ASYNC_FROM_SYNC_ITERATOR,
    JS_CLASS_ASYNC_GENERATOR_FUNCTION,
    JS_CLASS_ASYNC_GENERATOR,
    JS_CLASS_INIT_COUNT
};

/** clang-extract: from quickjs.c:188:9  */
enum JSErrorEnum {
    JS_EVAL_ERROR,
    JS_RANGE_ERROR,
    JS_REFERENCE_ERROR,
    JS_SYNTAX_ERROR,
    JS_TYPE_ERROR,
    JS_URI_ERROR,
    JS_INTERNAL_ERROR,
    JS_AGGREGATE_ERROR,
    JS_NATIVE_ERROR_COUNT
};

/** clang-extract: from quickjs.c:207:9  */
struct JSShape;

/** clang-extract: from quickjs.c:207:1  */
typedef struct JSShape JSShape;

/** clang-extract: from quickjs.c:208:9  */
struct JSString;

/** clang-extract: from quickjs.c:208:1  */
typedef struct JSString JSString;

/** clang-extract: from quickjs.c:209:1  */
typedef struct JSString JSAtomStruct;

/** clang-extract: from quickjs.c:211:1  */
typedef enum {
    JS_GC_PHASE_NONE,
    JS_GC_PHASE_DECREF,
    JS_GC_PHASE_REMOVE_CYCLES,
} JSGCPhaseEnum;

/** clang-extract: from quickjs.c:217:9  */
enum OPCodeEnum;

/** clang-extract: from quickjs.c:217:1  */
typedef enum OPCodeEnum OPCodeEnum;

/** clang-extract: from quickjs.c:221:1  */
typedef struct {
    JSValue (*to_string)(JSContext *ctx, JSValueConst val);
    JSValue (*from_string)(JSContext *ctx, const char *buf,
                           int radix, int flags, slimb_t *pexponent);
    int (*unary_arith)(JSContext *ctx,
                       JSValue *pres, OPCodeEnum op, JSValue op1);
    int (*binary_arith)(JSContext *ctx, OPCodeEnum op,
                        JSValue *pres, JSValue op1, JSValue op2);
    int (*compare)(JSContext *ctx, OPCodeEnum op,
                   JSValue op1, JSValue op2);
    /* only for bigfloat: */
    JSValue (*mul_pow10_to_float64)(JSContext *ctx, const bf_t *a,
                                    int64_t exponent);
    int (*mul_pow10)(JSContext *ctx, JSValue *sp);
} JSNumericOperations;

/** clang-extract: from quickjs.c:237:1  */
struct JSRuntime {
    JSMallocFunctions mf;
    JSMallocState malloc_state;
    const char *rt_info;

    int atom_hash_size; /* power of two */
    int atom_count;
    int atom_size;
    int atom_count_resize; /* resize hash table at this count */
    uint32_t *atom_hash;
    JSAtomStruct **atom_array;
    int atom_free_index; /* 0 = none */

    int class_count;    /* size of class_array */
    JSClass *class_array;

    struct list_head context_list; /* list of JSContext.link */
    /* list of JSGCObjectHeader.link. List of allocated GC objects (used
       by the garbage collector) */
    struct list_head gc_obj_list;
    /* list of JSGCObjectHeader.link. Used during JS_FreeValueRT() */
    struct list_head gc_zero_ref_count_list;
    struct list_head tmp_obj_list; /* used during GC */
    JSGCPhaseEnum gc_phase : 8;
    size_t malloc_gc_threshold;
#ifdef DUMP_LEAKS
    struct list_head string_list; /* list of JSString.link */
#endif
    /* stack limitation */
    uintptr_t stack_size; /* in bytes, 0 if no limit */
    uintptr_t stack_top;
    uintptr_t stack_limit; /* lower stack limit */

    JSValue current_exception;
    /* true if inside an out of memory error, to avoid recursing */
    BOOL in_out_of_memory : 8;

    struct JSStackFrame *current_stack_frame;

    JSInterruptHandler *interrupt_handler;
    void *interrupt_opaque;

    JSHostPromiseRejectionTracker *host_promise_rejection_tracker;
    void *host_promise_rejection_tracker_opaque;

    struct list_head job_list; /* list of JSJobEntry.link */

    JSModuleNormalizeFunc *module_normalize_func;
    JSModuleLoaderFunc *module_loader_func;
    void *module_loader_opaque;
    /* timestamp for internal use in module evaluation */
    int64_t module_async_evaluation_next_timestamp;

    BOOL can_block : 8; /* TRUE if Atomics.wait can block */
    /* used to allocate, free and clone SharedArrayBuffers */
    JSSharedArrayBufferFunctions sab_funcs;

    /* Shape hash table */
    int shape_hash_bits;
    int shape_hash_size;
    int shape_hash_count; /* number of hashed shapes */
    JSShape **shape_hash;
    bf_context_t bf_ctx;
    JSNumericOperations bigint_ops;
#ifdef CONFIG_BIGNUM
    JSNumericOperations bigfloat_ops;
    JSNumericOperations bigdecimal_ops;
    uint32_t operator_count;
#endif
    void *user_opaque;
};

/** clang-extract: from quickjs.c:309:1  */
struct JSClass {
    uint32_t class_id; /* 0 means free entry */
    JSAtom class_name;
    JSClassFinalizer *finalizer;
    JSClassGCMark *gc_mark;
    JSClassCall *call;
    /* pointers for exotic behavior, can be NULL if none are present */
    const JSClassExoticMethods *exotic;
};

/** clang-extract: from quickjs.c:324:1  */
typedef struct JSStackFrame {
    struct JSStackFrame *prev_frame; /* NULL if first stack frame */
    JSValue cur_func; /* current function, JS_UNDEFINED if the frame is detached */
    JSValue *arg_buf; /* arguments */
    JSValue *var_buf; /* variables */
    struct list_head var_ref_list; /* list of JSVarRef.var_ref_link */
    const uint8_t *cur_pc; /* only used in bytecode functions : PC of the
                        instruction after the call */
    int arg_count;
    int js_mode; /* for C functions, only JS_MODE_MATH may be set */
    /* only used in generators. Current stack pointer value. NULL if
       the function is running. */
    JSValue *cur_sp;
} JSStackFrame;

/** clang-extract: from quickjs.c:339:1  */
typedef enum {
    JS_GC_OBJ_TYPE_JS_OBJECT,
    JS_GC_OBJ_TYPE_FUNCTION_BYTECODE,
    JS_GC_OBJ_TYPE_SHAPE,
    JS_GC_OBJ_TYPE_VAR_REF,
    JS_GC_OBJ_TYPE_ASYNC_FUNCTION,
    JS_GC_OBJ_TYPE_JS_CONTEXT,
} JSGCObjectTypeEnum;

/** clang-extract: from quickjs.c:351:1  */
struct JSGCObjectHeader {
    int ref_count; /* must come first, 32-bit */
    JSGCObjectTypeEnum gc_obj_type : 4;
    uint8_t mark : 4; /* used by the GC */
    uint8_t dummy1; /* not used by the GC */
    uint16_t dummy2; /* not used by the GC */
    struct list_head link;
};

/** clang-extract: from quickjs.c:360:1  */
typedef struct JSVarRef {
    union {
        JSGCObjectHeader header; /* must come first */
        struct {
            int __gc_ref_count; /* corresponds to header.ref_count */
            uint8_t __gc_mark; /* corresponds to header.mark/gc_obj_type */
            uint8_t is_detached : 1;
            uint8_t is_arg : 1;
            uint16_t var_idx; /* index of the corresponding function variable on
                                 the stack */
        };
    };
    JSValue *pvalue; /* pointer to the value, either on the stack or
                        to 'value' */
    union {
        JSValue value; /* used when is_detached = TRUE */
        struct {
            struct list_head var_ref_link; /* JSStackFrame.var_ref_list list */
            struct JSAsyncFunctionState *async_func; /* != NULL if async stack frame */
        }; /* used when is_detached = FALSE */
    };
} JSVarRef;

/** clang-extract: from quickjs.c:391:1  */
typedef struct JSFloatEnv {
    limb_t prec;
    bf_flags_t flags;
    unsigned int status;
} JSFloatEnv;

/** clang-extract: from quickjs.c:413:1  */
struct JSContext {
    JSGCObjectHeader header; /* must come first */
    JSRuntime *rt;
    struct list_head link;

    uint16_t binary_object_count;
    int binary_object_size;

    JSShape *array_shape;   /* initial shape for Array objects */

    JSValue *class_proto;
    JSValue function_proto;
    JSValue function_ctor;
    JSValue array_ctor;
    JSValue regexp_ctor;
    JSValue promise_ctor;
    JSValue native_error_proto[JS_NATIVE_ERROR_COUNT];
    JSValue iterator_proto;
    JSValue async_iterator_proto;
    JSValue array_proto_values;
    JSValue throw_type_error;
    JSValue eval_obj;

    JSValue global_obj; /* global object */
    JSValue global_var_obj; /* contains the global let/const definitions */

    uint64_t random_state;
    bf_context_t *bf_ctx;   /* points to rt->bf_ctx, shared by all contexts */
#ifdef CONFIG_BIGNUM
    JSFloatEnv fp_env; /* global FP environment */
    BOOL bignum_ext : 8; /* enable math mode */
    BOOL allow_operator_overloading : 8;
#endif
    /* when the counter reaches zero, JSRutime.interrupt_handler is called */
    int interrupt_counter;

    struct list_head loaded_modules; /* list of JSModuleDef.link */

    /* if NULL, RegExp compilation is not supported */
    JSValue (*compile_regexp)(JSContext *ctx, JSValueConst pattern,
                              JSValueConst flags);
    /* if NULL, eval is not supported */
    JSValue (*eval_internal)(JSContext *ctx, JSValueConst this_obj,
                             const char *input, size_t input_len,
                             const char *filename, int flags, int scope_idx);
    void *user_opaque;
};

/** clang-extract: from quickjs.c:467:1  */
enum {
    JS_ATOM_TYPE_STRING = 1,
    JS_ATOM_TYPE_GLOBAL_SYMBOL,
    JS_ATOM_TYPE_SYMBOL,
    JS_ATOM_TYPE_PRIVATE
};

/** clang-extract: from quickjs.c:487:1  */
struct JSString {
    JSRefCountHeader header; /* must come first, 32-bit */
    uint32_t len : 31;
    uint8_t is_wide_char : 1; /* 0 = 8 bits, 1 = 16 bits characters */
    /* for JS_ATOM_TYPE_SYMBOL: hash = 0, atom_type = 3,
       for JS_ATOM_TYPE_PRIVATE: hash = 1, atom_type = 3
       XXX: could change encoding to have one more bit in hash */
    uint32_t hash : 30;
    uint8_t atom_type : 2; /* != 0 if atom, JS_ATOM_TYPE_x */
    uint32_t hash_next; /* atom_index for JS_ATOM_TYPE_SYMBOL */
#ifdef DUMP_LEAKS
    struct list_head link; /* string list */
#endif
    union {
        uint8_t str8[0]; /* 8 bit strings will get an extra null terminator */
        uint16_t str16[0];
    } u;
};

/** clang-extract: from quickjs.c:506:1  */
typedef struct JSClosureVar {
    uint8_t is_local : 1;
    uint8_t is_arg : 1;
    uint8_t is_const : 1;
    uint8_t is_lexical : 1;
    uint8_t var_kind : 4; /* see JSVarKindEnum */
    /* 8 bits available */
    uint16_t var_idx; /* is_local = TRUE: index to a normal variable of the
                    parent function. otherwise: index to a closure
                    variable of the parent function */
    JSAtom var_name;
} JSClosureVar;

/** clang-extract: from quickjs.c:544:1  */
typedef struct JSVarDef {
    JSAtom var_name;
    /* index into fd->scopes of this variable lexical scope */
    int scope_level;
    /* during compilation:
        - if scope_level = 0: scope in which the variable is defined
        - if scope_level != 0: index into fd->vars of the next
          variable in the same or enclosing lexical scope
       in a bytecode function:
       index into fd->vars of the next
       variable in the same or enclosing lexical scope
    */
    int scope_next;
    uint8_t is_const : 1;
    uint8_t is_lexical : 1;
    uint8_t is_captured : 1;
    uint8_t is_static_private : 1; /* only used during private class field parsing */
    uint8_t var_kind : 4; /* see JSVarKindEnum */
    /* only used during compilation: function pool index for lexical
       variables with var_kind =
       JS_VAR_FUNCTION_DECL/JS_VAR_NEW_FUNCTION_DECL or scope level of
       the definition of the 'var' variables (they have scope_level =
       0) */
    int func_pool_idx : 24; /* only used during compilation : index in
                               the constant pool for hoisted function
                               definition */
} JSVarDef;

/** clang-extract: from quickjs.c:585:9  */
struct JSFunctionBytecode;

/** clang-extract: from quickjs.c:627:9  */
struct JSBoundFunction;

/** clang-extract: from quickjs.c:634:1  */
typedef enum JSIteratorKindEnum {
    JS_ITERATOR_KIND_KEY,
    JS_ITERATOR_KIND_VALUE,
    JS_ITERATOR_KIND_KEY_AND_VALUE,
} JSIteratorKindEnum;

/** clang-extract: from quickjs.c:640:9  */
struct JSForInIterator;

/** clang-extract: from quickjs.c:649:1  */
typedef struct JSRegExp {
    JSString *pattern;
    JSString *bytecode; /* also contains the flags */
} JSRegExp;

/** clang-extract: from quickjs.c:654:9  */
struct JSProxyData;

/** clang-extract: from quickjs.c:661:9  */
struct JSArrayBuffer;

/** clang-extract: from quickjs.c:671:9  */
struct JSTypedArray;

/** clang-extract: from quickjs.c:1740:1  */
struct JSAsyncFunctionState;

/** clang-extract: from quickjs.c:679:1  */
typedef struct JSAsyncFunctionState {
    JSGCObjectHeader header;
    JSValue this_val; /* 'this' argument */
    int argc; /* number of function arguments */
    BOOL throw_flag; /* used to throw an exception in JS_CallInternal() */
    BOOL is_completed; /* TRUE if the function has returned. The stack
                          frame is no longer valid */
    JSValue resolving_funcs[2]; /* only used in JS async functions */
    JSStackFrame frame;
} JSAsyncFunctionState;

/** clang-extract: from quickjs.c:737:1  */
typedef struct JSReqModuleEntry {
    JSAtom module_name;
    JSModuleDef *module; /* used using resolution */
} JSReqModuleEntry;

/** clang-extract: from quickjs.c:742:1  */
typedef enum JSExportTypeEnum {
    JS_EXPORT_TYPE_LOCAL,
    JS_EXPORT_TYPE_INDIRECT,
} JSExportTypeEnum;

/** clang-extract: from quickjs.c:747:1  */
typedef struct JSExportEntry {
    union {
        struct {
            int var_idx; /* closure variable index */
            JSVarRef *var_ref; /* if != NULL, reference to the variable */
        } local; /* for local export */
        int req_module_idx; /* module for indirect export */
    } u;
    JSExportTypeEnum export_type;
    JSAtom local_name; /* '*' if export ns from. not used for local
                          export after compilation */
    JSAtom export_name; /* exported variable name */
} JSExportEntry;

/** clang-extract: from quickjs.c:761:1  */
typedef struct JSStarExportEntry {
    int req_module_idx; /* in req_module_entries */
} JSStarExportEntry;

/** clang-extract: from quickjs.c:765:1  */
typedef struct JSImportEntry {
    int var_idx; /* closure variable index */
    JSAtom import_name;
    int req_module_idx; /* in req_module_entries */
} JSImportEntry;

/** clang-extract: from quickjs.c:771:1  */
typedef enum {
    JS_MODULE_STATUS_UNLINKED,
    JS_MODULE_STATUS_LINKING,
    JS_MODULE_STATUS_LINKED,
    JS_MODULE_STATUS_EVALUATING,
    JS_MODULE_STATUS_EVALUATING_ASYNC,
    JS_MODULE_STATUS_EVALUATED,
} JSModuleStatus;

/** clang-extract: from quickjs.c:780:1  */
struct JSModuleDef;

/** clang-extract: from quickjs.c:837:1  */
typedef struct JSProperty {
    union {
        JSValue value;      /* JS_PROP_NORMAL */
        struct {            /* JS_PROP_GETSET */
            JSObject *getter; /* NULL if undefined */
            JSObject *setter; /* NULL if undefined */
        } getset;
        JSVarRef *var_ref;  /* JS_PROP_VARREF */
        struct {            /* JS_PROP_AUTOINIT */
            /* in order to use only 2 pointers, we compress the realm
               and the init function pointer */
            uintptr_t realm_and_id; /* realm and init_id (JS_AUTOINIT_ID_x)
                                       in the 2 low bits */
            void *opaque;
        } init;
    } u;
} JSProperty;

#define JS_PROP_INITIAL_SIZE 2
#define JS_PROP_INITIAL_HASH_SIZE 4
/** clang-extract: from quickjs.c:859:1  */
typedef struct JSShapeProperty {
    uint32_t hash_next : 26; /* 0 if last in list */
    uint32_t flags : 6;   /* JS_PROP_XXX */
    JSAtom atom; /* JS_ATOM_NULL = free property entry */
} JSShapeProperty;

/** clang-extract: from quickjs.c:865:1  */
struct JSShape {
    /* hash table of size hash_mask + 1 before the start of the
       structure (see prop_hash_end()). */
    JSGCObjectHeader header;
    /* true if the shape is inserted in the shape hash table. If not,
       JSShape.hash is not valid */
    uint8_t is_hashed;
    /* If true, the shape may have small array index properties 'n' with 0
       <= n <= 2^31-1. If false, the shape is guaranteed not to have
       small array index properties */
    uint8_t has_small_array_index;
    uint32_t hash; /* current hash value */
    uint32_t prop_hash_mask;
    int prop_size; /* allocated properties */
    int prop_count; /* include deleted properties */
    int deleted_prop_count;
    JSShape *shape_hash_next; /* in JSRuntime.shape_hash[h] list */
    JSObject *proto;
    JSShapeProperty prop[0]; /* prop_size elements */
};

/** clang-extract: from quickjs.c:886:1  */
struct JSObject {
    union {
        JSGCObjectHeader header;
        struct {
            int __gc_ref_count; /* corresponds to header.ref_count */
            uint8_t __gc_mark; /* corresponds to header.mark/gc_obj_type */

            uint8_t extensible : 1;
            uint8_t free_mark : 1; /* only used when freeing objects with cycles */
            uint8_t is_exotic : 1; /* TRUE if object has exotic property handlers */
            uint8_t fast_array : 1; /* TRUE if u.array is used for get/put (for JS_CLASS_ARRAY, JS_CLASS_ARGUMENTS and typed arrays) */
            uint8_t is_constructor : 1; /* TRUE if object is a constructor function */
            uint8_t is_uncatchable_error : 1; /* if TRUE, error is not catchable */
            uint8_t tmp_mark : 1; /* used in JS_WriteObjectRec() */
            uint8_t is_HTMLDDA : 1; /* specific annex B IsHtmlDDA behavior */
            uint16_t class_id; /* see JS_CLASS_x */
        };
    };
    /* byte offsets: 16/24 */
    JSShape *shape; /* prototype and property names + flag */
    JSProperty *prop; /* array of properties */
    /* byte offsets: 24/40 */
    struct JSMapRecord *first_weak_ref; /* XXX: use a bit and an external hash table? */
    /* byte offsets: 28/48 */
    union {
        void *opaque;
        struct JSBoundFunction *bound_function; /* JS_CLASS_BOUND_FUNCTION */
        struct JSCFunctionDataRecord *c_function_data_record; /* JS_CLASS_C_FUNCTION_DATA */
        struct JSForInIterator *for_in_iterator; /* JS_CLASS_FOR_IN_ITERATOR */
        struct JSArrayBuffer *array_buffer; /* JS_CLASS_ARRAY_BUFFER, JS_CLASS_SHARED_ARRAY_BUFFER */
        struct JSTypedArray *typed_array; /* JS_CLASS_UINT8C_ARRAY..JS_CLASS_DATAVIEW */
#ifdef CONFIG_BIGNUM
        struct JSFloatEnv *float_env; /* JS_CLASS_FLOAT_ENV */
        struct JSOperatorSetData *operator_set; /* JS_CLASS_OPERATOR_SET */
#endif
        struct JSMapState *map_state;   /* JS_CLASS_MAP..JS_CLASS_WEAKSET */
        struct JSMapIteratorData *map_iterator_data; /* JS_CLASS_MAP_ITERATOR, JS_CLASS_SET_ITERATOR */
        struct JSArrayIteratorData *array_iterator_data; /* JS_CLASS_ARRAY_ITERATOR, JS_CLASS_STRING_ITERATOR */
        struct JSRegExpStringIteratorData *regexp_string_iterator_data; /* JS_CLASS_REGEXP_STRING_ITERATOR */
        struct JSGeneratorData *generator_data; /* JS_CLASS_GENERATOR */
        struct JSProxyData *proxy_data; /* JS_CLASS_PROXY */
        struct JSPromiseData *promise_data; /* JS_CLASS_PROMISE */
        struct JSPromiseFunctionData *promise_function_data; /* JS_CLASS_PROMISE_RESOLVE_FUNCTION, JS_CLASS_PROMISE_REJECT_FUNCTION */
        struct JSAsyncFunctionState *async_function_data; /* JS_CLASS_ASYNC_FUNCTION_RESOLVE, JS_CLASS_ASYNC_FUNCTION_REJECT */
        struct JSAsyncFromSyncIteratorData *async_from_sync_iterator_data; /* JS_CLASS_ASYNC_FROM_SYNC_ITERATOR */
        struct JSAsyncGeneratorData *async_generator_data; /* JS_CLASS_ASYNC_GENERATOR */
        struct { /* JS_CLASS_BYTECODE_FUNCTION: 12/24 bytes */
            /* also used by JS_CLASS_GENERATOR_FUNCTION, JS_CLASS_ASYNC_FUNCTION and JS_CLASS_ASYNC_GENERATOR_FUNCTION */
            struct JSFunctionBytecode *function_bytecode;
            JSVarRef **var_refs;
            JSObject *home_object; /* for 'super' access */
        } func;
        struct { /* JS_CLASS_C_FUNCTION: 12/20 bytes */
            JSContext *realm;
            JSCFunctionType c_function;
            uint8_t length;
            uint8_t cproto;
            int16_t magic;
        } cfunc;
        /* array part for fast arrays and typed arrays */
        struct { /* JS_CLASS_ARRAY, JS_CLASS_ARGUMENTS, JS_CLASS_UINT8C_ARRAY..JS_CLASS_FLOAT64_ARRAY */
            union {
                uint32_t size;          /* JS_CLASS_ARRAY, JS_CLASS_ARGUMENTS */
                struct JSTypedArray *typed_array; /* JS_CLASS_UINT8C_ARRAY..JS_CLASS_FLOAT64_ARRAY */
            } u1;
            union {
                JSValue *values;        /* JS_CLASS_ARRAY, JS_CLASS_ARGUMENTS */
                void *ptr;              /* JS_CLASS_UINT8C_ARRAY..JS_CLASS_FLOAT64_ARRAY */
                int8_t *int8_ptr;       /* JS_CLASS_INT8_ARRAY */
                uint8_t *uint8_ptr;     /* JS_CLASS_UINT8_ARRAY, JS_CLASS_UINT8C_ARRAY */
                int16_t *int16_ptr;     /* JS_CLASS_INT16_ARRAY */
                uint16_t *uint16_ptr;   /* JS_CLASS_UINT16_ARRAY */
                int32_t *int32_ptr;     /* JS_CLASS_INT32_ARRAY */
                uint32_t *uint32_ptr;   /* JS_CLASS_UINT32_ARRAY */
                int64_t *int64_ptr;     /* JS_CLASS_INT64_ARRAY */
                uint64_t *uint64_ptr;   /* JS_CLASS_UINT64_ARRAY */
                float *float_ptr;       /* JS_CLASS_FLOAT32_ARRAY */
                double *double_ptr;     /* JS_CLASS_FLOAT64_ARRAY */
            } u;
            uint32_t count; /* <= 2^31-1. 0 for a detached typed array */
        } array;    /* 12/20 bytes */
        JSRegExp regexp;    /* JS_CLASS_REGEXP: 8/16 bytes */
        JSValue object_data;    /* for JS_SetObjectData(): 8/16/16 bytes */
    } u;
    /* byte sizes: 40/48/72 */
};

/** clang-extract: from quickjs.c:973:1  */
enum {
    __JS_ATOM_NULL = 0,
    JS_ATOM_null,
    JS_ATOM_false,
    JS_ATOM_true,
    JS_ATOM_if,
    JS_ATOM_else,
    JS_ATOM_return,
    JS_ATOM_var,
    JS_ATOM_this,
    JS_ATOM_delete,
    JS_ATOM_void,
    JS_ATOM_typeof,
    JS_ATOM_new,
    JS_ATOM_in,
    JS_ATOM_instanceof,
    JS_ATOM_do,
    JS_ATOM_while,
    JS_ATOM_for,
    JS_ATOM_break,
    JS_ATOM_continue,
    JS_ATOM_switch,
    JS_ATOM_case,
    JS_ATOM_default,
    JS_ATOM_throw,
    JS_ATOM_try,
    JS_ATOM_catch,
    JS_ATOM_finally,
    JS_ATOM_function,
    JS_ATOM_debugger,
    JS_ATOM_with,
    JS_ATOM_class,
    JS_ATOM_const,
    JS_ATOM_enum,
    JS_ATOM_export,
    JS_ATOM_extends,
    JS_ATOM_import,
    JS_ATOM_super,
    JS_ATOM_implements,
    JS_ATOM_interface,
    JS_ATOM_let,
    JS_ATOM_package,
    JS_ATOM_private,
    JS_ATOM_protected,
    JS_ATOM_public,
    JS_ATOM_static,
    JS_ATOM_yield,
    JS_ATOM_await,
    JS_ATOM_empty_string,
    JS_ATOM_length,
    JS_ATOM_fileName,
    JS_ATOM_lineNumber,
    JS_ATOM_message,
    JS_ATOM_cause,
    JS_ATOM_errors,
    JS_ATOM_stack,
    JS_ATOM_name,
    JS_ATOM_toString,
    JS_ATOM_toLocaleString,
    JS_ATOM_valueOf,
    JS_ATOM_eval,
    JS_ATOM_prototype,
    JS_ATOM_constructor,
    JS_ATOM_configurable,
    JS_ATOM_writable,
    JS_ATOM_enumerable,
    JS_ATOM_value,
    JS_ATOM_get,
    JS_ATOM_set,
    JS_ATOM_of,
    JS_ATOM___proto__,
    JS_ATOM_undefined,
    JS_ATOM_number,
    JS_ATOM_boolean,
    JS_ATOM_string,
    JS_ATOM_object,
    JS_ATOM_symbol,
    JS_ATOM_integer,
    JS_ATOM_unknown,
    JS_ATOM_arguments,
    JS_ATOM_callee,
    JS_ATOM_caller,
    JS_ATOM__eval_,
    JS_ATOM__ret_,
    JS_ATOM__var_,
    JS_ATOM__arg_var_,
    JS_ATOM__with_,
    JS_ATOM_lastIndex,
    JS_ATOM_target,
    JS_ATOM_index,
    JS_ATOM_input,
    JS_ATOM_defineProperties,
    JS_ATOM_apply,
    JS_ATOM_join,
    JS_ATOM_concat,
    JS_ATOM_split,
    JS_ATOM_construct,
    JS_ATOM_getPrototypeOf,
    JS_ATOM_setPrototypeOf,
    JS_ATOM_isExtensible,
    JS_ATOM_preventExtensions,
    JS_ATOM_has,
    JS_ATOM_deleteProperty,
    JS_ATOM_defineProperty,
    JS_ATOM_getOwnPropertyDescriptor,
    JS_ATOM_ownKeys,
    JS_ATOM_add,
    JS_ATOM_done,
    JS_ATOM_next,
    JS_ATOM_values,
    JS_ATOM_source,
    JS_ATOM_flags,
    JS_ATOM_global,
    JS_ATOM_unicode,
    JS_ATOM_raw,
    JS_ATOM_new_target,
    JS_ATOM_this_active_func,
    JS_ATOM_home_object,
    JS_ATOM_computed_field,
    JS_ATOM_static_computed_field,
    JS_ATOM_class_fields_init,
    JS_ATOM_brand,
    JS_ATOM_hash_constructor,
    JS_ATOM_as,
    JS_ATOM_from,
    JS_ATOM_meta,
    JS_ATOM__default_,
    JS_ATOM__star_,
    JS_ATOM_Module,
    JS_ATOM_then,
    JS_ATOM_resolve,
    JS_ATOM_reject,
    JS_ATOM_promise,
    JS_ATOM_proxy,
    JS_ATOM_revoke,
    JS_ATOM_async,
    JS_ATOM_exec,
    JS_ATOM_groups,
    JS_ATOM_indices,
    JS_ATOM_status,
    JS_ATOM_reason,
    JS_ATOM_globalThis,
    JS_ATOM_bigint,
    JS_ATOM_bigfloat,
    JS_ATOM_bigdecimal,
    JS_ATOM_roundingMode,
    JS_ATOM_maximumSignificantDigits,
    JS_ATOM_maximumFractionDigits,
    JS_ATOM_not_equal,
    JS_ATOM_timed_out,
    JS_ATOM_ok,
    JS_ATOM_toJSON,
    JS_ATOM_Object,
    JS_ATOM_Array,
    JS_ATOM_Error,
    JS_ATOM_Number,
    JS_ATOM_String,
    JS_ATOM_Boolean,
    JS_ATOM_Symbol,
    JS_ATOM_Arguments,
    JS_ATOM_Math,
    JS_ATOM_JSON,
    JS_ATOM_Date,
    JS_ATOM_Function,
    JS_ATOM_GeneratorFunction,
    JS_ATOM_ForInIterator,
    JS_ATOM_RegExp,
    JS_ATOM_ArrayBuffer,
    JS_ATOM_SharedArrayBuffer,
    JS_ATOM_Uint8ClampedArray,
    JS_ATOM_Int8Array,
    JS_ATOM_Uint8Array,
    JS_ATOM_Int16Array,
    JS_ATOM_Uint16Array,
    JS_ATOM_Int32Array,
    JS_ATOM_Uint32Array,
    JS_ATOM_BigInt64Array,
    JS_ATOM_BigUint64Array,
    JS_ATOM_Float32Array,
    JS_ATOM_Float64Array,
    JS_ATOM_DataView,
    JS_ATOM_BigInt,
    JS_ATOM_BigFloat,
    JS_ATOM_BigFloatEnv,
    JS_ATOM_BigDecimal,
    JS_ATOM_OperatorSet,
    JS_ATOM_Operators,
    JS_ATOM_Map,
    JS_ATOM_Set,
    JS_ATOM_WeakMap,
    JS_ATOM_WeakSet,
    JS_ATOM_Map_Iterator,
    JS_ATOM_Set_Iterator,
    JS_ATOM_Array_Iterator,
    JS_ATOM_String_Iterator,
    JS_ATOM_RegExp_String_Iterator,
    JS_ATOM_Generator,
    JS_ATOM_Proxy,
    JS_ATOM_Promise,
    JS_ATOM_PromiseResolveFunction,
    JS_ATOM_PromiseRejectFunction,
    JS_ATOM_AsyncFunction,
    JS_ATOM_AsyncFunctionResolve,
    JS_ATOM_AsyncFunctionReject,
    JS_ATOM_AsyncGeneratorFunction,
    JS_ATOM_AsyncGenerator,
    JS_ATOM_EvalError,
    JS_ATOM_RangeError,
    JS_ATOM_ReferenceError,
    JS_ATOM_SyntaxError,
    JS_ATOM_TypeError,
    JS_ATOM_URIError,
    JS_ATOM_InternalError,
    JS_ATOM_Private_brand,
    JS_ATOM_Symbol_toPrimitive,
    JS_ATOM_Symbol_iterator,
    JS_ATOM_Symbol_match,
    JS_ATOM_Symbol_matchAll,
    JS_ATOM_Symbol_replace,
    JS_ATOM_Symbol_search,
    JS_ATOM_Symbol_split,
    JS_ATOM_Symbol_toStringTag,
    JS_ATOM_Symbol_isConcatSpreadable,
    JS_ATOM_Symbol_hasInstance,
    JS_ATOM_Symbol_species,
    JS_ATOM_Symbol_unscopables,
    JS_ATOM_Symbol_asyncIterator,
    JS_ATOM_Symbol_operatorSet,
    JS_ATOM_END
};

/** clang-extract: from quickjs.c:997:1  */
enum OPCodeEnum {
    OP_invalid,
    OP_push_i32,
    OP_push_const,
    OP_fclosure,
    OP_push_atom_value,
    OP_private_symbol,
    OP_undefined,
    OP_null,
    OP_push_this,
    OP_push_false,
    OP_push_true,
    OP_object,
    OP_special_object,
    OP_rest,
    OP_drop,
    OP_nip,
    OP_nip1,
    OP_dup,
    OP_dup1,
    OP_dup2,
    OP_dup3,
    OP_insert2,
    OP_insert3,
    OP_insert4,
    OP_perm3,
    OP_perm4,
    OP_perm5,
    OP_swap,
    OP_swap2,
    OP_rot3l,
    OP_rot3r,
    OP_rot4l,
    OP_rot5l,
    OP_call_constructor,
    OP_call,
    OP_tail_call,
    OP_call_method,
    OP_tail_call_method,
    OP_array_from,
    OP_apply,
    OP_return,
    OP_return_undef,
    OP_check_ctor_return,
    OP_check_ctor,
    OP_check_brand,
    OP_add_brand,
    OP_return_async,
    OP_throw,
    OP_throw_error,
    OP_eval,
    OP_apply_eval,
    OP_regexp,
    OP_get_super,
    OP_import,
    OP_check_var,
    OP_get_var_undef,
    OP_get_var,
    OP_put_var,
    OP_put_var_init,
    OP_put_var_strict,
    OP_get_ref_value,
    OP_put_ref_value,
    OP_define_var,
    OP_check_define_var,
    OP_define_func,
    OP_get_field,
    OP_get_field2,
    OP_put_field,
    OP_get_private_field,
    OP_put_private_field,
    OP_define_private_field,
    OP_get_array_el,
    OP_get_array_el2,
    OP_put_array_el,
    OP_get_super_value,
    OP_put_super_value,
    OP_define_field,
    OP_set_name,
    OP_set_name_computed,
    OP_set_proto,
    OP_set_home_object,
    OP_define_array_el,
    OP_append,
    OP_copy_data_properties,
    OP_define_method,
    OP_define_method_computed,
    OP_define_class,
    OP_define_class_computed,
    OP_get_loc,
    OP_put_loc,
    OP_set_loc,
    OP_get_arg,
    OP_put_arg,
    OP_set_arg,
    OP_get_var_ref,
    OP_put_var_ref,
    OP_set_var_ref,
    OP_set_loc_uninitialized,
    OP_get_loc_check,
    OP_put_loc_check,
    OP_put_loc_check_init,
    OP_get_loc_checkthis,
    OP_get_var_ref_check,
    OP_put_var_ref_check,
    OP_put_var_ref_check_init,
    OP_close_loc,
    OP_if_false,
    OP_if_true,
    OP_goto,
    OP_catch,
    OP_gosub,
    OP_ret,
    OP_nip_catch,
    OP_to_object,
    OP_to_propkey,
    OP_to_propkey2,
    OP_with_get_var,
    OP_with_put_var,
    OP_with_delete_var,
    OP_with_make_ref,
    OP_with_get_ref,
    OP_with_get_ref_undef,
    OP_make_loc_ref,
    OP_make_arg_ref,
    OP_make_var_ref_ref,
    OP_make_var_ref,
    OP_for_in_start,
    OP_for_of_start,
    OP_for_await_of_start,
    OP_for_in_next,
    OP_for_of_next,
    OP_iterator_check_object,
    OP_iterator_get_value_done,
    OP_iterator_close,
    OP_iterator_next,
    OP_iterator_call,
    OP_initial_yield,
    OP_yield,
    OP_yield_star,
    OP_async_yield_star,
    OP_await,
    OP_neg,
    OP_plus,
    OP_dec,
    OP_inc,
    OP_post_dec,
    OP_post_inc,
    OP_dec_loc,
    OP_inc_loc,
    OP_add_loc,
    OP_not,
    OP_lnot,
    OP_typeof,
    OP_delete,
    OP_delete_var,
    OP_mul,
    OP_div,
    OP_mod,
    OP_add,
    OP_sub,
    OP_pow,
    OP_shl,
    OP_sar,
    OP_shr,
    OP_lt,
    OP_lte,
    OP_gt,
    OP_gte,
    OP_instanceof,
    OP_in,
    OP_eq,
    OP_neq,
    OP_strict_eq,
    OP_strict_neq,
    OP_and,
    OP_xor,
    OP_or,
    OP_is_undefined_or_null,
    OP_private_in,
    OP_mul_pow10,
    OP_math_mod,
    OP_nop,
    OP_push_minus1,
    OP_push_0,
    OP_push_1,
    OP_push_2,
    OP_push_3,
    OP_push_4,
    OP_push_5,
    OP_push_6,
    OP_push_7,
    OP_push_i8,
    OP_push_i16,
    OP_push_const8,
    OP_fclosure8,
    OP_push_empty_string,
    OP_get_loc8,
    OP_put_loc8,
    OP_set_loc8,
    OP_get_loc0,
    OP_get_loc1,
    OP_get_loc2,
    OP_get_loc3,
    OP_put_loc0,
    OP_put_loc1,
    OP_put_loc2,
    OP_put_loc3,
    OP_set_loc0,
    OP_set_loc1,
    OP_set_loc2,
    OP_set_loc3,
    OP_get_arg0,
    OP_get_arg1,
    OP_get_arg2,
    OP_get_arg3,
    OP_put_arg0,
    OP_put_arg1,
    OP_put_arg2,
    OP_put_arg3,
    OP_set_arg0,
    OP_set_arg1,
    OP_set_arg2,
    OP_set_arg3,
    OP_get_var_ref0,
    OP_get_var_ref1,
    OP_get_var_ref2,
    OP_get_var_ref3,
    OP_put_var_ref0,
    OP_put_var_ref1,
    OP_put_var_ref2,
    OP_put_var_ref3,
    OP_set_var_ref0,
    OP_set_var_ref1,
    OP_set_var_ref2,
    OP_set_var_ref3,
    OP_get_length,
    OP_if_false8,
    OP_if_true8,
    OP_goto8,
    OP_goto16,
    OP_call0,
    OP_call1,
    OP_call2,
    OP_call3,
    OP_is_undefined,
    OP_is_null,
    OP_typeof_is_undefined,
    OP_typeof_is_function,
    OP_COUNT,
    OP_TEMP_START = OP_nop + 1,
    OP___dummy = OP_TEMP_START - 1,
    OP_enter_scope,
    OP_leave_scope,
    OP_label,
    OP_scope_get_var_undef,
    OP_scope_get_var,
    OP_scope_put_var,
    OP_scope_delete_var,
    OP_scope_make_ref,
    OP_scope_get_ref,
    OP_scope_put_var_init,
    OP_scope_get_var_checkthis,
    OP_scope_get_private_field,
    OP_scope_get_private_field2,
    OP_scope_put_private_field,
    OP_scope_in_private_field,
    OP_get_field_opt_chain,
    OP_get_array_el_opt_chain,
    OP_set_class_name,
    OP_line_num,
    OP_TEMP_END
};

/** clang-extract: from quickjs.c:1022:1  */
static void JS_FreeAtomStruct(JSRuntime *rt, JSAtomStruct *p);

/** clang-extract: from quickjs.c:1140:1  */
static JSProperty *add_property(JSContext *ctx,
                                JSObject *p, JSAtom prop, int prop_flags);

/** clang-extract: from quickjs.c:1173:1  */
JSValue JS_ThrowOutOfMemory(JSContext *ctx);

/** clang-extract: from quickjs.c:1249:1  */
static void js_free_shape(JSRuntime *rt, JSShape *sh);

/** clang-extract: from quickjs.c:1272:1  */
static void add_gc_object(JSRuntime *rt, JSGCObjectHeader *h,
                          JSGCObjectTypeEnum type);

/** clang-extract: from quickjs.c:1274:1  */
static void remove_gc_object(JSGCObjectHeader *h);

/** clang-extract: from quickjs.c:1289:1  */
static void js_trigger_gc(JSRuntime *rt, size_t size)
{
    BOOL force_gc;
#ifdef FORCE_GC_AT_MALLOC
    force_gc = TRUE;
#else
    force_gc = ((rt->malloc_state.malloc_size + size) >
                rt->malloc_gc_threshold);
#endif
    if (force_gc) {
#ifdef DUMP_GC
        printf("GC: size=%" PRIu64 "\n",
               (uint64_t)rt->malloc_state.malloc_size);
#endif
        JS_RunGC(rt);
        rt->malloc_gc_threshold = rt->malloc_state.malloc_size +
            (rt->malloc_state.malloc_size >> 1);
    }
}

/** clang-extract: from quickjs.c:1314:1  */
void *js_malloc_rt(JSRuntime *rt, size_t size)
{
    return rt->mf.js_malloc(&rt->malloc_state, size);
}

/** clang-extract: from quickjs.c:1319:1  */
void js_free_rt(JSRuntime *rt, void *ptr)
{
    rt->mf.js_free(&rt->malloc_state, ptr);
}

/** clang-extract: from quickjs.c:1324:1  */
void *js_realloc_rt(JSRuntime *rt, void *ptr, size_t size)
{
    return rt->mf.js_realloc(&rt->malloc_state, ptr, size);
}

/** clang-extract: from quickjs.c:1334:1  */
void *js_mallocz_rt(JSRuntime *rt, size_t size)
{
    void *ptr;
    ptr = js_malloc_rt(rt, size);
    if (!ptr)
        return NULL;
    return memset(ptr, 0, size);
}

/** clang-extract: from quickjs.c:1351:1  */
void *js_malloc(JSContext *ctx, size_t size)
{
    void *ptr;
    ptr = js_malloc_rt(ctx->rt, size);
    if (unlikely(!ptr)) {
        JS_ThrowOutOfMemory(ctx);
        return NULL;
    }
    return ptr;
}

/** clang-extract: from quickjs.c:1374:1  */
void js_free(JSContext *ctx, void *ptr)
{
    js_free_rt(ctx->rt, ptr);
}

/** clang-extract: from quickjs.c:1380:1  */
void *js_realloc(JSContext *ctx, void *ptr, size_t size)
{
    void *ret;
    ret = js_realloc_rt(ctx->rt, ptr, size);
    if (unlikely(!ret && size != 0)) {
        JS_ThrowOutOfMemory(ctx);
        return NULL;
    }
    return ret;
}

/** clang-extract: from quickjs.c:1886:1  */
static inline JSAtomStruct *atom_set_free(uint32_t v)
{
    return (JSAtomStruct *)(((uintptr_t)v << 1) | 1);
}

#define JS_ATOM_TAG_INT (1U << 31)
/** clang-extract: from quickjs.c:2403:1  */
static inline BOOL __JS_AtomIsConst(JSAtom v)
{
#if defined(DUMP_LEAKS) && DUMP_LEAKS > 1
        return (int32_t)v <= 0;
#else
        return (int32_t)v < JS_ATOM_END;
#endif
}

/** clang-extract: from quickjs.c:2412:1  */
static inline BOOL __JS_AtomIsTaggedInt(JSAtom v)
{
    return (v & JS_ATOM_TAG_INT) != 0;
}

/** clang-extract: from quickjs.c:2422:1  */
static inline uint32_t __JS_AtomToUInt32(JSAtom atom)
{
    return atom & ~JS_ATOM_TAG_INT;
}

/** clang-extract: from quickjs.c:2633:1  */
JSAtom JS_DupAtom(JSContext *ctx, JSAtom v)
{
    JSRuntime *rt;
    JSAtomStruct *p;

    if (!__JS_AtomIsConst(v)) {
        rt = ctx->rt;
        p = rt->atom_array[v];
        p->header.ref_count++;
    }
    return v;
}

/** clang-extract: from quickjs.c:2893:1  */
static void JS_FreeAtomStruct(JSRuntime *rt, JSAtomStruct *p)
{
#if 0   /* JS_ATOM_NULL is not refcounted: __JS_AtomIsConst() includes 0 */
    if (unlikely(i == JS_ATOM_NULL)) {
        p->header.ref_count = INT32_MAX / 2;
        return;
    }
#endif
    uint32_t i = p->hash_next;  /* atom_index */
    if (p->atom_type != JS_ATOM_TYPE_SYMBOL) {
        JSAtomStruct *p0, *p1;
        uint32_t h0;

        h0 = p->hash & (rt->atom_hash_size - 1);
        i = rt->atom_hash[h0];
        p1 = rt->atom_array[i];
        if (p1 == p) {
            rt->atom_hash[h0] = p1->hash_next;
        } else {
            for(;;) {
                assert(i != 0);
                p0 = p1;
                i = p1->hash_next;
                p1 = rt->atom_array[i];
                if (p1 == p) {
                    p0->hash_next = p1->hash_next;
                    break;
                }
            }
        }
    }
    /* insert in free atom list */
    rt->atom_array[i] = atom_set_free(rt->atom_free_index);
    rt->atom_free_index = i;
    /* free the string structure */
#ifdef DUMP_LEAKS
    list_del(&p->link);
#endif
    js_free_rt(rt, p);
    rt->atom_count--;
    assert(rt->atom_count >= 0);
}

/** clang-extract: from quickjs.c:2936:1  */
static void __JS_FreeAtom(JSRuntime *rt, uint32_t i)
{
    JSAtomStruct *p;

    p = rt->atom_array[i];
    if (--p->header.ref_count > 0)
        return;
    JS_FreeAtomStruct(rt, p);
}

#define ATOM_GET_STR_BUF_SIZE 64
/** clang-extract: from quickjs.c:3094:1  */
static JSValue __JS_AtomToValue(JSContext *ctx, JSAtom atom, BOOL force_string)
{
    char buf[ATOM_GET_STR_BUF_SIZE];

    if (__JS_AtomIsTaggedInt(atom)) {
        snprintf(buf, sizeof(buf), "%u", __JS_AtomToUInt32(atom));
        return JS_NewString(ctx, buf);
    } else {
        JSRuntime *rt = ctx->rt;
        JSAtomStruct *p;
        assert(atom < rt->atom_size);
        p = rt->atom_array[atom];
        if (p->atom_type == JS_ATOM_TYPE_STRING) {
            goto ret_string;
        } else if (force_string) {
            if (p->len == 0 && p->is_wide_char != 0) {
                /* no description string */
                p = rt->atom_array[JS_ATOM_empty_string];
            }
        ret_string:
            return JS_DupValue(ctx, JS_MKPTR(JS_TAG_STRING, p));
        } else {
            return JS_DupValue(ctx, JS_MKPTR(JS_TAG_SYMBOL, p));
        }
    }
}

/** clang-extract: from quickjs.c:3126:1  */
JSValue JS_AtomToString(JSContext *ctx, JSAtom atom)
{
    return __JS_AtomToValue(ctx, atom, TRUE);
}

/** clang-extract: from quickjs.c:3259:1  */
void JS_FreeAtomRT(JSRuntime *rt, JSAtom v)
{
    if (!__JS_AtomIsConst(v))
        __JS_FreeAtom(rt, v);
}

/** clang-extract: from quickjs.c:4267:1  */
static inline size_t get_shape_size(size_t hash_size, size_t prop_size)
{
    return hash_size * sizeof(uint32_t) + sizeof(JSShape) +
        prop_size * sizeof(JSShapeProperty);
}

/** clang-extract: from quickjs.c:4273:1  */
static inline JSShape *get_shape_from_alloc(void *sh_alloc, size_t hash_size)
{
    return (JSShape *)(void *)((uint32_t *)sh_alloc + hash_size);
}

/** clang-extract: from quickjs.c:4278:1  */
static inline uint32_t *prop_hash_end(JSShape *sh)
{
    return (uint32_t *)sh;
}

/** clang-extract: from quickjs.c:4283:1  */
static inline void *get_alloc_from_shape(JSShape *sh)
{
    return prop_hash_end(sh) - ((intptr_t)sh->prop_hash_mask + 1);
}

/** clang-extract: from quickjs.c:4288:1  */
static inline JSShapeProperty *get_shape_prop(JSShape *sh)
{
    return sh->prop;
}

/** clang-extract: from quickjs.c:4306:1  */
static uint32_t shape_hash(uint32_t h, uint32_t val)
{
    return (h + val) * 0x9e370001;
}

/** clang-extract: from quickjs.c:4312:1  */
static uint32_t get_shape_hash(uint32_t h, int hash_bits)
{
    return h >> (32 - hash_bits);
}

/** clang-extract: from quickjs.c:4317:1  */
static uint32_t shape_initial_hash(JSObject *proto)
{
    uint32_t h;
    h = shape_hash(1, (uintptr_t)proto);
    if (sizeof(proto) > 4)
        h = shape_hash(h, (uint64_t)(uintptr_t)proto >> 32);
    return h;
}

/** clang-extract: from quickjs.c:4326:1  */
static int resize_shape_hash(JSRuntime *rt, int new_shape_hash_bits)
{
    int new_shape_hash_size, i;
    uint32_t h;
    JSShape **new_shape_hash, *sh, *sh_next;

    new_shape_hash_size = 1 << new_shape_hash_bits;
    new_shape_hash = js_mallocz_rt(rt, sizeof(rt->shape_hash[0]) *
                                   new_shape_hash_size);
    if (!new_shape_hash)
        return -1;
    for(i = 0; i < rt->shape_hash_size; i++) {
        for(sh = rt->shape_hash[i]; sh != NULL; sh = sh_next) {
            sh_next = sh->shape_hash_next;
            h = get_shape_hash(sh->hash, new_shape_hash_bits);
            sh->shape_hash_next = new_shape_hash[h];
            new_shape_hash[h] = sh;
        }
    }
    js_free_rt(rt, rt->shape_hash);
    rt->shape_hash_bits = new_shape_hash_bits;
    rt->shape_hash_size = new_shape_hash_size;
    rt->shape_hash = new_shape_hash;
    return 0;
}

/** clang-extract: from quickjs.c:4352:1  */
static void js_shape_hash_link(JSRuntime *rt, JSShape *sh)
{
    uint32_t h;
    h = get_shape_hash(sh->hash, rt->shape_hash_bits);
    sh->shape_hash_next = rt->shape_hash[h];
    rt->shape_hash[h] = sh;
    rt->shape_hash_count++;
}

/** clang-extract: from quickjs.c:4361:1  */
static void js_shape_hash_unlink(JSRuntime *rt, JSShape *sh)
{
    uint32_t h;
    JSShape **psh;

    h = get_shape_hash(sh->hash, rt->shape_hash_bits);
    psh = &rt->shape_hash[h];
    while (*psh != sh)
        psh = &(*psh)->shape_hash_next;
    *psh = sh->shape_hash_next;
    rt->shape_hash_count--;
}

/** clang-extract: from quickjs.c:4375:1  */
static no_inline JSShape *js_new_shape2(JSContext *ctx, JSObject *proto,
                                        int hash_size, int prop_size)
{
    JSRuntime *rt = ctx->rt;
    void *sh_alloc;
    JSShape *sh;

    /* resize the shape hash table if necessary */
    if (2 * (rt->shape_hash_count + 1) > rt->shape_hash_size) {
        resize_shape_hash(rt, rt->shape_hash_bits + 1);
    }

    sh_alloc = js_malloc(ctx, get_shape_size(hash_size, prop_size));
    if (!sh_alloc)
        return NULL;
    sh = get_shape_from_alloc(sh_alloc, hash_size);
    sh->header.ref_count = 1;
    add_gc_object(rt, &sh->header, JS_GC_OBJ_TYPE_SHAPE);
    if (proto)
        JS_DupValue(ctx, JS_MKPTR(JS_TAG_OBJECT, proto));
    sh->proto = proto;
    memset(prop_hash_end(sh) - hash_size, 0, sizeof(prop_hash_end(sh)[0]) *
           hash_size);
    sh->prop_hash_mask = hash_size - 1;
    sh->prop_size = prop_size;
    sh->prop_count = 0;
    sh->deleted_prop_count = 0;

    /* insert in the hash table */
    sh->hash = shape_initial_hash(proto);
    sh->is_hashed = TRUE;
    sh->has_small_array_index = FALSE;
    js_shape_hash_link(ctx->rt, sh);
    return sh;
}

/** clang-extract: from quickjs.c:4411:1  */
static JSShape *js_new_shape(JSContext *ctx, JSObject *proto)
{
    return js_new_shape2(ctx, proto, JS_PROP_INITIAL_HASH_SIZE,
                         JS_PROP_INITIAL_SIZE);
}

/** clang-extract: from quickjs.c:4419:1  */
static JSShape *js_clone_shape(JSContext *ctx, JSShape *sh1)
{
    JSShape *sh;
    void *sh_alloc, *sh_alloc1;
    size_t size;
    JSShapeProperty *pr;
    uint32_t i, hash_size;

    hash_size = sh1->prop_hash_mask + 1;
    size = get_shape_size(hash_size, sh1->prop_size);
    sh_alloc = js_malloc(ctx, size);
    if (!sh_alloc)
        return NULL;
    sh_alloc1 = get_alloc_from_shape(sh1);
    memcpy(sh_alloc, sh_alloc1, size);
    sh = get_shape_from_alloc(sh_alloc, hash_size);
    sh->header.ref_count = 1;
    add_gc_object(ctx->rt, &sh->header, JS_GC_OBJ_TYPE_SHAPE);
    sh->is_hashed = FALSE;
    if (sh->proto) {
        JS_DupValue(ctx, JS_MKPTR(JS_TAG_OBJECT, sh->proto));
    }
    for(i = 0, pr = get_shape_prop(sh); i < sh->prop_count; i++, pr++) {
        JS_DupAtom(ctx, pr->atom);
    }
    return sh;
}

/** clang-extract: from quickjs.c:4447:1  */
static JSShape *js_dup_shape(JSShape *sh)
{
    sh->header.ref_count++;
    return sh;
}

/** clang-extract: from quickjs.c:4453:1  */
static void js_free_shape0(JSRuntime *rt, JSShape *sh)
{
    uint32_t i;
    JSShapeProperty *pr;

    assert(sh->header.ref_count == 0);
    if (sh->is_hashed)
        js_shape_hash_unlink(rt, sh);
    if (sh->proto != NULL) {
        JS_FreeValueRT(rt, JS_MKPTR(JS_TAG_OBJECT, sh->proto));
    }
    pr = get_shape_prop(sh);
    for(i = 0; i < sh->prop_count; i++) {
        JS_FreeAtomRT(rt, pr->atom);
        pr++;
    }
    remove_gc_object(&sh->header);
    js_free_rt(rt, get_alloc_from_shape(sh));
}

/** clang-extract: from quickjs.c:4473:1  */
static void js_free_shape(JSRuntime *rt, JSShape *sh)
{
    if (unlikely(--sh->header.ref_count <= 0)) {
        js_free_shape0(rt, sh);
    }
}

/** clang-extract: from quickjs.c:4487:1  */
static no_inline int resize_properties(JSContext *ctx, JSShape **psh,
                                       JSObject *p, uint32_t count)
{
    JSShape *sh;
    uint32_t new_size, new_hash_size, new_hash_mask, i;
    JSShapeProperty *pr;
    void *sh_alloc;
    intptr_t h;
    JSShape *old_sh;

    sh = *psh;
    new_size = max_int(count, sh->prop_size * 3 / 2);
    /* Reallocate prop array first to avoid crash or size inconsistency
       in case of memory allocation failure */
    if (p) {
        JSProperty *new_prop;
        new_prop = js_realloc(ctx, p->prop, sizeof(new_prop[0]) * new_size);
        if (unlikely(!new_prop))
            return -1;
        p->prop = new_prop;
    }
    new_hash_size = sh->prop_hash_mask + 1;
    while (new_hash_size < new_size)
        new_hash_size = 2 * new_hash_size;
    /* resize the property shapes. Using js_realloc() is not possible in
       case the GC runs during the allocation */
    old_sh = sh;
    sh_alloc = js_malloc(ctx, get_shape_size(new_hash_size, new_size));
    if (!sh_alloc)
        return -1;
    sh = get_shape_from_alloc(sh_alloc, new_hash_size);
    list_del(&old_sh->header.link);
    /* copy all the shape properties */
    memcpy(sh, old_sh,
           sizeof(JSShape) + sizeof(sh->prop[0]) * old_sh->prop_count);
    list_add_tail(&sh->header.link, &ctx->rt->gc_obj_list);

    if (new_hash_size != (sh->prop_hash_mask + 1)) {
        /* resize the hash table and the properties */
        new_hash_mask = new_hash_size - 1;
        sh->prop_hash_mask = new_hash_mask;
        memset(prop_hash_end(sh) - new_hash_size, 0,
               sizeof(prop_hash_end(sh)[0]) * new_hash_size);
        for(i = 0, pr = sh->prop; i < sh->prop_count; i++, pr++) {
            if (pr->atom != JS_ATOM_NULL) {
                h = ((uintptr_t)pr->atom & new_hash_mask);
                pr->hash_next = prop_hash_end(sh)[-h - 1];
                prop_hash_end(sh)[-h - 1] = i + 1;
            }
        }
    } else {
        /* just copy the previous hash table */
        memcpy(prop_hash_end(sh) - new_hash_size, prop_hash_end(old_sh) - new_hash_size,
               sizeof(prop_hash_end(sh)[0]) * new_hash_size);
    }
    js_free(ctx, get_alloc_from_shape(old_sh));
    *psh = sh;
    sh->prop_size = new_size;
    return 0;
}

/** clang-extract: from quickjs.c:4616:1  */
static int add_shape_property(JSContext *ctx, JSShape **psh,
                              JSObject *p, JSAtom atom, int prop_flags)
{
    JSRuntime *rt = ctx->rt;
    JSShape *sh = *psh;
    JSShapeProperty *pr, *prop;
    uint32_t hash_mask, new_shape_hash = 0;
    intptr_t h;

    /* update the shape hash */
    if (sh->is_hashed) {
        js_shape_hash_unlink(rt, sh);
        new_shape_hash = shape_hash(shape_hash(sh->hash, atom), prop_flags);
    }

    if (unlikely(sh->prop_count >= sh->prop_size)) {
        if (resize_properties(ctx, psh, p, sh->prop_count + 1)) {
            /* in case of error, reinsert in the hash table.
               sh is still valid if resize_properties() failed */
            if (sh->is_hashed)
                js_shape_hash_link(rt, sh);
            return -1;
        }
        sh = *psh;
    }
    if (sh->is_hashed) {
        sh->hash = new_shape_hash;
        js_shape_hash_link(rt, sh);
    }
    /* Initialize the new shape property.
       The object property at p->prop[sh->prop_count] is uninitialized */
    prop = get_shape_prop(sh);
    pr = &prop[sh->prop_count++];
    pr->atom = JS_DupAtom(ctx, atom);
    pr->flags = prop_flags;
    sh->has_small_array_index |= __JS_AtomIsTaggedInt(atom);
    /* add in hash table */
    hash_mask = sh->prop_hash_mask;
    h = atom & hash_mask;
    pr->hash_next = prop_hash_end(sh)[-h - 1];
    prop_hash_end(sh)[-h - 1] = sh->prop_count;
    return 0;
}

/** clang-extract: from quickjs.c:4662:1  */
static JSShape *find_hashed_shape_proto(JSRuntime *rt, JSObject *proto)
{
    JSShape *sh1;
    uint32_t h, h1;

    h = shape_initial_hash(proto);
    h1 = get_shape_hash(h, rt->shape_hash_bits);
    for(sh1 = rt->shape_hash[h1]; sh1 != NULL; sh1 = sh1->shape_hash_next) {
        if (sh1->hash == h &&
            sh1->proto == proto &&
            sh1->prop_count == 0) {
            return sh1;
        }
    }
    return NULL;
}

/** clang-extract: from quickjs.c:4681:1  */
static JSShape *find_hashed_shape_prop(JSRuntime *rt, JSShape *sh,
                                       JSAtom atom, int prop_flags)
{
    JSShape *sh1;
    uint32_t h, h1, i, n;

    h = sh->hash;
    h = shape_hash(h, atom);
    h = shape_hash(h, prop_flags);
    h1 = get_shape_hash(h, rt->shape_hash_bits);
    for(sh1 = rt->shape_hash[h1]; sh1 != NULL; sh1 = sh1->shape_hash_next) {
        /* we test the hash first so that the rest is done only if the
           shapes really match */
        if (sh1->hash == h &&
            sh1->proto == sh->proto &&
            sh1->prop_count == ((n = sh->prop_count) + 1)) {
            for(i = 0; i < n; i++) {
                if (unlikely(sh1->prop[i].atom != sh->prop[i].atom) ||
                    unlikely(sh1->prop[i].flags != sh->prop[i].flags))
                    goto next;
            }
            if (unlikely(sh1->prop[n].atom != atom) ||
                unlikely(sh1->prop[n].flags != prop_flags))
                goto next;
            return sh1;
        }
    next: ;
    }
    return NULL;
}

/** clang-extract: from quickjs.c:4757:1  */
static JSValue JS_NewObjectFromShape(JSContext *ctx, JSShape *sh, JSClassID class_id)
{
    JSObject *p;

    js_trigger_gc(ctx->rt, sizeof(JSObject));
    p = js_malloc(ctx, sizeof(JSObject));
    if (unlikely(!p))
        goto fail;
    p->class_id = class_id;
    p->extensible = TRUE;
    p->free_mark = 0;
    p->is_exotic = 0;
    p->fast_array = 0;
    p->is_constructor = 0;
    p->is_uncatchable_error = 0;
    p->tmp_mark = 0;
    p->is_HTMLDDA = 0;
    p->first_weak_ref = NULL;
    p->u.opaque = NULL;
    p->shape = sh;
    p->prop = js_malloc(ctx, sizeof(JSProperty) * sh->prop_size);
    if (unlikely(!p->prop)) {
        js_free(ctx, p);
    fail:
        js_free_shape(ctx->rt, sh);
        return JS_EXCEPTION;
    }

    switch(class_id) {
    case JS_CLASS_OBJECT:
        break;
    case JS_CLASS_ARRAY:
        {
            JSProperty *pr;
            p->is_exotic = 1;
            p->fast_array = 1;
            p->u.array.u.values = NULL;
            p->u.array.count = 0;
            p->u.array.u1.size = 0;
            /* the length property is always the first one */
            if (likely(sh == ctx->array_shape)) {
                pr = &p->prop[0];
            } else {
                /* only used for the first array */
                /* cannot fail */
                pr = add_property(ctx, p, JS_ATOM_length,
                                  JS_PROP_WRITABLE | JS_PROP_LENGTH);
            }
            pr->u.value = JS_NewInt32(ctx, 0);
        }
        break;
    case JS_CLASS_C_FUNCTION:
        p->prop[0].u.value = JS_UNDEFINED;
        break;
    case JS_CLASS_ARGUMENTS:
    case JS_CLASS_UINT8C_ARRAY:
    case JS_CLASS_INT8_ARRAY:
    case JS_CLASS_UINT8_ARRAY:
    case JS_CLASS_INT16_ARRAY:
    case JS_CLASS_UINT16_ARRAY:
    case JS_CLASS_INT32_ARRAY:
    case JS_CLASS_UINT32_ARRAY:
    case JS_CLASS_BIG_INT64_ARRAY:
    case JS_CLASS_BIG_UINT64_ARRAY:
    case JS_CLASS_FLOAT32_ARRAY:
    case JS_CLASS_FLOAT64_ARRAY:
        p->is_exotic = 1;
        p->fast_array = 1;
        p->u.array.u.ptr = NULL;
        p->u.array.count = 0;
        break;
    case JS_CLASS_DATAVIEW:
        p->u.array.u.ptr = NULL;
        p->u.array.count = 0;
        break;
    case JS_CLASS_NUMBER:
    case JS_CLASS_STRING:
    case JS_CLASS_BOOLEAN:
    case JS_CLASS_SYMBOL:
    case JS_CLASS_DATE:
    case JS_CLASS_BIG_INT:
#ifdef CONFIG_BIGNUM
    case JS_CLASS_BIG_FLOAT:
    case JS_CLASS_BIG_DECIMAL:
#endif
        p->u.object_data = JS_UNDEFINED;
        goto set_exotic;
    case JS_CLASS_REGEXP:
        p->u.regexp.pattern = NULL;
        p->u.regexp.bytecode = NULL;
        goto set_exotic;
    default:
    set_exotic:
        if (ctx->rt->class_array[class_id].exotic) {
            p->is_exotic = 1;
        }
        break;
    }
    p->header.ref_count = 1;
    add_gc_object(ctx->rt, &p->header, JS_GC_OBJ_TYPE_JS_OBJECT);
    return JS_MKPTR(JS_TAG_OBJECT, p);
}

/** clang-extract: from quickjs.c:4860:1  */
static JSObject *get_proto_obj(JSValueConst proto_val)
{
    if (JS_VALUE_GET_TAG(proto_val) != JS_TAG_OBJECT)
        return NULL;
    else
        return JS_VALUE_GET_OBJ(proto_val);
}

/** clang-extract: from quickjs.c:4869:1  */
JSValue JS_NewObjectProtoClass(JSContext *ctx, JSValueConst proto_val,
                               JSClassID class_id)
{
    JSShape *sh;
    JSObject *proto;

    proto = get_proto_obj(proto_val);
    sh = find_hashed_shape_proto(ctx->rt, proto);
    if (likely(sh)) {
        sh = js_dup_shape(sh);
    } else {
        sh = js_new_shape(ctx, proto);
        if (!sh)
            return JS_EXCEPTION;
    }
    return JS_NewObjectFromShape(ctx, sh, class_id);
}

/** clang-extract: from quickjs.c:4962:1  */
static void js_function_set_properties(JSContext *ctx, JSValueConst func_obj,
                                       JSAtom name, int len)
{
    /* ES6 feature non compatible with ES5.1: length is configurable */
    JS_DefinePropertyValue(ctx, func_obj, JS_ATOM_length, JS_NewInt32(ctx, len),
                           JS_PROP_CONFIGURABLE);
    JS_DefinePropertyValue(ctx, func_obj, JS_ATOM_name,
                           JS_AtomToString(ctx, name), JS_PROP_CONFIGURABLE);
}

/** clang-extract: from quickjs.c:5092:1  */
typedef struct JSCFunctionDataRecord {
    JSCFunctionData *func;
    uint8_t length;
    uint8_t data_len;
    uint16_t magic;
    JSValue data[0];
} JSCFunctionDataRecord;

/** clang-extract: from quickjs.c:5148:1  */

/** clang-extract: from quickjs.c:5603:1  */
static void add_gc_object(JSRuntime *rt, JSGCObjectHeader *h,
                          JSGCObjectTypeEnum type)
{
    h->mark = 0;
    h->gc_obj_type = type;
    list_add_tail(&h->link, &rt->gc_obj_list);
}

/** clang-extract: from quickjs.c:5611:1  */
static void remove_gc_object(JSGCObjectHeader *h)
{
    list_del(&h->link);
}

/** clang-extract: from quickjs.c:8054:1  */
static JSProperty *add_property(JSContext *ctx,
                                JSObject *p, JSAtom prop, int prop_flags)
{
    JSShape *sh, *new_sh;

    sh = p->shape;
    if (sh->is_hashed) {
        /* try to find an existing shape */
        new_sh = find_hashed_shape_prop(ctx->rt, sh, prop, prop_flags);
        if (new_sh) {
            /* matching shape found: use it */
            /*  the property array may need to be resized */
            if (new_sh->prop_size != sh->prop_size) {
                JSProperty *new_prop;
                new_prop = js_realloc(ctx, p->prop, sizeof(p->prop[0]) *
                                      new_sh->prop_size);
                if (!new_prop)
                    return NULL;
                p->prop = new_prop;
            }
            p->shape = js_dup_shape(new_sh);
            js_free_shape(ctx->rt, sh);
            return &p->prop[new_sh->prop_count - 1];
        } else if (sh->header.ref_count != 1) {
            /* if the shape is shared, clone it */
            new_sh = js_clone_shape(ctx, sh);
            if (!new_sh)
                return NULL;
            /* hash the cloned shape */
            new_sh->is_hashed = TRUE;
            js_shape_hash_link(ctx->rt, new_sh);
            js_free_shape(ctx->rt, p->shape);
            p->shape = new_sh;
        }
    }
    assert(p->shape->header.ref_count == 1);
    if (add_shape_property(ctx, &p->shape, p, prop, prop_flags))
        return NULL;
    return &p->prop[p->shape->prop_count - 1];
}

/** clang-extract: from quickjs.c:19012:1  */
typedef enum JSGeneratorStateEnum {
    JS_GENERATOR_STATE_SUSPENDED_START,
    JS_GENERATOR_STATE_SUSPENDED_YIELD,
    JS_GENERATOR_STATE_SUSPENDED_YIELD_STAR,
    JS_GENERATOR_STATE_EXECUTING,
    JS_GENERATOR_STATE_COMPLETED,
} JSGeneratorStateEnum;

/** clang-extract: from quickjs.c:19020:9  */
struct JSGeneratorData;

/** clang-extract: from quickjs.c:19335:1  */
typedef enum JSAsyncGeneratorStateEnum {
    JS_ASYNC_GENERATOR_STATE_SUSPENDED_START,
    JS_ASYNC_GENERATOR_STATE_SUSPENDED_YIELD,
    JS_ASYNC_GENERATOR_STATE_SUSPENDED_YIELD_STAR,
    JS_ASYNC_GENERATOR_STATE_EXECUTING,
    JS_ASYNC_GENERATOR_STATE_AWAITING_RETURN,
    JS_ASYNC_GENERATOR_STATE_COMPLETED,
} JSAsyncGeneratorStateEnum;

/** clang-extract: from quickjs.c:19354:9  */
struct JSAsyncGeneratorData;

/** clang-extract: from quickjs.c:40751:9  */
struct JSArrayIteratorData;

/** clang-extract: from quickjs.c:44352:9  */
struct JSRegExpStringIteratorData;

/** clang-extract: from quickjs.c:3499:1  */
struct JSMapRecord;

/** clang-extract: from quickjs.c:46974:1  */
typedef struct JSMapRecord {
    int ref_count; /* used during enumeration to avoid freeing the record */
    BOOL empty; /* TRUE if the record is deleted */
    struct JSMapState *map;
    struct JSMapRecord *next_weak_ref;
    struct list_head link;
    struct list_head hash_link;
    JSValue key;
    JSValue value;
} JSMapRecord;

/** clang-extract: from quickjs.c:46985:9  */
struct JSMapState;

/** clang-extract: from quickjs.c:47630:9  */
struct JSMapIteratorData;

/** clang-extract: from quickjs.c:47883:9  */
struct JSPromiseData;

/** clang-extract: from quickjs.c:47891:1  */
typedef struct JSPromiseFunctionDataResolved {
    int ref_count;
    BOOL already_resolved;
} JSPromiseFunctionDataResolved;

/** clang-extract: from quickjs.c:47896:9  */
struct JSPromiseFunctionData;

/** clang-extract: from quickjs.c:48922:9  */
struct JSAsyncFromSyncIteratorData;


#include <defs.h>

static __int64 __fastcall JS_NewCFunctionData(__int64 a1, __int64 a2, unsigned int a3, __int16 a4, int a5, _QWORD *a6)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // [rsp+8h] [rbp-50h]
  __int64 v17; // [rsp+10h] [rbp-48h]

  v8 = JS_NewObjectProtoClass(a1, *(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 80), 15LL);
  v17 = v9;
  v16 = v8;
  if ( (unsigned int)JS_IsException(v8, v9) )
    return v16;
  v11 = 0;
  v12 = js_malloc(a1, 16 * (a5 + 1LL));
  v13 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = a2;
    *(_BYTE *)(v12 + 8) = a3;
    *(_BYTE *)(v12 + 9) = a5;
    *(_WORD *)(v12 + 10) = a4;
    if ( a5 > 0 )
    {
      do
      {
        v14 = (_QWORD *)(v13 + 16 * (v11 + 1LL));
        *v14 = JS_DupValue(a1, *a6, a6[1]);
        v14[1] = v15;
        ++v11;
        a6 += 2;
      }
      while ( a5 != v11 );
    }
    JS_SetOpaque(v16, v17, v13);
    js_function_set_properties(a1, v16, v17, 47LL, a3);
    return v16;
  }
  else
  {
    JS_FreeValue(a1, v16, v17);
    return 0LL;
  }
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
    
    *(void **)(0xbabe0000) = JS_NewCFunctionData;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
