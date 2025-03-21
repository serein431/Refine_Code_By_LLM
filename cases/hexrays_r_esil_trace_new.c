#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __attribute_malloc__ __attribute__ ((__malloc__))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:37:1  */
typedef signed char __int8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:39:1  */
typedef signed short int __int16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

#define __S32_TYPE		int
#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#define __PID_T_TYPE		__S32_TYPE
/** clang-extract: from :135:1  */
__STD_TYPE __PID_T_TYPE __pid_t;

#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/types.h:97:1  */
typedef __pid_t pid_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:24:1  */
typedef __int8_t int8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:25:1  */
typedef __int16_t int16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

#define __SIZEOF_PTHREAD_MUTEX_T 40
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/thread-shared-types.h:49:1  */
typedef struct __pthread_internal_list
{
  struct __pthread_internal_list *__prev;
  struct __pthread_internal_list *__next;
} __pthread_list_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/struct_mutex.h:22:1  */
struct __pthread_mutex_s
{
  int __lock;
  unsigned int __count;
  int __owner;
#ifdef __x86_64__
  unsigned int __nusers;
#endif
  /* KIND must stay at this position in the structure to maintain
     binary compatibility with static initializers.  */
  int __kind;
#ifdef __x86_64__
  short __spins;
  short __elision;
  __pthread_list_t __list;
# define __PTHREAD_MUTEX_HAVE_PREV      1
#else
  unsigned int __nusers;
  __extension__ union
  {
    struct
    {
      short __espins;
      short __eelision;
# define __spins __elision_data.__espins
# define __elision __elision_data.__eelision
    } __elision_data;
    __pthread_slist_t __list;
  };
# define __PTHREAD_MUTEX_HAVE_PREV      0
#endif
};

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/pthreadtypes.h:67:1  */
typedef union
{
  struct __pthread_mutex_s __data;
  char __size[__SIZEOF_PTHREAD_MUTEX_T];
  long int __align;
} pthread_mutex_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define bool _Bool
#define ut64 uint64_t
#define st64 int64_t
#define ut32 uint32_t
#define ut16 uint16_t
#define st16 int16_t
#define ut8 uint8_t
#define st8 int8_t
#define R_DIRTY_VAR bool is_dirty
#define HAVE_PTRACE 1
#define USE_PTRACE_WRAP 1
/** clang-extract: from /usr/include/stdlib.h:539:1  */
extern void *malloc (size_t __size) __THROW __attribute_malloc__;

/** clang-extract: from /usr/include/stdlib.h:542:1  */
extern void *calloc (size_t __nmemb, size_t __size)
     __THROW __attribute_malloc__;

#define R_DEPRECATE
#define R2__UNIX__ 1
#define R_PRINTF_CHECK(fmt, dots) __attribute__ ((format (printf, fmt, dots)))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

/** clang-extract: from /usr/include/string.h:43:1  */
extern void *memcpy (void *__restrict __dest, const void *__restrict __src,
		     size_t __n) __THROW __nonnull ((1, 2));

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

/** clang-extract: from /src/radare2/libr/include/r_types.h:299:1  */
typedef int (*PrintfCallback)(const char *str, ...) R_PRINTF_CHECK(1, 2);

#define R_API __attribute__((visibility("default")))
#define R_NEW0(x) (x*)calloc(1,sizeof (x))
#define SDB_API __attribute__ ((visibility ("default")))
#define HtName_(name) name##PP
#define Ht_(name) ht_pp_##name
#define HT_(name) HtPP##name
#define KEY_TYPE void *
#define VALUE_TYPE void *
/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ls.h:11:1  */
typedef void (*SdbListFree)(void *ptr);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ls.h:12:1  */
typedef int (*SdbListComparator)(const void *a, const void *b);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ls.h:14:1  */
typedef struct ls_iter_t {
	void *data;
	struct ls_iter_t *n, *p;
} SdbListIter;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ls.h:19:1  */
typedef struct ls_t {
	size_t length;
	SdbListIter *head;
	SdbListIter *tail;
	SdbListFree free;
	SdbListComparator cmp;
	bool sorted;
} SdbList;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:57:1  */
typedef struct Ht_(kv) {
	KEY_TYPE key;
	VALUE_TYPE value;
	ut32 key_len;
	ut32 value_len;
} HT_(Kv);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:64:1  */
typedef void (*HT_(KvFreeFunc))(HT_(Kv) *);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:65:1  */
typedef KEY_TYPE (*HT_(DupKey))(const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:66:1  */
typedef VALUE_TYPE (*HT_(DupValue))(const VALUE_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:67:1  */
typedef ut32 (*HT_(CalcSizeK))(const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:68:1  */
typedef ut32 (*HT_(CalcSizeV))(const VALUE_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:69:1  */
typedef ut32 (*HT_(HashFunction))(const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:70:1  */
typedef int (*HT_(ListComparator))(const KEY_TYPE, const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:73:1  */
typedef struct Ht_(bucket_t) {
	HT_(Kv) *arr;
	ut32 count;
	ut32 size;
} HT_(Bucket);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:80:1  */
typedef struct Ht_(options_t) {
	HT_(ListComparator) cmp;   	// Function for comparing values. Returns 0 if eq.
	HT_(HashFunction) hashfn;  	// Function for hashing items in the hash table.
	HT_(DupKey) dupkey;		// Function for making a copy of key
	HT_(DupValue) dupvalue;  	// Function for making a copy of value
	HT_(CalcSizeK) calcsizeK;	// Function to determine the key's size
	HT_(CalcSizeV) calcsizeV;  	// Function to determine the value's size
	HT_(KvFreeFunc) freefn;  	// Function to free the keyvalue store
	size_t elem_size;		// Size of each HtKv element (useful for subclassing like SdbKv)
} HT_(Options);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:92:1  */
typedef struct Ht_(t) {
	HT_(Bucket) *table;  // Actual table.
	HT_(Options) opt;
	ut32 size;	  // size of the hash table in buckets.
	ut32 count;	  // number of stored elements.
	ut32 prime_idx;
} HtName_(Ht);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht.h:12:1  */
typedef struct sdb_kv {
	//sub of HtPPKv so we can cast safely
	HtPPKv base;
	ut32 cas;
	ut64 expire;
} SdbKv;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/dict.h:17:1  */
typedef void (*dict_freecb)(void *);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/dict.h:20:1  */
typedef struct {
	void **table;
	dict_freecb f;
	ut32 size;
} dict;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/dict.h:26:1  */
typedef dict SdbMini;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/cdb.h:19:1  */
struct cdb {
	char *map;   /* 0 if no map is available */
	int fd;      /* filedescriptor */
	ut32 size;   /* initialized if map is nonzero */
	ut32 loop;   /* number of hash slots searched under this key */
	ut32 khash;  /* initialized if loop is nonzero */
	ut32 kpos;   /* initialized if loop is nonzero */
	ut32 hpos;   /* initialized if loop is nonzero */
	ut32 hslots; /* initialized if loop is nonzero */
	ut32 dpos;   /* initialized if cdb_findnext() returns 1 */
	ut32 dlen;   /* initialized if cdb_findnext() returns 1 */
};

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/buffer.h:10:1  */
typedef int (*BufferOp)(int, const char *, int);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/buffer.h:12:1  */
typedef struct buffer {
	char *x;
	unsigned int p;
	unsigned int n;
	int fd;
	BufferOp op;
} buffer;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/cdb_make.h:11:1  */
struct cdb_hp;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/cdb_make.h:17:1  */
struct cdb_hplist;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/cdb_make.h:19:1  */
struct cdb_make {
	char bspace[8192];
	char final[1024];
	ut32 count[256];
	ut32 start[256];
	struct cdb_hplist *head;
	struct cdb_hp *split; /* includes space for hash */
	struct cdb_hp *hash;
	ut32 numentries;
	ut32 memsize;
	buffer b;
	ut32 pos;
	int fd;
};

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/sdb.h:103:1  */
typedef int (*GperfForeachCallback)(void *user, const char *k, const char *v);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/sdb.h:104:1  */
typedef struct sdb_gperf_t {
	const char *name;
	const char *(*get)(const char *k);
	unsigned int *(*hash)(const char *k);
	bool (*foreach)(GperfForeachCallback cb, void *user);
} SdbGperf;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/sdb.h:111:1  */
typedef struct sdb_t {
	char *dir; // path+name
	char *path;
	char *name;
	int fd;
	int refs; // reference counter
	int lock;
	int journal;
	struct cdb db;
	struct cdb_make m;
	HtPP *ht;
	ut32 eod;
	ut32 pos;
	SdbGperf *gp;
	int fdump;
	char *ndump;
	ut64 expire;
	ut64 last; // timestamp of last change
	int options;
	int ns_lock; // TODO: merge into options?
	SdbList *ns;
	SdbList *hooks;
	SdbKv tmpkv;
	ut32 depth;
	bool timestamped;
	SdbMini mht;
} Sdb;

/** clang-extract: from /src/radare2/libr/include/r_list.h:12:1  */
typedef void (*RListFree)(void *ptr);

/** clang-extract: from /src/radare2/libr/include/r_list.h:14:1  */
typedef struct r_list_iter_t {
	void *data;
	struct r_list_iter_t *n, *p;
} RListIter;

/** clang-extract: from /src/radare2/libr/include/r_list.h:19:1  */
typedef struct r_list_t {
	RListIter *head;
	RListIter *tail;
	RListFree free;
	int length;
	bool sorted;
} RList;

/** clang-extract: from /src/radare2/libr/include/r_list.h:33:1  */
typedef int (*RListComparator)(const void *a, const void *b);

/** clang-extract: from /src/radare2/libr/include/r_skiplist.h:19:1  */
typedef struct r_skiplist_node_t {
	void *data;	// pointer to the value
	struct r_skiplist_node_t **forward; // forward pointer
} RSkipListNode;

/** clang-extract: from /src/radare2/libr/include/r_skiplist.h:24:1  */
typedef struct r_skiplist_t {
	RSkipListNode *head;	// list header
	int list_level; // current level of the list.
	int size;
	RListFree freefn;
	RListComparator compare;
} RSkipList;

#define R_ATOMIC_BOOL int
#define R_TH_LOCK_T pthread_mutex_t
/** clang-extract: from /src/radare2/libr/include/r_th.h:136:1  */
typedef enum r_th_lock_type_t {
	R_TH_LOCK_TYPE_STATIC = 0,
	R_TH_LOCK_TYPE_HEAP,
} RThreadLockType;

/** clang-extract: from /src/radare2/libr/include/r_th.h:141:1  */
typedef struct r_th_lock_t {
	R_ATOMIC_BOOL activating;
#if 1
	bool active;
	RThreadLockType type;
#else
	struct {
		bool active : 1;
		RThreadLockType type : 7;
	};
#endif
	R_TH_LOCK_T lock;
} RThreadLock;

#undef HtName_
#undef Ht_
#undef HT_
#undef KEY_TYPE
#undef VALUE_TYPE
#define HtName_(name) name##UP
#define Ht_(name) ht_up_##name
#define HT_(name) HtUP##name
#define KEY_TYPE ut64
#define VALUE_TYPE void *
/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:57:1  */
typedef struct Ht_(kv) {
	KEY_TYPE key;
	VALUE_TYPE value;
	ut32 key_len;
	ut32 value_len;
} HT_(Kv);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:64:1  */
typedef void (*HT_(KvFreeFunc))(HT_(Kv) *);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:65:1  */
typedef KEY_TYPE (*HT_(DupKey))(const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:66:1  */
typedef VALUE_TYPE (*HT_(DupValue))(const VALUE_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:67:1  */
typedef ut32 (*HT_(CalcSizeK))(const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:68:1  */
typedef ut32 (*HT_(CalcSizeV))(const VALUE_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:69:1  */
typedef ut32 (*HT_(HashFunction))(const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:70:1  */
typedef int (*HT_(ListComparator))(const KEY_TYPE, const KEY_TYPE);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:73:1  */
typedef struct Ht_(bucket_t) {
	HT_(Kv) *arr;
	ut32 count;
	ut32 size;
} HT_(Bucket);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:80:1  */
typedef struct Ht_(options_t) {
	HT_(ListComparator) cmp;   	// Function for comparing values. Returns 0 if eq.
	HT_(HashFunction) hashfn;  	// Function for hashing items in the hash table.
	HT_(DupKey) dupkey;		// Function for making a copy of key
	HT_(DupValue) dupvalue;  	// Function for making a copy of value
	HT_(CalcSizeK) calcsizeK;	// Function to determine the key's size
	HT_(CalcSizeV) calcsizeV;  	// Function to determine the value's size
	HT_(KvFreeFunc) freefn;  	// Function to free the keyvalue store
	size_t elem_size;		// Size of each HtKv element (useful for subclassing like SdbKv)
} HT_(Options);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_inc.h:92:1  */
typedef struct Ht_(t) {
	HT_(Bucket) *table;  // Actual table.
	HT_(Options) opt;
	ut32 size;	  // size of the hash table in buckets.
	ut32 count;	  // number of stored elements.
	ut32 prime_idx;
} HtName_(Ht);

/** clang-extract: from :18:1  */
SDB_API HtName_(Ht)* Ht_(new)(HT_(DupValue) valdup, HT_(KvFreeFunc) pair_free, HT_(CalcSizeV) valueSize);

#define R_LOG_ORIGIN __FUNCTION__
/** clang-extract: from /src/radare2/libr/include/r_util/r_log.h:29:1  */
typedef enum r_log_level {
	R_LOG_LEVEL_FATAL = 0, // This will call r_sys_breakpoint() and trap the process for debugging!
	R_LOG_LEVEL_ERROR = 1,
	R_LOG_LEVEL_INFO = 2,
	R_LOG_LEVEL_WARN = 3,
	R_LOG_LEVEL_TODO = 4,
	R_LOG_LEVEL_DEBUG = 5,
	R_LOG_LEVEL_LAST = 6,
} RLogLevel;

/** clang-extract: from /src/radare2/libr/include/r_util/r_log.h:39:1  */
typedef bool (*RLogCallback)(void *user, int type, const char *origin, const char *msg);

/** clang-extract: from :64:1  */
R_API bool r_log_match(int level, const char *origin);

/** clang-extract: from :65:1  */
R_API void r_log_message(RLogLevel level, const char *origin, const char *func, int line, const char *fmt, ...);

#define R_LOG_ERROR(f,...) if (r_log_match (R_LOG_LEVEL_ERROR, R_LOG_ORIGIN)) {r_log_message (R_LOG_LEVEL_ERROR, R_LOG_ORIGIN, __FILE__, __LINE__, f, ##__VA_ARGS__);}
/** clang-extract: from :12:1  */
R_API void r_assert_log(RLogLevel level, const char *origin, const char *fmt, ...) R_PRINTF_CHECK(3, 4);

#define R_FUNCTION ((const char*) (__func__))
#define H_LOG_(loglevel, fmt, ...) r_assert_log (loglevel, R_LOG_ORIGIN, fmt, __VA_ARGS__)
#define r_return_val_if_fail(expr, val) \
	do { \
		if (!(expr)) { \
			H_LOG_ (R_LOG_LEVEL_WARN, "%s: assertion '%s' failed (line %d)", R_FUNCTION, #expr, __LINE__); \
			return (val); \
		} \
	} while (0)
/** clang-extract: from /src/radare2/libr/include/r_vector.h:41:1  */
typedef void (*RVectorFree)(void *e, void *user);

/** clang-extract: from /src/radare2/libr/include/r_vector.h:44:1  */
typedef struct r_vector_t {
	void *a;
	size_t len;
	size_t capacity;
	size_t elem_size;
	RVectorFree free;
	void *free_user;
} RVector;

/** clang-extract: from /src/radare2/libr/include/r_vector.h:54:1  */
typedef struct r_pvector_t { RVector v; } RPVector;

/** clang-extract: from :73:1  */
R_API void r_vector_free(RVector *vec);

/** clang-extract: from /src/radare2/libr/include/r_util/r_event.h:13:1  */
typedef struct r_event_t {
	void *user;
	bool incall;
	HtUP *callbacks;
	RVector all_callbacks;
	int next_handle;
} REvent;

/** clang-extract: from /src/radare2/libr/include/r_util/r_itv.h:13:1  */
typedef struct r_interval_t {
	ut64 addr;
	ut64 size;
} RInterval;

/** clang-extract: from /src/radare2/libr/include/r_util/r_rbtree.h:19:1  */
typedef struct r_rb_node_t {
	struct r_rb_node_t *parent;
	struct r_rb_node_t *child[2];
	bool red;
} RBNode;

/** clang-extract: from /src/radare2/libr/include/r_util/r_rbtree.h:25:1  */
typedef RBNode* RBTree;

/** clang-extract: from /src/radare2/libr/include/r_util/r_new_rbtree.h:41:1  */
typedef struct r_crbtree_node {
	struct r_crbtree_node *link[2];
	struct r_crbtree_node *parent;
	ut32 red;
	void *data;
} RRBNode;

/** clang-extract: from /src/radare2/libr/include/r_util/r_new_rbtree.h:49:1  */
typedef void (*RRBFree) (void *data);

/** clang-extract: from /src/radare2/libr/include/r_util/r_new_rbtree.h:51:1  */
typedef struct r_crbtree_t {
	RRBNode *root;
	size_t size;
	RRBFree free;
} RRBTree;

/** clang-extract: from /src/radare2/libr/include/r_util/r_intervaltree.h:26:1  */
typedef struct r_interval_node_t {
	RBNode node;
	ut64 start; // inclusive, key of the node
	ut64 end; // may be inclusive or exclusive, this is only determined by how they are queried
	ut64 max_end; // augmented value, maximum end of this node and all of its children
	void *data;
} RIntervalNode;

/** clang-extract: from /src/radare2/libr/include/r_util/r_intervaltree.h:34:1  */
typedef void (*RIntervalNodeFree)(void *data);

/** clang-extract: from /src/radare2/libr/include/r_util/r_intervaltree.h:36:1  */
typedef struct r_interval_tree_t {
	RIntervalNode *root;
	RIntervalNodeFree free;
} RIntervalTree;

/** clang-extract: from /src/radare2/libr/include/r_util/r_buf.h:15:1  */
typedef struct r_buf_t RBuffer;

#define R_NUMCALC_STRSZ 1024
/** clang-extract: from /src/radare2/libr/include/r_util/r_num.h:10:1  */
typedef struct {
	double d;
	ut64 n;
} RNumCalcValue;

/** clang-extract: from /src/radare2/libr/include/r_util/r_num.h:27:1  */
typedef enum {
	RNCNAME, RNCNUMBER, RNCEND, RNCINC, RNCDEC,
	RNCLT, RNCGT, // comparison operators
	RNCPLUS='+', RNCMINUS='-', RNCMUL='*', RNCDIV='/', RNCMOD='%',
	RNCNEG='~', RNCAND='&', RNCOR='|', RNCXOR='^',
	RNCPRINT=';', RNCASSIGN='=', RNCLEFTP='(', RNCRIGHTP=')',
	RNCSHL='<', RNCSHR = '>', RNCROL = '#', RNCROR = '$',
} RNumCalcToken;

/** clang-extract: from /src/radare2/libr/include/r_util/r_num.h:36:1  */
typedef struct r_num_calc_t {
	RNumCalcToken curr_tok;
	RNumCalcValue number_value;
	char string_value[R_NUMCALC_STRSZ];
	int errors;
	char oc;
	const char *calc_err; // rename to errstr
	int calc_i;
	const char *calc_buf;
	int calc_len;
	bool under_calc;
} RNumCalc;

/** clang-extract: from /src/radare2/libr/include/r_util/r_num.h:49:1  */
typedef struct r_num_t {
	ut64 (*callback)(struct r_num_t *userptr, const char *str, int *ok);
	const char *(*cb_from_value)(struct r_num_t *userptr, ut64 value, int *ok);
//	RNumCallback callback;
	ut64 value;
	double fvalue;
	void *userptr;
	int dbz; /// division by zero happened
	RNumCalc nc;
// R2_590 R_REF_TYPE
} RNum;

/** clang-extract: from /src/radare2/libr/include/r_util/r_stack.h:8:1  */
typedef void (*RStackFree)(void *ptr);

/** clang-extract: from /src/radare2/libr/include/r_util/r_stack.h:10:1  */
typedef struct r_stack_t {
	void **elems;
	int n_elems;
	int top;
	RStackFree free;
} RStack;

#define NULL ((void*)0)
/** clang-extract: from /src/radare2/libr/include/r_util/r_str.h:50:1  */
typedef struct r_charset_rune_t {
	ut8 *ch;
	ut8 *hx;
	struct r_charset_rune_t *left;
	struct r_charset_rune_t *right;
} RCharsetRune;

/** clang-extract: from /src/radare2/libr/include/r_util/r_str.h:57:1  */
typedef struct r_charset_t {
	bool loaded;
	Sdb *db;
	Sdb *db_char_to_hex;
	RCharsetRune *custom_charset;
	size_t encode_maxkeylen;
	size_t decode_maxkeylen;
} RCharset;

/** clang-extract: from /src/radare2/libr/include/r_util/r_str_constpool.h:18:1  */
typedef struct r_str_constpool_t {
	HtPP *ht;
} RStrConstPool;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios.h:23:1  */
typedef unsigned char	cc_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios.h:24:1  */
typedef unsigned int	speed_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios.h:25:1  */
typedef unsigned int	tcflag_t;

#define NCCS 32
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/termios-struct.h:24:1  */
struct termios
  {
    tcflag_t c_iflag;		/* input mode flags */
    tcflag_t c_oflag;		/* output mode flags */
    tcflag_t c_cflag;		/* control mode flags */
    tcflag_t c_lflag;		/* local mode flags */
    cc_t c_line;			/* line discipline */
    cc_t c_cc[NCCS];		/* control characters */
    speed_t c_ispeed;		/* input speed */
    speed_t c_ospeed;		/* output speed */
#define _HAVE_STRUCT_TERMIOS_C_ISPEED 1
#define _HAVE_STRUCT_TERMIOS_C_OSPEED 1
  };

#define R_CONS_GREP_WORDS 10
#define R_CONS_GREP_WORD_SIZE 64
#define R_CONS_GREP_TOKENS 64
/** clang-extract: from /src/radare2/libr/include/r_cons.h:70:1  */
typedef int (*RConsGetSize)(int *rows);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:71:1  */
typedef int (*RConsGetCursor)(int *rows);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:72:1  */
typedef bool (*RConsIsBreaked)(void);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:73:1  */
typedef void (*RConsFlush)(void);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:74:1  */
typedef void (*RConsGrepCallback)(const char *grep);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:76:1  */
typedef const char * const RCoreHelpMessage[];

/** clang-extract: from /src/radare2/libr/include/r_cons.h:79:1  */
typedef struct r_cons_bind_t {
	RConsGetSize get_size;
	RConsGetCursor get_cursor;
	PrintfCallback cb_printf;
	RConsIsBreaked is_breaked;
	RConsFlush cb_flush;
	RConsGrepCallback cb_grep;
} RConsBind;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:96:1  */
typedef struct r_cons_fd_pair {
	st16 fd_src; // target fd
	st16 fd_new; // output file
	st16 fd_bak; // backup of target fd in a new dupped fd
} RConsFdPair;

/** clang-extract: from :102:1  */
struct r_vec_RVecFdPairs_t {
    RConsFdPair *_start;
    RConsFdPair *_end;
    size_t _capacity;
};

/** clang-extract: from :102:1  */
typedef struct r_vec_RVecFdPairs_t RVecFdPairs;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:113:1  */
typedef struct r_cons_grep_t {
	char strings[R_CONS_GREP_WORDS][R_CONS_GREP_WORD_SIZE];
	int nstrings;
	char *str;
	int counter;
	bool charCounter;
	int less;
	bool hud;
	bool human;
	bool gron;
	bool json;
	char *json_path;
	int range_line;
	int line;
	int sort;
	int sort_uniq;
	int sort_row;
	bool sort_invert;
	int f_line; //first line
	int l_line; //last line
	int tokens[R_CONS_GREP_TOKENS];
	int tokens_used;
	int amp;
	int zoom;
	int zoomy; // if set then its scaled unproportionally
	int neg[R_CONS_GREP_WORDS];
	int begin[R_CONS_GREP_WORDS];
	int end[R_CONS_GREP_WORDS];
	bool xml;
	bool icase;
	bool ascart;
	bool code;
} RConsGrep;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:155:1  */
typedef struct rcolor_t {
	ut8 attr; // bold, italic, underline, ...
	ut8 a; // alpha ?
	ut8 r; // red
	ut8 g; // green
	ut8 b; // blue
	ut8 r2; // Background colors
	ut8 g2; // Only used when a &= ALPHA_FGBG
	ut8 b2;
	st8 id16; // Mapping to 16-color table
} RColor;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:167:1  */
typedef struct r_cons_palette_t {
	RColor b0x00;
	RColor b0x7f;
	RColor b0xff;
	RColor args;
	RColor bin;
	RColor btext;
	RColor call;
	RColor cjmp;
	RColor cmp;
	RColor hint;
	RColor comment;
	RColor usercomment;
	RColor creg;
	RColor flag;
	RColor fline;
	RColor floc;
	RColor flow;
	RColor flow2;
	RColor fname;
	RColor help;
	RColor input;
	RColor invalid;
	RColor jmp;
	RColor label;
	RColor math;
	RColor mov;
	RColor nop;
	RColor num;
	RColor offset;
	RColor other;
	RColor pop;
	RColor prompt;
	RColor bgprompt;
	RColor push;
	RColor crypto;
	RColor reg;
	RColor reset;
	RColor ret;
	RColor swi;
	RColor trap;
	RColor ucall;
	RColor ujmp;
	RColor ai_read;
	RColor ai_write;
	RColor ai_exec;
	RColor ai_seq;
	RColor ai_ascii;
	RColor gui_cflow;
	RColor gui_dataoffset;
	RColor gui_background;
	RColor gui_background2;
	RColor gui_border;
	RColor wordhl;
	RColor linehl;
	RColor var;
	RColor var_name;
	RColor var_type;
	RColor var_addr;
	RColor widget_bg;
	RColor widget_sel;

	/* Graph colors */
	RColor graph_box;
	RColor graph_box2;
	RColor graph_box3;
	RColor graph_box4;
	RColor graph_true;
	RColor graph_false;
	RColor graph_trufae;
	RColor graph_traced;
	RColor graph_current;
        RColor diff_match;
        RColor diff_unmatch;
        RColor diff_unknown;
        RColor diff_new;
} RConsPalette;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:245:1  */
typedef struct r_cons_printable_palette_t {
	char *b0x00;
	char *b0x7f;
	char *b0xff;
	char *args;
	char *bin;
	char *btext;
	char *call;
	char *cjmp;
	char *cmp;
	char *comment;
	char *usercomment;
	char *creg;
	char *flag;
	char *fline;
	char *floc;
	char *flow;
	char *flow2;
	char *fname;
	char *help;
	char *input;
	char *invalid;
	char *jmp;
	char *label;
	char *math;
	char *mov;
	char *nop;
	char *num;
	char *offset;
	char *other;
	char *pop;
	char *prompt;
	char *bgprompt;
	char *push;
	char *crypto;
	char *reg;
	char *reset;
	char *ret;
	char *swi;
	char *trap;
	char *ucall;
	char *ujmp;
	char *ai_read;
	char *ai_write;
	char *ai_exec;
	char *ai_seq;
	char *ai_ascii;
	char *ai_unmap;
	char *gui_cflow;
	char *gui_dataoffset;
	char *gui_background;
	char *gui_background2;
	char *gui_border;
	char *wordhl;
	char *linehl;
	char *var;
	char *var_name;
	char *var_type;
	char *var_addr;
	char *widget_bg;
	char *widget_sel;

	/* graph colors */
	char *graph_box;
	char *graph_box2;
	char *graph_box3;
	char *graph_box4;
	char *diff_match;
	char *diff_unmatch;
	char *diff_unknown;
	char *diff_new;
	char *graph_true;
	char *graph_false;
	char *graph_trufae;
	char *graph_traced;
	char *graph_current;
	char **rainbow; // rainbow
	int rainbow_sz; // size of rainbow
} RConsPrintablePalette;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:325:1  */
typedef void (*RConsEvent)(void *);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:411:1  */
typedef char *(*RConsEditorCallback)(void *core, const char *file, const char *str);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:412:1  */
typedef int (*RConsClickCallback)(void *core, int x, int y);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:413:1  */
typedef void (*RConsBreakCallback)(void *core);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:414:1  */
typedef void *(*RConsSleepBeginCallback)(void *core);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:415:1  */
typedef void (*RConsSleepEndCallback)(void *core, void *user);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:416:1  */
typedef void (*RConsQueueTaskOneshot)(void *core, void *task, void *user);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:417:1  */
typedef void (*RConsFunctionKey)(void *core, int fkey);

/** clang-extract: from /src/radare2/libr/include/r_cons.h:421:1  */
typedef struct r_cons_context_t {
	RConsGrep grep;
	RStack *cons_stack;
	char *buffer; // TODO: replace with RStrBuf
	size_t buffer_len;
	size_t buffer_sz;
	bool breaked;
	bool was_breaked;
	bool unbreakable;
	RStack *break_stack;
	RConsEvent event_interrupt;
	void *event_interrupt_data;
	// int cmd_depth;
	int cmd_str_depth; // wtf ?
	bool noflush;

	// Used for per-task logging redirection
	RLogCallback log_callback; // TODO: RList of callbacks

	char *lastOutput;
	int lastLength;
	bool lastMode;
	bool lastEnabled;
	bool is_interactive;
	bool pageable;

	int color_mode;
	RConsPalette cpal;
	RConsPrintablePalette pal;

	RList *sorted_lines;
	RList *unsorted_lines;
	int sorted_column; // -1
	bool demo;
	bool is_html;
	bool tmp_html;
	bool was_html;
	bool grep_color;
	bool grep_highlight;
	bool filter;
	bool use_tts;
	bool flush;
	int colors[256];
	RList *marks;
} RConsContext;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:469:1  */
typedef struct {
	int x;
	int y;
} RConsCursorPos;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:475:1  */
typedef struct input_state_t {
	char *readbuffer;
	int readbuffer_length;
	bool bufactive;
} InputState;

/** clang-extract: from /src/radare2/libr/include/r_cons.h:481:1  */
typedef struct r_cons_t {
	RConsContext *context;
	InputState input_state;
	char *lastline;
	int lines;
	int rows;
	int echo; // dump to stdout in realtime
	int fps;
	int columns;
	int force_rows;
	int force_columns;
	int fix_rows;
	int fix_columns;
	bool break_lines;
	int optimize;
	// move into Completion
	bool show_autocomplete_widget;
	FILE *fdin; // FILE? and then int ??
	int fdout; // only used in pipe.c :?? remove?
	const char *teefile;
	int (*user_fgets)(char *buf, int len);
	RConsEvent event_resize;
	void *event_data;
	int mouse_event;

	RConsEditorCallback cb_editor;
	RConsBreakCallback cb_break;
	RConsSleepBeginCallback cb_sleep_begin;
	RConsSleepEndCallback cb_sleep_end;
	RConsClickCallback cb_click;
	RConsQueueTaskOneshot cb_task_oneshot;
	RConsFunctionKey cb_fkey;

	void *user; // Used by <RCore*>
#if R2__UNIX__ && !__wasi__
	struct termios term_raw, term_buf;
#elif R2__WINDOWS__
	DWORD term_raw, term_buf, term_xterm;
	UINT old_cp;
	bool bCtrl;
	bool is_arrow;
#endif
	RNum *num;
	/* Pager (like more or less) to use if the output doesn't fit on the
	 * current window. If NULL or "" no pager is used. */
	char *pager;
	int blankline;
	char *highlight;
	bool enable_highlight;
	int null; // if set, does not show anything
	int mouse;
	int is_wine; // -1, 0, 1
	struct r_line_t *line;
	const char **vline;
	int refcnt;
	R_DEPRECATE bool newline;
	int vtmode;
	bool use_utf8; // use utf8 features
	bool use_utf8_curvy; // use utf8 curved corners
	bool dotted_lines;
	int linesleep;
	int pagesize;
	int maxpage;
	char *break_word;
	int break_word_len;
	ut64 timeout;
	int otimeout;
	char* (*rgbstr)(char *str, size_t sz, ut64 addr);
	bool click_set;
	int click_x;
	int click_y;
	bool show_vals;		// show which section in Vv
	// TODO: move into instance? + avoid unnecessary copies
	RThreadLock *lock;
	RConsCursorPos cpos;
	RVecFdPairs fds;
} RCons;

#define R_LINE_BUFSIZE 4096
/** clang-extract: from /src/radare2/libr/include/r_util/r_queue.h:8:1  */
typedef struct r_queue_t {
	void **elems;
	unsigned int capacity;
	unsigned int front;
	int rear;
	unsigned int size;
} RQueue;

/** clang-extract: from /src/radare2/libr/include/r_util/r_spaces.h:27:1  */
typedef struct r_space_t {
	char *name;
} RSpace;

/** clang-extract: from /src/radare2/libr/include/r_util/r_spaces.h:54:1  */
typedef struct r_spaces_t {
	const char *name;
	RSpace *current;
	RRBTree *spaces;
	RList *spacestack;
	REvent *event;
} RSpaces;

/** clang-extract: from /src/radare2/libr/include/r_util/r_strpool.h:10:1  */
typedef struct {
	char *str;
	int len;
	int size;
} RStrpool;

/** clang-extract: from /src/radare2/libr/include/r_util/r_idpool.h:14:1  */
typedef struct r_id_pool_t {
	ut32 start_id;
	ut32 last_id;
	ut32 next_id;
	RQueue *freed_ids;
} RIDPool;

/** clang-extract: from /src/radare2/libr/include/r_util/r_idpool.h:26:1  */
typedef struct r_id_storage_t {
	RIDPool *pool;
	void **data;
	ut32 top_id;
	ut32 size;
} RIDStorage;

/** clang-extract: from /src/radare2/libr/include/r_util/r_ref.h:67:1  */
typedef int RRef;

#define R_REF_NAME refcount
#define R_REF_TYPE RRef R_REF_NAME; void (*free)(void*)
/** clang-extract: from /src/radare2/libr/include/r_bind.h:14:1  */
typedef int (*RCoreCmd)(void *core, const char *cmd);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:15:1  */
typedef int (*RCoreCmdF)(void *user, const char *fmt, ...);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:16:1  */
typedef char *(*RCoreCallAt)(void *user, ut64 addr, const char *cmd);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:17:1  */
typedef int (*RCoreDebugBpHit)(void *core, void *bp);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:18:1  */
typedef void (*RCoreDebugSyscallHit)(void *core);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:19:1  */
typedef char* (*RCoreCmdStr)(void *core, const char *cmd);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:20:1  */
typedef char* (*RCoreBindHelp)(void *core, RCoreHelpMessage help);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:21:1  */
typedef char* (*RCoreCmdStrF)(void *core, const char *cmd, ...);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:22:1  */
typedef void (*RCorePuts)(const char *cmd);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:23:1  */
typedef void (*RCoreSetArchBits)(void *core, const char *arch, int bits);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:24:1  */
typedef bool (*RCoreIsMapped)(void *core, ut64 addr, int perm);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:25:1  */
typedef bool (*RCoreDebugMapsSync)(void *core);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:26:1  */
typedef const char *(*RCoreGetName)(void *core, ut64 off);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:27:1  */
typedef char *(*RCoreGetNameDelta)(void *core, ut64 off);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:28:1  */
typedef void (*RCoreSeekArchBits)(void *core, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:29:1  */
typedef int (*RCoreConfigGetI)(void *core, const char *key);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:30:1  */
typedef const char *(*RCoreConfigGet)(void *core, const char *key);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:31:1  */
typedef ut64 (*RCoreNumGet)(void *core, const char *str);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:32:1  */
typedef void *(*RCorePJWithEncoding)(void *core);

/** clang-extract: from /src/radare2/libr/include/r_bind.h:34:1  */
typedef struct r_core_bind_t {
	void *core;
	RCoreCmd cmd;
	RCoreCmdF cmdf;
	RCoreCallAt callat;
	RCoreCmdStr cmdstr; // should be cmdStr if we care about snake
	RCoreCmdStrF cmdstrf;
	RCoreBindHelp help;
	RCorePuts puts;
	RCoreDebugBpHit bphit;
	RCoreDebugSyscallHit syshit;
	RCoreSetArchBits setab;
	RCoreGetName getName;
	RCoreGetNameDelta getNameDelta;
	RCoreSeekArchBits archbits;
	RCoreConfigGetI cfggeti; // inconsistent flat vs snake below
	RCoreConfigGet cfgGet;
	RCoreNumGet numGet;
	RCoreIsMapped isMapped;
	RCoreDebugMapsSync syncDebugMaps;
	RCorePJWithEncoding pjWithEncoding;
} RCoreBind;

#define R_IO_UNDOS 64
/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/ptrace.h:29:1  */
enum __ptrace_request {
    PTRACE_TRACEME = 0,
    PTRACE_PEEKTEXT = 1,
    PTRACE_PEEKDATA = 2,
    PTRACE_PEEKUSER = 3,
    PTRACE_POKETEXT = 4,
    PTRACE_POKEDATA = 5,
    PTRACE_POKEUSER = 6,
    PTRACE_CONT = 7,
    PTRACE_KILL = 8,
    PTRACE_SINGLESTEP = 9,
    PTRACE_GETREGS = 12,
    PTRACE_SETREGS = 13,
    PTRACE_GETFPREGS = 14,
    PTRACE_SETFPREGS = 15,
    PTRACE_ATTACH = 16,
    PTRACE_DETACH = 17,
    PTRACE_GETFPXREGS = 18,
    PTRACE_SETFPXREGS = 19,
    PTRACE_SYSCALL = 24,
    PTRACE_GET_THREAD_AREA = 25,
    PTRACE_SET_THREAD_AREA = 26,
    PTRACE_ARCH_PRCTL = 30,
    PTRACE_SYSEMU = 31,
    PTRACE_SYSEMU_SINGLESTEP = 32,
    PTRACE_SINGLEBLOCK = 33,
    PTRACE_SETOPTIONS = 16896,
    PTRACE_GETEVENTMSG = 16897,
    PTRACE_GETSIGINFO = 16898,
    PTRACE_SETSIGINFO = 16899,
    PTRACE_GETREGSET = 16900,
    PTRACE_SETREGSET = 16901,
    PTRACE_SEIZE = 16902,
    PTRACE_INTERRUPT = 16903,
    PTRACE_LISTEN = 16904,
    PTRACE_PEEKSIGINFO = 16905,
    PTRACE_GETSIGMASK = 16906,
    PTRACE_SETSIGMASK = 16907,
    PTRACE_SECCOMP_GET_FILTER = 16908,
    PTRACE_SECCOMP_GET_METADATA = 16909,
    PTRACE_GET_SYSCALL_INFO = 16910
};

/** clang-extract: from /src/radare2/libr/include/r_io.h:50:1  */
typedef enum __ptrace_request r_ptrace_request_t;

/** clang-extract: from /src/radare2/libr/include/r_io.h:51:1  */
typedef void * r_ptrace_data_t;

/** clang-extract: from /src/radare2/libr/include/r_io.h:79:1  */
typedef struct r_io_undos_t {
	ut64 off;
	int cursor;
} RIOUndos;

/** clang-extract: from /src/radare2/libr/include/r_io.h:84:1  */
typedef struct r_io_undo_t {
	bool s_enable;
	bool w_enable;
	/* write stuff */
	RList *w_list;
	int w_init;
	/* seek stuff */
	int idx;
	int undos; /* available undos */
	int redos; /* available redos */
	RIOUndos seek[R_IO_UNDOS]; // XXX R2_590 - use an RVec here
} RIOUndo;

/** clang-extract: from /src/radare2/libr/include/r_io.h:124:1  */
typedef struct r_io_cache_t {
	RList *layers; // a list of cache layers-- must be a vector O(n)
	ut32 mode; // read, write, exec (enabled) sperm = requires maps
	bool enabled;
} RIOCache;

/** clang-extract: from /src/radare2/libr/include/r_io.h:132:1  */
typedef struct r_io_t {
	struct r_io_desc_t *desc; // XXX R2_590 - deprecate... we should use only the fd integer, not hold a weak pointer
	ut64 off;
	ut32 bank; // current bank
	int bits;
	int va;	// keep it as int, value can be 0, 1 or 2
	bool ff;
	ut8 Oxff; // which printable char to use instead of 0xff for unallocated bytes
	size_t addrbytes; // XXX also available in RArchConfig.addrbytes
	bool aslr;
	bool autofd;
	bool overlay;
	// moved into cache.mode // ut32 cached; // uses R_PERM_RWX // wtf cache for exec?
	bool cachemode; // write in cache all the read operations (EXPERIMENTAL)
	ut32 p_cache; // uses 1, 2, 4.. probably R_PERM_RWX :D
	ut64 mts; // map "timestamps", this sucks somehow
	RIDStorage *files; // RIODescs accessible by their fd
	RIDStorage *maps;  // RIOMaps accessible by their id
	RIDStorage *banks; // RIOBanks accessible by their id
	RIOCache cache;
	ut8 *write_mask;
	int write_mask_len;
	ut64 mask;
	RIOUndo undo;
	SdbList *plugins;
	bool nodup;
	char *runprofile;
	char *envprofile;
	char *args;
	REvent *event;
	PrintfCallback cb_printf;
	RCoreBind coreb;
	// TODO Wrap ... well its more like a proxy, should unify across OS instead of using separate apis
	bool want_ptrace_wrap;
#if R2__WINDOWS__
	RW32Dw *dbgwrap;
#endif
#if USE_PTRACE_WRAP
	// TODO: rename to dbgwrap
	struct ptrace_wrap_instance_t *ptrace_wrap;
#endif
} RIO;

/** clang-extract: from /src/radare2/libr/include/r_io.h:185:1  */
struct r_io_desc_t;

/** clang-extract: from esil_trace.c:2568:1  */
struct r_io_desc_t;

/** clang-extract: from /src/radare2/libr/include/r_io.h:175:1  */
typedef struct r_io_desc_t {
	int fd;
	int perm;
	char *uri;
	char *name;
	char *referer;
	HtUP/*<ut64, RIODescCache *>*/ *cache;
	void *data;
	struct r_io_plugin_t *plugin;
	RIO *io;
} RIODesc;

/** clang-extract: from /src/radare2/libr/include/r_io.h:227:1  */
typedef struct r_io_map_t {
	int fd;
	int perm;
	ut32 id;
	ut64 ts;
	RInterval itv;
	ut64 delta; // paddr = vaddr - itv.addr + delta
	RRBTree *overlay;
	char *name;
	ut32 tie_flags;
} RIOMap;

/** clang-extract: from /src/radare2/libr/include/r_io.h:249:1  */
typedef struct r_io_bank_t {
	char *name;
	RRBTree *submaps;
	RList *maprefs;	// references to maps, avoid double-free and dups
	RQueue *todo;	// needed for operating on submap tree
	RRBNode *last_used;
	ut32 id;	// for fast selection with RIDStorage
	bool drain_me;	// speedup r_io_nread_at
} RIOBank;

/** clang-extract: from /src/radare2/libr/include/r_io.h:270:1  */
struct r_io_bind_t;

/** clang-extract: from /src/radare2/libr/include/r_io.h:272:1  */
typedef bool (*RIODescUse)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:273:1  */
typedef RIODesc *(*RIODescGet)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:274:1  */
typedef ut64(*RIODescSize)(RIODesc *desc);

/** clang-extract: from /src/radare2/libr/include/r_io.h:275:1  */
typedef RIODesc *(*RIOOpen)(RIO *io, const char *uri, int flags, int mode);

/** clang-extract: from /src/radare2/libr/include/r_io.h:276:1  */
typedef RIODesc *(*RIOOpenAt)(RIO *io, const  char *uri, int flags, int mode, ut64 at);

/** clang-extract: from /src/radare2/libr/include/r_io.h:277:1  */
typedef bool (*RIOClose)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:278:1  */
typedef bool (*RIOReadAt)(RIO *io, ut64 addr, ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:279:1  */
typedef bool (*RIOWriteAt)(RIO *io, ut64 addr, const ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:280:1  */
typedef bool (*RIOOverlayWriteAt)(RIO *io, ut64 addr, const ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:281:1  */
typedef char *(*RIOSystem)(RIO *io, const char* cmd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:282:1  */
typedef int (*RIOFdOpen)(RIO *io, const char *uri, int flags, int mode);

/** clang-extract: from /src/radare2/libr/include/r_io.h:283:1  */
typedef bool (*RIOFdClose)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:284:1  */
typedef ut64 (*RIOFdSeek)(RIO *io, int fd, ut64 addr, int whence);

/** clang-extract: from /src/radare2/libr/include/r_io.h:285:1  */
typedef ut64 (*RIOFdSize)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:286:1  */
typedef bool (*RIOFdResize)(RIO *io, int fd, ut64 newsize);

/** clang-extract: from /src/radare2/libr/include/r_io.h:287:1  */
typedef ut64 (*RIOP2V)(RIO *io, ut64 pa);

/** clang-extract: from /src/radare2/libr/include/r_io.h:288:1  */
typedef ut64 (*RIOV2P)(RIO *io, ut64 va);

/** clang-extract: from /src/radare2/libr/include/r_io.h:289:1  */
typedef int (*RIOFdRead)(RIO *io, int fd, ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:290:1  */
typedef int (*RIOFdWrite)(RIO *io, int fd, const ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:291:1  */
typedef int (*RIOFdReadAt)(RIO *io, int fd, ut64 addr, ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:292:1  */
typedef int (*RIOFdWriteAt)(RIO *io, int fd, ut64 addr, const ut8 *buf, int len);

/** clang-extract: from /src/radare2/libr/include/r_io.h:293:1  */
typedef bool (*RIOFdIsDbg)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:294:1  */
typedef const char *(*RIOFdGetName)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:295:1  */
typedef RList *(*RIOFdGetMap)(RIO *io, int fd);

/** clang-extract: from /src/radare2/libr/include/r_io.h:296:1  */
typedef bool (*RIOFdRemap)(RIO *io, int fd, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_io.h:297:1  */
typedef bool (*RIOIsValidOff)(RIO *io, ut64 addr, int hasperm);

/** clang-extract: from /src/radare2/libr/include/r_io.h:298:1  */
typedef RIOBank *(*RIOBankGet)(RIO *io, ut32 bankid);

/** clang-extract: from /src/radare2/libr/include/r_io.h:299:1  */
typedef RIOMap *(*RIOMapGet)(RIO *io, ut32 id);

/** clang-extract: from /src/radare2/libr/include/r_io.h:300:1  */
typedef RIOMap *(*RIOMapGetAt)(RIO *io, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_io.h:301:1  */
typedef RIOMap *(*RIOMapGetPaddr)(RIO *io, ut64 paddr);

/** clang-extract: from /src/radare2/libr/include/r_io.h:302:1  */
typedef bool (*RIOAddrIsMapped)(RIO *io, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_io.h:303:1  */
typedef RIOMap *(*RIOMapAdd)(RIO *io, int fd, int flags, ut64 delta, ut64 addr, ut64 size);

/** clang-extract: from /src/radare2/libr/include/r_io.h:305:1  */
typedef long (*RIOPtraceFn)(RIO *io, r_ptrace_request_t request, pid_t pid, void *addr, r_ptrace_data_t data);

/** clang-extract: from /src/radare2/libr/include/r_io.h:306:1  */
typedef void *(*RIOPtraceFuncFn)(RIO *io, void *(*func)(void *), void *user);

/** clang-extract: from /src/radare2/libr/include/r_io.h:309:1  */
typedef struct r_io_bind_t {
	int init;
	RIO *io;
	RIODescUse desc_use;
	RIODescGet desc_get;
	RIODescSize desc_size;
	RIOOpen open;
	RIOOpenAt open_at;
	RIOClose close;
	RIOReadAt read_at;
	RIOWriteAt write_at;
	RIOOverlayWriteAt overlay_write_at;
	RIOSystem system;
	RIOFdOpen fd_open;
	RIOFdClose fd_close;
	RIOFdSeek fd_seek;	//needed for esil
	RIOFdSize fd_size;
	RIOFdResize fd_resize;
	RIOFdRead fd_read;	//needed for esil
	RIOFdWrite fd_write;	//needed for esil
	RIOFdReadAt fd_read_at;
	RIOFdWriteAt fd_write_at;
	RIOFdIsDbg fd_is_dbg;
	RIOFdGetName fd_get_name;
	RIOFdGetMap fd_get_map;
	RIOFdRemap fd_remap;
	RIOIsValidOff is_valid_offset;
	RIOAddrIsMapped addr_is_mapped;
	RIOBankGet bank_get;
	RIOMapGet map_get;
	RIOMapGetAt map_get_at;
	RIOMapGetPaddr map_get_paddr;
	RIOMapAdd map_add;
	RIOV2P v2p;
	RIOP2V p2v;
#if HAVE_PTRACE
	RIOPtraceFn ptrace;
	RIOPtraceFuncFn ptrace_func;
#endif
} RIOBind;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:20:1  */
typedef enum {
	R_REG_TYPE_GPR = 0, // general purpose registers
	R_REG_TYPE_DRX, // debug register state
	R_REG_TYPE_FPU, // floating point unit
	R_REG_TYPE_VEC64, // MMX
	R_REG_TYPE_VEC128, // XMM
	R_REG_TYPE_VEC256, // YMM
	R_REG_TYPE_VEC512, // ZMM
	R_REG_TYPE_FLG, // cpu flags
	R_REG_TYPE_SEG, // segment registers
	R_REG_TYPE_PRI, // privileged registers
	R_REG_TYPE_LAST,
	R_REG_TYPE_ALL = -1, // TODO; rename to ANY
} RRegisterType;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:39:1  */
typedef enum {
	R_REG_NAME_PC, // program counter
	R_REG_NAME_SP, // stack pointer
	R_REG_NAME_GP, // global pointer
	R_REG_NAME_RA, // return address register
	R_REG_NAME_SR, // status register
	R_REG_NAME_BP, // base pointer
	R_REG_NAME_LR, // link register
	R_REG_NAME_RS, // default register size
	/* args */
	R_REG_NAME_A0, // arguments
	R_REG_NAME_A1,
	R_REG_NAME_A2,
	R_REG_NAME_A3,
	R_REG_NAME_A4,
	R_REG_NAME_A5,
	R_REG_NAME_A6,
	R_REG_NAME_A7,
	R_REG_NAME_A8,
	R_REG_NAME_A9,
	/* retval */
	R_REG_NAME_R0, // return registers
	R_REG_NAME_R1,
	R_REG_NAME_R2,
	R_REG_NAME_R3,
	R_REG_NAME_F0, // float return registers
	R_REG_NAME_F1,
	R_REG_NAME_F2,
	R_REG_NAME_F3,
	/* flags */
	R_REG_NAME_ZF,
	R_REG_NAME_SF,
	R_REG_NAME_CF,
	R_REG_NAME_OF,
	/* thread register */
	R_REG_NAME_TR,
	/* syscall number (orig_eax,rax,r0,x0) */
	R_REG_NAME_SN,
	R_REG_NAME_LAST,
} RRegisterId;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:101:1  */
typedef struct r_reg_item_t {
	char *name;
	int /*RRegisterType*/ type;
	int size; /* 8,16,32,64 ... 128/256 ??? rename to bitsize */
	int offset; /* offset in data structure */
	int packed_size; /* 0 means no packed register, 1byte pack, 2b pack... */
	bool is_float;
	char *flags;
	char *comment;
	int index;
	int arena; /* in which arena is this reg living */
	bool ro;
	R_REF_TYPE;
} RRegItem;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:116:1  */
typedef struct r_reg_arena_t {
	ut8 *bytes;
	int size;
} RRegArena;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:121:1  */
typedef struct r_reg_set_t {
	RRegArena *arena;
	RList *pool;      /* RRegArena */
	RList *regs;      /* RRegItem */
	HtPP *ht_regs;    /* name:RRegItem */
	RListIter *cur;   /* RRegArenaIter */
	int maskregstype; /* which type of regs have this reg set (logic mask with RRegisterType  R_REG_TYPE_XXX) */
} RRegSet;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:130:8  */
struct r_arch_config_t;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:12:1  */
typedef struct r_bin_t RBin;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:104:1  */
typedef enum {
	R_BIN_SYM_ENTRY,
	R_BIN_SYM_INIT,
	R_BIN_SYM_MAIN,
	R_BIN_SYM_FINI,
	R_BIN_SYM_LAST
} RBinSym;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:145:1  */
typedef uint64_t RBinAttribute;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:204:1  */
typedef struct r_bin_addr_t {
	ut64 vaddr;
	ut64 paddr;
	ut64 hvaddr;
	ut64 hpaddr;
	int type;
	int bits;
} RBinAddr;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:213:1  */
typedef struct r_bin_name_t {
	char *name; // demangled name
	char *oname; // original (mangled) name
	char *fname; // flag name
	// char *uname; // user-defined custom name TODO
} RBinName;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:220:1  */
typedef struct r_bin_hash_t {
	const char *type;
	ut64 addr;
	int len;
	ut64 from;
	ut64 to;
	ut8 buf[32];
	const char *cmd;
} RBinHash;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:235:1  */
typedef struct r_bin_info_t {
	char *file;
	char *type;
	char *bclass;
	char *rclass;
	char *arch;
	char *cpu;
	char *machine;
	char *flags; // elf.flags, which can ship info about cpu features or the abi used
	char *abi;
	char *os;
	char *subsystem;
	char *rpath;
	char *guid;
	char *debug_file_name;
	const char *lang;
	char *default_cc;
	RList/*<RBinFileHash>*/ *file_hashes;
	int bits;
	int has_retguard; // can be -1 , 0 and 1
	bool has_va;
	bool has_pi; // pic/pie
	bool has_canary;
	bool has_sanitizers;
	bool has_crypto;
	bool has_nx;
	bool has_nobtcfi; // only used by OpenBSD for now no branch target control flow integrity
	bool has_libinjprot; // binary allows libraries to be injected
	int big_endian;
	bool has_lit;
	char *actual_checksum;
	char *claimed_checksum;
	int pe_overlay;
	bool signature;
	ut64 dbg_info;
	RBinHash sum[3];
	ut64 baddr;
	char *intrp;
	char *compiler;
	char *charset;
} RBinInfo;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:277:1  */
typedef struct r_bin_symbol_t {
	RBinName *name;
	char *classname;
	char *libname;
	/* const-unique-strings */
	const char *forwarder;
	const char *bind; // tied to attr already
	// RBinName *type;
	const char *type;
  	const char *rtype;
	bool is_imported;
	/* only used by java */
	ut64 vaddr;
	ut64 paddr;
	ut32 size;
	ut32 ordinal;
	int lang;
	int bits;
	RBinAttribute attr; // previously known as method_flags + visibility
	int dup_count;
} RBinSymbol;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:299:1  */
typedef struct r_bin_section_t {
	char *name;
	ut64 size;
	ut64 vsize;
	ut64 vaddr;
	ut64 paddr;
	ut32 perm;
	const char *type;
	const char *arch;
	char *format;
	int bits;
	bool has_strings;
	bool add; // indicates when you want to add the section to io `S` command
	bool is_data;
	bool is_segment;
} RBinSection;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:316:1  */
typedef struct r_bin_import_t {
	RBinName *name;
// 	char *name;
	char *libname;
	const char *bind;
	const char *type;
	char *classname;
	char *descriptor;
	ut32 ordinal;
	// used by elf, so we just expose them here, so we can remove the internal representation dupe
	bool in_shdr;
	bool is_sht_null;
	bool is_vaddr; /* when true, offset is virtual address, otherwise it's physical */
	bool is_imported;
} RBinImport;

/** clang-extract: from :337:1  */
struct r_vec_RVecRBinImport_t {
    RBinImport *_start;
    RBinImport *_end;
    size_t _capacity;
};

/** clang-extract: from :337:1  */
typedef struct r_vec_RVecRBinImport_t RVecRBinImport;

/** clang-extract: from :338:1  */
struct r_vec_RVecRBinSymbol_t {
    RBinSymbol *_start;
    RBinSymbol *_end;
    size_t _capacity;
};

/** clang-extract: from :338:1  */
typedef struct r_vec_RVecRBinSymbol_t RVecRBinSymbol;

/** clang-extract: from :339:1  */
struct r_vec_RVecRBinSection_t {
    RBinSection *_start;
    RBinSection *_end;
    size_t _capacity;
};

/** clang-extract: from :339:1  */
typedef struct r_vec_RVecRBinSection_t RVecRBinSection;

/** clang-extract: from :340:1  */
struct r_vec_RVecRBinEntry_t {
    RBinSymbol *_start;
    RBinSymbol *_end;
    size_t _capacity;
};

/** clang-extract: from :340:1  */
typedef struct r_vec_RVecRBinEntry_t RVecRBinEntry;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:342:1  */
typedef struct r_bin_object_t {
	ut64 baddr;
	st64 baddr_shift;
	ut64 loadaddr;
	ut64 boffset;
	ut64 size;
	ut64 obj_size;
	RStrpool *pool;
	RList/*<RBinSection>*/ *sections; // DEPRECATE
	RList/*<RBinImport>*/ *imports; // DEPRECATE
	RList/*<RBinSymbol>*/ *symbols; // DEPRECATE
	RVecRBinImport imports_vec;
	RVecRBinSymbol symbols_vec;
	RVecRBinSection sections_vec;
	RVecRBinEntry entries_vec;
	RList/*<??>*/ *entries;
	RList/*<??>*/ *fields;
	RList/*<??>*/ *libs;
	RRBTree/*<RBinReloc>*/ *relocs;
	RList/*<??>*/ *strings;
	RList/*<RBinClass>*/ *classes;
	HtPP *classes_ht;
	HtPP *methods_ht;
	RList/*<RBinDwarfRow>*/ *lines;
	HtUP *strings_db;
	RList/*<??>*/ *mem; // RBinMem maybe?
	RList/*<BinMap*/ *maps;
	char *regstate;
	RBinInfo *info;
	RBinAddr *binsym[R_BIN_SYM_LAST];
	struct r_bin_plugin_t *plugin;
	int lang;
	Sdb *kv;
	HtUP *addr2klassmethod;
	void *bin_obj; // internal pointer used by formats... TODO: RENAME TO internal object or sthg
	bool is_reloc_patched; // used to indicate whether relocations were patched or not
} RBinObject;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:382:1  */
typedef struct r_bin_file_t {
	char *file;
	int fd;
	ut64 size;
	int rawstr;
	int strmode;
	ut32 id;
	RBuffer *buf;
	ut64 offset; // XXX
	RBinObject *bo;
	void *xtr_obj;
	ut64 user_baddr; // XXX
	ut64 loadaddr; // XXX
	/* values used when searching the strings */
	int minstrlen;
	int maxstrlen;
	int narch;
	struct r_bin_xtr_plugin_t *curxtr;
	// struct r_bin_plugin_t *curplugin; // use o->plugin
	RList *xtr_data;
	Sdb *sdb;
// #warning RBinFile.sdb_info will be removed in r2-5.7.0
	Sdb *sdb_info;
	Sdb *sdb_addrinfo;
	void *addrinfo_priv; // future use to store abi-safe addrline info instead of k/v
	struct r_bin_t *rbin;
	int string_count;
} RBinFile;

/** clang-extract: from /src/radare2/libr/include/r_bin.h:719:1  */
typedef int (*RBinGetOffset)(RBin *bin, int type, int idx);

/** clang-extract: from /src/radare2/libr/include/r_bin.h:720:1  */
typedef const char *(*RBinGetName)(RBin *bin, int type, int idx, bool sd);

/** clang-extract: from /src/radare2/libr/include/r_bin.h:721:1  */
typedef RList *(*RBinGetSections)(RBin *bin);

/** clang-extract: from /src/radare2/libr/include/r_bin.h:722:1  */
typedef RBinSection *(*RBinGetSectionAt)(RBin *bin, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_bin.h:723:1  */
typedef char *(*RBinDemangle)(RBinFile *bf, const char *def, const char *str, ut64 vaddr, bool libs);

/** clang-extract: from /src/radare2/libr/include/r_bin.h:725:1  */
typedef struct r_bin_bind_t {
	RBin *bin;
	RBinGetOffset get_offset;
	RBinGetName get_name;
	RBinGetSections get_sections;
	RBinGetSectionAt get_vsect_at;
	RBinDemangle demangle;
	ut32 visibility;
} RBinBind;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:12:1  */
typedef enum {
	R_ANAL_VAL_REG,
	R_ANAL_VAL_MEM,
	R_ANAL_VAL_IMM,
} RArchValueType;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:44:1  */
typedef struct r_arch_value_t {
	RArchValueType type;
	int access; // rename to `perm` and use R_PERM_R | _W | _X
	int absolute; // if true, unsigned cast is used
	int memref; // is memory reference? which size? 1, 2 ,4, 8
	ut64 base ; // numeric address
	st64 delta; // numeric delta
	st64 imm; // immediate value
	int mul; // multiplier (reg*4+base)
	const char *seg;
	const char *reg;
	const char *regdelta;
} RArchValue;

/** clang-extract: from /src/radare2/libr/include/r_anal/op.h:206:1  */
typedef struct r_anal_switch_obj_t {
	ut64 addr;
	ut64 min_val;
	ut64 def_val;
	ut64 max_val;
	RList/*<RAnalCaseOp>*/ *cases;
} RAnalSwitchOp;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:69:1  */
struct r_reg_t;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:105:1  */
struct r_arch_config_t;

/** clang-extract: from esil_trace.c:3388:1  */
struct r_arch_config_t;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:84:1  */
typedef struct r_arch_config_t {
	char *decoder;
	char *arch;
	char *cpu;
	char *os;
	int bits;
	union {
		int big_endian; // R2_590 - deprecate and just use typed endian for more than little+big
		ut32 endian;
	};
	int syntax;
	int codealign;
	int dataalign;
	int addrbytes;
	int segbas;
	int seggrn;
	int invhex;
	int bitshift;
	char *abi;
	ut64 gp;
	R_REF_TYPE;
} RArchConfig;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:119:1  */
typedef struct r_arch_t {
	RList *plugins;	       // all plugins
	RBinBind binb; // required for java, dalvik, wasm, pickle and pyc plugin... pending refactor
	struct r_esil_t *esil;
	RNum *num; // XXX maybe not required
	struct r_arch_session_t *session;
	RArchConfig *cfg; // global / default config
	char *platform;
} RArch;

/** clang-extract: from /src/radare2/libr/include/r_arch.h:139:1  */
struct r_arch_session_t;

/** clang-extract: from esil_trace.c:3426:1  */
struct r_arch_session_t;

/** clang-extract: from /src/radare2/libr/include/r_reg.h:132:1  */
typedef struct r_reg_t {
	char *profile;
	char *reg_profile_cmt;
	char *reg_profile_str;
	char *name[R_REG_NAME_LAST]; // aliases
	RRegSet regset[R_REG_TYPE_LAST];
	RList *allregs;
	char *roregs;
	int iters;
	int size;
	int bits_default;
	ut64 hasbits;
	struct r_arch_config_t *config;
	R_REF_TYPE;
} RReg;

/** clang-extract: from :241:1  */
R_API RRegArena *r_reg_arena_new(int size);

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/ht_uu.h:14:1  */
typedef struct HtUU_t HtUU;

/** clang-extract: from :17:1  */
SDB_API HtUU* ht_uu_new0(void);

/** clang-extract: from /src/radare2/libr/include/r_esil.h:59:1  */
typedef struct r_esil_t ESIL;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:61:1  */
typedef bool (*REsilHandlerCB)(ESIL *esil, ut32 h, void *user);

/** clang-extract: from /src/radare2/libr/include/r_esil.h:63:1  */
typedef struct r_esil_handler_t {
	REsilHandlerCB cb;
	void *user;
} REsilHandler;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:78:1  */
typedef struct {
	const char *name;
	ut64 value;
	// TODO: size
} REsilRegAccess;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:84:1  */
typedef struct {
	char *data;
	ut64 addr;
	// TODO: size
} REsilMemoryAccess;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:90:1  */
typedef struct {
	union {
		REsilRegAccess reg;
		REsilMemoryAccess mem;
	};
	bool is_write;
	bool is_reg;
} REsilTraceAccess;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:99:1  */
typedef struct {
	ut64 addr;
	ut32 start;
	ut32 end; // 1 past the end of the op for this index
} REsilTraceOp;

/** clang-extract: from :112:1  */
struct r_vec_RVecTraceOp_t {
    REsilTraceOp *_start;
    REsilTraceOp *_end;
    size_t _capacity;
};

/** clang-extract: from :112:1  */
typedef struct r_vec_RVecTraceOp_t RVecTraceOp;

/** clang-extract: from :112:1  */
__attribute__((unused)) static inline void RVecTraceOp_init(RVecTraceOp *vec) {
    do {
        if (!(vec)) {
            r_assert_log(R_LOG_LEVEL_WARN, __FUNCTION__, "%s: assertion '%s' failed (line %d)", ((const char *)(__func__)), "vec", 112);
            return;
        }
    } while (0);
    memset(vec, 0, sizeof(RVecTraceOp));
}

/** clang-extract: from :113:1  */
struct r_vec_RVecAccess_t {
    REsilTraceAccess *_start;
    REsilTraceAccess *_end;
    size_t _capacity;
};

/** clang-extract: from :113:1  */
typedef struct r_vec_RVecAccess_t RVecAccess;

/** clang-extract: from :113:1  */
__attribute__((unused)) static inline void RVecAccess_init(RVecAccess *vec) {
    do {
        if (!(vec)) {
            r_assert_log(R_LOG_LEVEL_WARN, __FUNCTION__, "%s: assertion '%s' failed (line %d)", ((const char *)(__func__)), "vec", 113);
            return;
        }
    } while (0);
    memset(vec, 0, sizeof(RVecAccess));
}

/** clang-extract: from /src/radare2/libr/include/r_esil.h:115:1  */
typedef struct {
	RVecTraceOp ops;
	RVecAccess accesses;
	HtUU *loop_counts;
} REsilTraceDB;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:121:1  */
typedef struct r_esil_trace_t {
	REsilTraceDB db;
	int idx;
	int end_idx;
	int cur_idx;
	HtUP *registers;
	HtUP *memory;
	RRegArena *arena[R_REG_TYPE_LAST];
	ut64 stack_addr;
	ut64 stack_size;
	ut8 *stack_data;
} REsilTrace;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:134:1  */
typedef bool (*REsilHookRegWriteCB)(ESIL *esil, const char *name, ut64 *val);

/** clang-extract: from /src/radare2/libr/include/r_esil.h:136:1  */
typedef struct r_esil_callbacks_t {
	void *user;
	/* callbacks */
	bool (*hook_flag_read)(ESIL *esil, const char *flag, ut64 *num);
	bool (*hook_command)(ESIL *esil, const char *op);
	bool (*hook_mem_read)(ESIL *esil, ut64 addr, ut8 *buf, int len);
	bool (*mem_read)(ESIL *esil, ut64 addr, ut8 *buf, int len);
	bool (*hook_mem_write)(ESIL *esil, ut64 addr, const ut8 *buf, int len);
	bool (*mem_write)(ESIL *esil, ut64 addr, const ut8 *buf, int len);
	bool (*hook_reg_read)(ESIL *esil, const char *name, ut64 *res, int *size);
	bool (*reg_read)(ESIL *esil, const char *name, ut64 *res, int *size);
	REsilHookRegWriteCB hook_reg_write;
	bool (*reg_write)(ESIL *esil, const char *name, ut64 val);
} REsilCallbacks;

/** clang-extract: from /src/radare2/libr/include/r_esil.h:157:1  */
typedef struct r_esil_t {
	struct r_anal_t *anal; // required for io, reg, and call esil_init/fini of the selected arch plugin
	char **stack;
	ut64 addrmask;
	int stacksize;
	int stackptr;
	ut32 skip;
	int nowrite;
	int iotrap;
	int exectrap;
	int parse_stop;
	int parse_goto;
	int parse_goto_count;
	int verbose;
	ut64 flags;
	ut64 addr;
	ut64 stack_addr;
	ut32 stack_size;
	int delay; 		// mapped to $ds in ESIL
	ut64 jump_target; 	// mapped to $jt in ESIL
	int jump_target_set; 	// mapped to $js in ESIL
	int trap;
	int data_align;
	ut32 trap_code; // extend into a struct to store more exception info?
	// parity flag? done with cur
	ut64 old;	//used for carry-flagging and borrow-flagging
	ut64 cur;	//used for carry-flagging and borrow-flagging
	ut8 lastsz;	//in bits //used for signature-flag
	/* native ops and custom ops */
	HtPP *ops;
	struct r_esil_plugin_t *curplug; // ???
	char *current_opstr;
	SdbMini *interrupts;
	SdbMini *syscalls;
	//this is a disgusting workaround, because we have no ht-like storage without magic keys, that you cannot use, with int-keys
	REsilHandler *intr0;
	REsilHandler *sysc0;
	RList *plugins;
	RList *active_plugins;
	/* deep esil parsing fills this */
	Sdb *stats;
	REsilTrace *trace;
	REsilCallbacks cb;
	REsilCallbacks ocb;
	bool ocb_set;
#if 0
	struct r_anal_reil_t *Reil;
#endif
	char *pending; // pending op computed as a macro
	// this is so cursed, can we please remove external commands from esil internals.
	// Function pointers are fine, but not commands
	char *cmd_step; // r2 (external) command to run before a step is performed
	char *cmd_step_out; // r2 (external) command to run after a step is performed
	char *cmd_intr; // r2 (external) command to run when an interrupt occurs
	char *cmd_trap; // r2 (external) command to run when a trap occurs
	char *cmd_mdev; // r2 (external) command to run when an memory mapped device address is used
	char *cmd_todo; // r2 (external) command to run when esil expr contains TODO
	char *cmd_ioer; // r2 (external) command to run when esil fails to IO
	char *mdev_range; // string containing the r_str_range to match for read/write accesses
	bool (*cmd)(ESIL *esil, const char *name, ut64 a0, ut64 a1);
	void *user;
	int stack_fd;	// ahem, let's not do this
	bool in_cmd_step;
#if 0
	bool trace_enabled;
#endif
} REsil;

/** clang-extract: from :409:1  */


/** clang-extract: from :410:1  */
R_API void r_esil_trace_free(REsilTrace *trace);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:73:1  */
typedef const char *(*RPrintNameCallback)(void *user, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:74:1  */
typedef int (*RPrintSizeCallback)(void *user, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:75:1  */
typedef char *(*RPrintCommentCallback)(void *user, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:76:1  */
typedef const char *(*RPrintSectionGet)(void *user, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:77:1  */
typedef const char *(*RPrintColorFor)(void *user, ut64 addr, ut8 ch, bool verbose);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:78:1  */
typedef char *(*RPrintHasRefs)(void *user, ut64 addr, int mode);

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:80:1  */
typedef struct r_print_zoom_t {
	ut8 *buf;
	ut64 from;
	ut64 to;
	int size;
	int mode;
} RPrintZoom;

/** clang-extract: from /src/radare2/libr/include/r_util/r_print.h:88:1  */
typedef struct r_print_t {
	void *user;
	RIOBind iob;
	bool pava;
	RCoreBind coreb;
	const char *cfmt;
	char datefmt[32];
	int datezone;
	int (*write)(const unsigned char *buf, int len);
	PrintfCallback cb_printf;
	PrintfCallback cb_eprintf;
	char *(*cb_color)(int idx, int last, bool bg);
	bool scr_prompt;
	int (*disasm)(void *p, ut64 addr);
	PrintfCallback oprintf;
	RArchConfig *config;
	int width;
	int limit;
	bool histblock;
	// true if the cursor is enabled, false otherwise
	bool cur_enabled;
	// offset of the selected byte from the first displayed one
	int cur;
	// offset of the selected byte from the first displayed one, when a
	// range of bytes is selected. -1 is used if no bytes are selected.
	int ocur;
	int cols;
	int flags;
	bool use_comments;
	int addrmod;
	int col;
	int stride;
	int bytespace;
	int pairs;
	bool resetbg;
	RPrintZoom *zoom;
	RPrintNameCallback offname;
	RPrintSizeCallback offsize;
	RPrintColorFor colorfor;
	RPrintHasRefs hasrefs;
	RPrintCommentCallback get_comments;
	RPrintSectionGet get_section_name;
	Sdb *formats;
	Sdb *sdb_types;
	RCons *cons;
	RConsBind consbind;
	RNum *num;
	RReg *reg;
	RRegItem* (*get_register)(RReg *reg, const char *name, int type);
	ut64 (*get_register_value)(RReg *reg, RRegItem *item);
	bool (*exists_var)(struct r_print_t *print, ut64 func_addr, char *str);
	ut64* lines_cache;
	int lines_cache_sz;
	int lines_abs;
	bool esc_bslash;
	bool wide_offsets;
	char *strconv_mode;
	bool base36;
	RList *vars;
	char io_unalloc_ch;
	bool show_offset;
	char *codevarname;

	// when true it uses row_offsets
	bool calc_row_offsets;
	// offset of the first byte of each printed row.
	// Last elements is marked with a UT32_MAX.
	ut32 *row_offsets;
	// size of row_offsets
	int row_offsets_sz;
	// when true it makes visual mode flush the buffer to screen
	bool vflush;
	// represents the first not-visible offset on the screen
	// (only when in visual disasm mode)
	ut64 screen_bounds;
	// HACK: Used to temporarily disable the progress bar when it doesn't make sense to have it,
	// eg. when setting the default flag tags on startup. Does not override scr.progressbar.
	bool enable_progressbar;
	RCharset *charset;

	// segmented memory addressing
	int nbcolor;
	int spinpos;
	char *spinmsg;
} RPrint;

/** clang-extract: from /src/radare2/libr/include/r_syscall.h:18:1  */
typedef struct r_syscall_item_t {
	char *name;
	int swi;
	int num;
	int args;
	char *sargs;
} RSyscallItem;

/** clang-extract: from /src/radare2/libr/include/r_syscall.h:26:1  */
typedef struct r_syscall_port_t {
	int port;
	const char *name;
} RSyscallPort;

/** clang-extract: from /src/radare2/libr/include/r_syscall.h:31:1  */
typedef struct r_syscall_t {
	FILE *fd;
	// memoization
	char *arch;
	char *os;
	int bits;
	char *cpu;
	// database
	RSyscallItem *sysptr;
	RSyscallPort *sysport;
	Sdb *db;
	Sdb *srdb;
	int refs;
} RSyscall;

/** clang-extract: from /src/radare2/libr/include/r_flag.h:38:1  */
typedef struct r_flag_item_t {
	char *name;     /* unique name, escaped to avoid issues with r2 shell */
	char *realname; /* real name, without any escaping */
	bool demangled; /* real name from demangling? */
	ut64 offset;    /* offset flagged by this item */ // R2_600 - rename to addr
	ut64 size;      /* size of the flag item */
	RSpace *space;  /* flag space this item belongs to */
	char *color;    /* item color */
	char *comment;  /* item comment */
	char *alias;    /* used to define a flag based on a math expression (e.g. foo + 3) */
	char *type;
} RFlagItem;

/** clang-extract: from /src/radare2/libr/include/r_flag.h:51:1  */
typedef struct r_flag_t {
	RSpaces spaces;   /* handle flag spaces */
	st64 base;         /* base address for all flag items */
	bool realnames;
	Sdb *tags;
	RNum *num;
	RSkipList *by_off; /* flags sorted by offset, value=RFlagsAtOffset */
	HtPP *ht_name; /* hashmap key=item name, value=RFlagItem * */
	PrintfCallback cb_printf;
	RList *zones;
	ut64 mask;
	RThreadLock *lock;
	R_DIRTY_VAR;
	// ??? RStrpool *pool; // stringpool can be tricky because removing flags wont free memory
} RFlag;

/** clang-extract: from /src/radare2/libr/include/r_flag.h:69:1  */
typedef bool (*RFlagExistAt)(RFlag *f, const char *flag_prefix, ut16 fp_size, ut64 off);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:70:1  */
typedef RFlagItem* (*RFlagGet)(RFlag *f, const char *name);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:71:1  */
typedef RFlagItem* (*RFlagGetAtAddr) (RFlag *f, ut64);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:72:1  */
typedef RFlagItem* (*RFlagGetAt)(RFlag *f, ut64 addr, bool closest);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:73:1  */
typedef const RList* (*RFlagGetList)(RFlag *f, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:74:1  */
typedef RFlagItem* (*RFlagSet)(RFlag *f, const char *name, ut64 addr, ut32 size);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:75:1  */
typedef bool (*RFlagUnset)(RFlag *f, RFlagItem *item);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:76:1  */
typedef bool (*RFlagUnsetName)(RFlag *f, const char *name);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:77:1  */
typedef bool (*RFlagUnsetOff)(RFlag *f, ut64 addr);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:78:1  */
typedef RSpace *(*RFlagSetSpace)(RFlag *f, const char *name);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:79:1  */
typedef bool (*RFlagPopSpace)(RFlag *f);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:80:1  */
typedef bool (*RFlagPushSpace)(RFlag *f, const char *name);

/** clang-extract: from /src/radare2/libr/include/r_flag.h:84:1  */
typedef struct r_flag_bind_t {
	int init;
	RFlag *f;
	RFlagExistAt exist_at;
	RFlagGet get;
	RFlagGetAt get_at;
	RFlagGetList get_list;
	RFlagSet set;
	RFlagUnset unset;
	RFlagUnsetName unset_name;
	RFlagUnsetOff unset_off;
	RFlagSetSpace set_fs;
	RFlagPushSpace push_fs;
	RFlagPopSpace pop_fs;
} RFlagBind;

/** clang-extract: from /src/radare2/libr/../shlr/sdb/include/sdb/set.h:22:1  */
typedef HtUP SetU;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:57:1  */
typedef struct r_anal_range_t {
	ut64 from;
	ut64 to;
	int bits;
	ut64 rb_max_addr;
	RBNode rb;
} RAnalRange;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:243:1  */
typedef struct r_anal_diff_t {
	int type;
	ut64 addr;
	double dist;
	char *name;
	ut32 size;
} RAnalDiff;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:258:1  */
typedef struct r_anal_function_meta_t {
	// _min and _max are calculated lazily when queried.
	// On changes, they will either be updated (if this can be done trivially) or invalidated.
	// They are invalid iff _min == UT64_MAX.
	ut64 _min;          // PRIVATE, min address, use r_anal_function_min_addr() to access
	ut64 _max;          // PRIVATE, max address, use r_anal_function_max_addr() to access

	int numrefs;        // number of cross references
	int numcallrefs;    // number of calls
} RAnalFcnMeta;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:299:1  */
struct r_anal_function_t;

/** clang-extract: from esil_trace.c:4007:1  */
struct r_anal_function_t;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:269:1  */
typedef struct r_anal_function_t {
	// TODO R2_600 Use RBinName here
	char *name;
	char *realname; // R2_590: add realname for the mangled one
	int bits; // ((> bits 0) (set-bits bits))
	int type;
	const char *cc; // calling convention, should come from RAnal.constpool
	ut64 addr;
	HtUP/*<ut64, char *>*/ *labels;
	HtPP/*<char *, ut64 *>*/ *label_addrs;
	RPVector vars;
	HtUP/*<st64, RPVector<RAnalVar *>>*/ *inst_vars; // offset of instructions => the variables they access
	ut64 reg_save_area; // size of stack area pre-reserved for saving registers
	st64 bp_off; // offset of bp inside owned stack frame
	st64 stack;  // stack frame size
	int maxstack;
	int ninstr;
	bool folded;
	bool is_pure;
	bool is_variadic;
	bool has_changed; // true if function may have changed since last anaysis TODO: set this attribute where necessary
	bool bp_frame;
	bool is_noreturn; // true if function does not return
	ut8 *fingerprint; // TODO: make is fuzzy and smarter
	size_t fingerprint_size;
	RAnalDiff *diff;
	RList *bbs; // TODO: should be RPVector
	RAnalFcnMeta meta;
	RList *imports; // maybe bound to class?
	struct r_anal_t *anal; // this function is associated with this instance
} RAnalFunction;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:342:1  */
struct r_anal_t;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:343:1  */
struct r_anal_bb_t;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:344:1  */
typedef struct r_anal_callbacks_t {
	int (*on_fcn_new) (struct r_anal_t *, void *user, RAnalFunction *fcn);
	int (*on_fcn_delete) (struct r_anal_t *, void *user, RAnalFunction *fcn);
	int (*on_fcn_rename) (struct r_anal_t *, void *user, RAnalFunction *fcn, const char *oldname);
	int (*on_fcn_bb_new) (struct r_anal_t *, void *user, RAnalFunction *fcn, struct r_anal_bb_t *bb);
} RAnalCallbacks;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:353:1  */
typedef struct r_anal_options_t {
	int depth;
	int graph_depth;
	bool vars; //analyze local var and arguments
	bool varname_stack; // name vars based on their offset in the stack
	bool var_newstack; // new sp-relative variable analysis
	int cjmpref;
	int jmpref;
	int jmpabove;
	bool ijmp;
	bool jmpmid; // continue analysis after jmp into middle of insn
	bool loads;
	bool ignbithints;
	int followdatarefs;
	int searchstringrefs;
	int followbrokenfcnsrefs;
	int bb_max_size;
	bool trycatch;
	bool norevisit;
	int recont; // continue on recurse analysis mode
	int noncode;
	bool nopskip; // skip nops at the beginning of functions
	int hpskip; // skip `mov reg,reg` and `lea reg,[reg]`
	int jmptbl; // analyze jump tables
	int nonull;
	bool pushret; // analyze push+ret as jmp
	bool armthumb; //
	bool delay;
	bool tailcall;
	int tailcall_delta;
	bool retpoline;
	bool propagate_noreturn;
	bool recursive_noreturn; // anal.rnr
	bool slow;
} RAnalOptions;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:389:1  */
typedef enum {
	R_ANAL_CPP_ABI_ITANIUM = 0, // default for GCC
	R_ANAL_CPP_ABI_MSVC
} RAnalCPPABI;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:394:1  */
typedef struct r_anal_hint_cb_t {
	//add more cbs as needed
	void (*on_bits) (struct r_anal_t *a, ut64 addr, int bits, bool set);
} RHintCb;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:406:1  */
typedef struct {
	void *priv;
} RAnalBacktraces;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:410:1  */
typedef struct r_ref_manager_t RefManager;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:412:1  */
typedef struct r_anal_t {
	RArchConfig *config;
	int lineswidth; // asm.lines.width
	int sleep;      // anal.sleep, sleep some usecs before analyzing more (avoid 100% cpu usages)
	RAnalCPPABI cxxabi; // anal.cpp.abi
	void *user;
	ut64 gp;        // anal.gp, global pointer. used for mips. but can be used by other arches too in the future
	RBTree bb_tree; // all basic blocks by address. They can overlap each other, but must never start at the same address.
	RList *fcns;
	HtUP *ht_addr_fun; // address => function
	HtPP *ht_name_fun; // name => function
	RReg *reg;
	ut8 *last_disasm_reg;
	int last_disasm_reg_size;
	RSyscall *syscall;
	int diff_ops;
	double diff_thbb;
	double diff_thfcn;
	RIOBind iob;
	RFlagBind flb;
	RFlagSet flg_class_set;
	RFlagGet flg_class_get;
	RFlagSet flg_fcn_set;
	RBinBind binb; // Set only from core when an analysis plugin is called.
	RCoreBind coreb;
	int maxreflines; // asm.lines.maxref
	int esil_goto_limit; // esil.gotolimit
	REsil *esil;
	struct r_anal_plugin_t *cur;
	RArch *arch;
	RAnalRange *limit; // anal.from, anal.to
	RList *plugins; // anal plugins
	Sdb *sdb_types;
	Sdb *sdb_fmts;
	Sdb *sdb_zigns;
	RefManager *rm;
	RSpaces zign_spaces;
	char *zign_path; // dir.zigns
	PrintfCallback cb_printf;
	RPrint *print;
	//moved from RAnalFcn
	Sdb *sdb; // root
	Sdb *sdb_pins;
	HtUP/*<RVector<RAnalAddrHintRecord>>*/ *addr_hints; // all hints that correspond to a single address
	RBTree/*<RAnalArchHintRecord>*/ arch_hints;
	RBTree/*<RAnalArchBitsRecord>*/ bits_hints;
	RHintCb hint_cbs;
	RIntervalTree meta;
	RSpaces meta_spaces;
	Sdb *sdb_cc; // calling conventions
	Sdb *sdb_classes;
	Sdb *sdb_classes_attrs;
	RAnalCallbacks cb;
	RAnalOptions opt;
	RList *reflines;
	RListComparator columnSort;
	int stackptr;
	bool (*log)(struct r_anal_t *anal, const char *msg);
	bool (*read_at)(struct r_anal_t *anal, ut64 addr, ut8 *buf, int len);
	bool verbose;
	RFlagGetAtAddr flag_get;
	REvent *ev;
	RList/*<char *>*/ *imports; // global imports
	SetU *visited;
	RStrConstPool constpool;
	RList *leaddrs;
	char *pincmd;
	RAnalBacktraces btstore;
	/* private */
	RThreadLock *lock;
	ut64 cmpval;
	ut64 lea_jmptbl_ip;
	int cs_obits;
	int cs_omode;
	size_t cs_handle;
	int thread; // see apt command
	RList *threads;
	RColor tracetagcolors[64]; // each trace color for each bit
	/* end private */
	R_DIRTY_VAR;
} RAnal;

/** clang-extract: from /src/radare2/libr/include/r_anal.h:588:1  */
typedef struct r_anal_cond_t {
	int type; // filled by CJMP opcode
	RArchValue *arg[2]; // filled by CMP opcode
} RAnalCond;

/** clang-extract: from esil_trace.c:4206:1  */
struct r_anal_bb_t;

/** clang-extract: from esil_trace.c:9:1  */
static void htup_vector_free(HtUPKv *kv) {
	if (kv) {
		r_vector_free (kv->value);
	}
}

/** clang-extract: from esil_trace.c:15:1  */
static void trace_db_init(REsilTraceDB *db) {
	RVecTraceOp_init (&db->ops);
	RVecAccess_init (&db->accesses);
	db->loop_counts = ht_uu_new0 ();
}

/** clang-extract: from :21:1  */


#include <defs.h>

static char *__fastcall r_esil_trace_new(__int64 a1)
{
  char *v2; // rax
  char *v3; // r12
  __int64 v4; // rax
  void *v5; // rdx
  __int64 v6; // rax
  size_t v7; // rdi
  unsigned __int64 v8; // r13
  unsigned int v9; // r14d
  void *v10; // rax
  __int64 v11; // r13
  size_t v12; // rdx
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rbx

  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      if ( *(_DWORD *)(a1 + 88) )
      {
        v2 = (char *)calloc(1uLL, 0xC0uLL);
        v3 = v2;
        if ( v2 )
        {
          trace_db_init(v2);
          v4 = ht_up_new(0LL, htup_vector_free, 0LL);
          *((_QWORD *)v3 + 9) = v4;
          if ( v4 )
          {
            v6 = ht_up_new(0LL, htup_vector_free, 0LL);
            *((_QWORD *)v3 + 10) = v6;
            if ( v6 )
            {
              v7 = *(unsigned int *)(a1 + 88);
              v8 = *(_QWORD *)(a1 + 80);
              v9 = *(_DWORD *)(a1 + 88);
              *(__m128i *)(v3 + 168) = _mm_unpacklo_epi64((__m128i)v8, (__m128i)v9);
              v10 = malloc(v7);
              *((_QWORD *)v3 + 23) = v10;
              v5 = v10;
              if ( v10 )
              {
                if ( (*(unsigned __int8 (__fastcall **)(_QWORD, unsigned __int64, void *, _QWORD))(*(_QWORD *)a1 + 192LL))(
                       *(_QWORD *)(*(_QWORD *)a1 + 136LL),
                       v8,
                       v10,
                       v9) )
                {
                  v11 = 0LL;
                  while ( 1 )
                  {
                    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 72LL) + 48 * v11 + 280);
                    v14 = r_reg_arena_new(*(unsigned int *)(v13 + 8));
                    v15 = v14;
                    if ( !v14 )
                      break;
                    if ( *(_QWORD *)v14 )
                    {
                      if ( *(_QWORD *)v13 )
                      {
                        v12 = *(int *)(v14 + 8);
                        if ( (int)v12 > 0 )
                          memcpy(*(void **)v14, *(const void **)v13, v12);
                      }
                    }
                    *(_QWORD *)&v3[8 * v11++ + 88] = v15;
                    if ( v11 == 10 )
                      return v3;
                  }
                }
              }
            }
          }
          if ( (unsigned __int8)r_log_match(1LL, "r_esil_trace_new", v5) )
            r_log_message(
              1LL,
              "r_esil_trace_new",
              "/tmp/radare2_r_esil_trace_new.c",
              2770LL,
              "trace initialization failed");
          r_esil_trace_free(v3);
        }
      }
    }
    return 0LL;
  }
  else
  {
    v3 = 0LL;
    r_assert_log(3LL, "r_esil_trace_new", "%s: assertion '%s' failed (line %d)", "r_esil_trace_new", "esil", 2724LL);
  }
  return v3;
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
    
    *(void **)(0xbabe0000) = r_esil_trace_new;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
