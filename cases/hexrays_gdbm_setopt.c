#define GDBM_FAILURE_ATOMIC 1
#define HAVE_MMAP 1
#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __attribute_malloc__ __attribute__ ((__malloc__))
#define __attribute_const__ __attribute__ ((__const__))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
#define __SLONGWORD_TYPE	long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
/** clang-extract: from :103:1  */
__STD_TYPE __OFF_T_TYPE __off_t;

#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/sys/types.h:85:1  */
typedef __off_t off_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/string.h:167:1  */
extern char *strdup (const char *__s)
     __THROW __attribute_malloc__ __nonnull ((1));

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/confname.h:71:1  */
enum {
    _SC_ARG_MAX,
    _SC_CHILD_MAX,
    _SC_CLK_TCK,
    _SC_NGROUPS_MAX,
    _SC_OPEN_MAX,
    _SC_STREAM_MAX,
    _SC_TZNAME_MAX,
    _SC_JOB_CONTROL,
    _SC_SAVED_IDS,
    _SC_REALTIME_SIGNALS,
    _SC_PRIORITY_SCHEDULING,
    _SC_TIMERS,
    _SC_ASYNCHRONOUS_IO,
    _SC_PRIORITIZED_IO,
    _SC_SYNCHRONIZED_IO,
    _SC_FSYNC,
    _SC_MAPPED_FILES,
    _SC_MEMLOCK,
    _SC_MEMLOCK_RANGE,
    _SC_MEMORY_PROTECTION,
    _SC_MESSAGE_PASSING,
    _SC_SEMAPHORES,
    _SC_SHARED_MEMORY_OBJECTS,
    _SC_AIO_LISTIO_MAX,
    _SC_AIO_MAX,
    _SC_AIO_PRIO_DELTA_MAX,
    _SC_DELAYTIMER_MAX,
    _SC_MQ_OPEN_MAX,
    _SC_MQ_PRIO_MAX,
    _SC_VERSION,
    _SC_PAGESIZE,
    _SC_RTSIG_MAX,
    _SC_SEM_NSEMS_MAX,
    _SC_SEM_VALUE_MAX,
    _SC_SIGQUEUE_MAX,
    _SC_TIMER_MAX,
    _SC_BC_BASE_MAX,
    _SC_BC_DIM_MAX,
    _SC_BC_SCALE_MAX,
    _SC_BC_STRING_MAX,
    _SC_COLL_WEIGHTS_MAX,
    _SC_EQUIV_CLASS_MAX,
    _SC_EXPR_NEST_MAX,
    _SC_LINE_MAX,
    _SC_RE_DUP_MAX,
    _SC_CHARCLASS_NAME_MAX,
    _SC_2_VERSION,
    _SC_2_C_BIND,
    _SC_2_C_DEV,
    _SC_2_FORT_DEV,
    _SC_2_FORT_RUN,
    _SC_2_SW_DEV,
    _SC_2_LOCALEDEF,
    _SC_PII,
    _SC_PII_XTI,
    _SC_PII_SOCKET,
    _SC_PII_INTERNET,
    _SC_PII_OSI,
    _SC_POLL,
    _SC_SELECT,
    _SC_UIO_MAXIOV,
    _SC_IOV_MAX = _SC_UIO_MAXIOV,
    _SC_PII_INTERNET_STREAM,
    _SC_PII_INTERNET_DGRAM,
    _SC_PII_OSI_COTS,
    _SC_PII_OSI_CLTS,
    _SC_PII_OSI_M,
    _SC_T_IOV_MAX,
    _SC_THREADS,
    _SC_THREAD_SAFE_FUNCTIONS,
    _SC_GETGR_R_SIZE_MAX,
    _SC_GETPW_R_SIZE_MAX,
    _SC_LOGIN_NAME_MAX,
    _SC_TTY_NAME_MAX,
    _SC_THREAD_DESTRUCTOR_ITERATIONS,
    _SC_THREAD_KEYS_MAX,
    _SC_THREAD_STACK_MIN,
    _SC_THREAD_THREADS_MAX,
    _SC_THREAD_ATTR_STACKADDR,
    _SC_THREAD_ATTR_STACKSIZE,
    _SC_THREAD_PRIORITY_SCHEDULING,
    _SC_THREAD_PRIO_INHERIT,
    _SC_THREAD_PRIO_PROTECT,
    _SC_THREAD_PROCESS_SHARED,
    _SC_NPROCESSORS_CONF,
    _SC_NPROCESSORS_ONLN,
    _SC_PHYS_PAGES,
    _SC_AVPHYS_PAGES,
    _SC_ATEXIT_MAX,
    _SC_PASS_MAX,
    _SC_XOPEN_VERSION,
    _SC_XOPEN_XCU_VERSION,
    _SC_XOPEN_UNIX,
    _SC_XOPEN_CRYPT,
    _SC_XOPEN_ENH_I18N,
    _SC_XOPEN_SHM,
    _SC_2_CHAR_TERM,
    _SC_2_C_VERSION,
    _SC_2_UPE,
    _SC_XOPEN_XPG2,
    _SC_XOPEN_XPG3,
    _SC_XOPEN_XPG4,
    _SC_CHAR_BIT,
    _SC_CHAR_MAX,
    _SC_CHAR_MIN,
    _SC_INT_MAX,
    _SC_INT_MIN,
    _SC_LONG_BIT,
    _SC_WORD_BIT,
    _SC_MB_LEN_MAX,
    _SC_NZERO,
    _SC_SSIZE_MAX,
    _SC_SCHAR_MAX,
    _SC_SCHAR_MIN,
    _SC_SHRT_MAX,
    _SC_SHRT_MIN,
    _SC_UCHAR_MAX,
    _SC_UINT_MAX,
    _SC_ULONG_MAX,
    _SC_USHRT_MAX,
    _SC_NL_ARGMAX,
    _SC_NL_LANGMAX,
    _SC_NL_MSGMAX,
    _SC_NL_NMAX,
    _SC_NL_SETMAX,
    _SC_NL_TEXTMAX,
    _SC_XBS5_ILP32_OFF32,
    _SC_XBS5_ILP32_OFFBIG,
    _SC_XBS5_LP64_OFF64,
    _SC_XBS5_LPBIG_OFFBIG,
    _SC_XOPEN_LEGACY,
    _SC_XOPEN_REALTIME,
    _SC_XOPEN_REALTIME_THREADS,
    _SC_ADVISORY_INFO,
    _SC_BARRIERS,
    _SC_BASE,
    _SC_C_LANG_SUPPORT,
    _SC_C_LANG_SUPPORT_R,
    _SC_CLOCK_SELECTION,
    _SC_CPUTIME,
    _SC_THREAD_CPUTIME,
    _SC_DEVICE_IO,
    _SC_DEVICE_SPECIFIC,
    _SC_DEVICE_SPECIFIC_R,
    _SC_FD_MGMT,
    _SC_FIFO,
    _SC_PIPE,
    _SC_FILE_ATTRIBUTES,
    _SC_FILE_LOCKING,
    _SC_FILE_SYSTEM,
    _SC_MONOTONIC_CLOCK,
    _SC_MULTI_PROCESS,
    _SC_SINGLE_PROCESS,
    _SC_NETWORKING,
    _SC_READER_WRITER_LOCKS,
    _SC_SPIN_LOCKS,
    _SC_REGEXP,
    _SC_REGEX_VERSION,
    _SC_SHELL,
    _SC_SIGNALS,
    _SC_SPAWN,
    _SC_SPORADIC_SERVER,
    _SC_THREAD_SPORADIC_SERVER,
    _SC_SYSTEM_DATABASE,
    _SC_SYSTEM_DATABASE_R,
    _SC_TIMEOUTS,
    _SC_TYPED_MEMORY_OBJECTS,
    _SC_USER_GROUPS,
    _SC_USER_GROUPS_R,
    _SC_2_PBS,
    _SC_2_PBS_ACCOUNTING,
    _SC_2_PBS_LOCATE,
    _SC_2_PBS_MESSAGE,
    _SC_2_PBS_TRACK,
    _SC_SYMLOOP_MAX,
    _SC_STREAMS,
    _SC_2_PBS_CHECKPOINT,
    _SC_V6_ILP32_OFF32,
    _SC_V6_ILP32_OFFBIG,
    _SC_V6_LP64_OFF64,
    _SC_V6_LPBIG_OFFBIG,
    _SC_HOST_NAME_MAX,
    _SC_TRACE,
    _SC_TRACE_EVENT_FILTER,
    _SC_TRACE_INHERIT,
    _SC_TRACE_LOG,
    _SC_LEVEL1_ICACHE_SIZE,
    _SC_LEVEL1_ICACHE_ASSOC,
    _SC_LEVEL1_ICACHE_LINESIZE,
    _SC_LEVEL1_DCACHE_SIZE,
    _SC_LEVEL1_DCACHE_ASSOC,
    _SC_LEVEL1_DCACHE_LINESIZE,
    _SC_LEVEL2_CACHE_SIZE,
    _SC_LEVEL2_CACHE_ASSOC,
    _SC_LEVEL2_CACHE_LINESIZE,
    _SC_LEVEL3_CACHE_SIZE,
    _SC_LEVEL3_CACHE_ASSOC,
    _SC_LEVEL3_CACHE_LINESIZE,
    _SC_LEVEL4_CACHE_SIZE,
    _SC_LEVEL4_CACHE_ASSOC,
    _SC_LEVEL4_CACHE_LINESIZE,
    _SC_IPV6 = _SC_LEVEL1_ICACHE_SIZE + 50,
    _SC_RAW_SOCKETS,
    _SC_V7_ILP32_OFF32,
    _SC_V7_ILP32_OFFBIG,
    _SC_V7_LP64_OFF64,
    _SC_V7_LPBIG_OFFBIG,
    _SC_SS_REPL_MAX,
    _SC_TRACE_EVENT_NAME_MAX,
    _SC_TRACE_NAME_MAX,
    _SC_TRACE_SYS_MAX,
    _SC_TRACE_USER_EVENT_MAX,
    _SC_XOPEN_STREAMS,
    _SC_THREAD_ROBUST_PRIO_INHERIT,
    _SC_THREAD_ROBUST_PRIO_PROTECT
};

#define _SC_PAGESIZE			_SC_PAGESIZE
/** clang-extract: from /usr/include/unistd.h:619:1  */
extern long int sysconf (int __name) __THROW;

/** clang-extract: from /usr/include/errno.h:37:1  */
extern int *__errno_location (void) __THROW __attribute_const__;

#define errno (*__errno_location ())
#define TRUE    1
#define FALSE   0
#define GDBM_OMAGIC		0x13579aceu
#define GDBM_MAGIC64		0x13579acfu
#define GDBM_NUMSYNC_MAGIC64    0x13579ad1u
#define SMALL    4
#define BUCKET_AVAIL 6
#define GDBM_SYNC	0x0020
#define GDBM_NOLOCK	0x0040
#define GDBM_NOMMAP	0x0080
#define GDBM_CLOEXEC   0x0100
#define GDBM_PREREAD   0x1000
#define GDBM_NUMSYNC   0x2000
#define GDBM_SETCACHESIZE    1
#define GDBM_FASTMODE	      2
#define GDBM_SETSYNCMODE     3
#define GDBM_SETCENTFREE     4
#define GDBM_SETCOALESCEBLKS 5
#define GDBM_SETMAXMAPSIZE   6
#define GDBM_SETMMAP         7
#define GDBM_GETFLAGS        8
#define GDBM_GETMMAP         9
#define GDBM_GETCACHESIZE    10
#define GDBM_GETSYNCMODE     11
#define GDBM_GETCENTFREE     12
#define GDBM_GETCOALESCEBLKS 13
#define GDBM_GETMAXMAPSIZE   14
#define GDBM_GETDBNAME       15
#define GDBM_GETBLOCKSIZE    16
#define GDBM_GETDBFORMAT     17
#define GDBM_GETDIRDEPTH     18
#define GDBM_GETBUCKETSIZE   19
#define GDBM_GETCACHEAUTO    20
#define GDBM_SETCACHEAUTO    21
/** clang-extract: from /src/gdbm/src/gdbm.h:111:9  */
struct gdbm_file_info;

/** clang-extract: from /src/gdbm/src/gdbm.h:111:1  */
typedef struct gdbm_file_info *GDBM_FILE;

/** clang-extract: from /src/gdbm/src/gdbm.h:152:1  */


/** clang-extract: from /src/gdbm/src/gdbm.h:220:1  */
enum {
    GDBM_NO_ERROR = 0,
    GDBM_MALLOC_ERROR = 1,
    GDBM_BLOCK_SIZE_ERROR = 2,
    GDBM_FILE_OPEN_ERROR = 3,
    GDBM_FILE_WRITE_ERROR = 4,
    GDBM_FILE_SEEK_ERROR = 5,
    GDBM_FILE_READ_ERROR = 6,
    GDBM_BAD_MAGIC_NUMBER = 7,
    GDBM_EMPTY_DATABASE = 8,
    GDBM_CANT_BE_READER = 9,
    GDBM_CANT_BE_WRITER = 10,
    GDBM_READER_CANT_DELETE = 11,
    GDBM_READER_CANT_STORE = 12,
    GDBM_READER_CANT_REORGANIZE = 13,
    GDBM_UNKNOWN_ERROR = 14,
    GDBM_ITEM_NOT_FOUND = 15,
    GDBM_REORGANIZE_FAILED = 16,
    GDBM_CANNOT_REPLACE = 17,
    GDBM_MALFORMED_DATA = 18,
    GDBM_ILLEGAL_DATA = GDBM_MALFORMED_DATA,
    GDBM_OPT_ALREADY_SET = 19,
    GDBM_OPT_BADVAL = 20,
    GDBM_OPT_ILLEGAL = GDBM_OPT_BADVAL,
    GDBM_BYTE_SWAPPED = 21,
    GDBM_BAD_FILE_OFFSET = 22,
    GDBM_BAD_OPEN_FLAGS = 23,
    GDBM_FILE_STAT_ERROR = 24,
    GDBM_FILE_EOF = 25,
    GDBM_NO_DBNAME = 26,
    GDBM_ERR_FILE_OWNER = 27,
    GDBM_ERR_FILE_MODE = 28,
    GDBM_NEED_RECOVERY = 29,
    GDBM_BACKUP_FAILED = 30,
    GDBM_DIR_OVERFLOW = 31,
    GDBM_BAD_BUCKET = 32,
    GDBM_BAD_HEADER = 33,
    GDBM_BAD_AVAIL = 34,
    GDBM_BAD_HASH_TABLE = 35,
    GDBM_BAD_DIR_ENTRY = 36,
    GDBM_FILE_CLOSE_ERROR = 37,
    GDBM_FILE_SYNC_ERROR = 38,
    GDBM_FILE_TRUNCATE_ERROR = 39,
    GDBM_BUCKET_CACHE_CORRUPTED = 40,
    GDBM_BAD_HASH_ENTRY = 41,
    GDBM_ERR_SNAPSHOT_CLONE = 42,
    GDBM_ERR_REALPATH = 43,
    GDBM_ERR_USAGE = 44
};

/** clang-extract: from /src/gdbm/src/gdbm.h:277:1  */
typedef int gdbm_error;

/** clang-extract: from /src/gdbm/src/gdbm.h:278:1  */
extern int *gdbm_errno_location (void);

#define gdbm_errno (*gdbm_errno_location ())
/** clang-extract: from /src/gdbm/src/gdbm.h:285:1  */
extern void gdbm_set_errno (GDBM_FILE dbf, gdbm_error ec, int fatal);

/** clang-extract: from /src/gdbm/src/gdbm.h:300:1  */
typedef void (*gdbm_debug_printer_t) (char const *, ...);

/** clang-extract: from /src/gdbm/src/gdbm.h:301:1  */
extern gdbm_debug_printer_t gdbm_debug_printer;

/** clang-extract: from /src/gdbm/src/gdbm.h:302:1  */
extern int gdbm_debug_flags;

#define GDBM_DEBUG_ERR    0x00000001
#define GDBM_MAGIC	GDBM_MAGIC64
#define GDBM_NUMSYNC_MAGIC GDBM_NUMSYNC_MAGIC64
#define ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))
/** clang-extract: from /src/gdbm/src/gdbmdefs.h:69:1  */
typedef struct
{
  int   av_size;                /* The size of the available block. */
  off_t  av_adr;                /* The file address of the available block. */
} avail_elem;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:86:1  */
typedef struct
{
  int   size;             /* The number of avail elements in the table.*/
  int   count;            /* The number of entries in the table. */
  off_t next_block;       /* The file address of the next avail block. */
  avail_elem av_table[1]; /* The table.  Make it look like an array.  */
} avail_block;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:97:1  */
typedef struct
{
  int   header_magic;  /* Version of file. */
  int   block_size;    /* The optimal i/o blocksize from stat. */
  off_t dir;           /* File address of hash directory table. */
  int   dir_size;      /* Size in bytes of the table.  */
  int   dir_bits;      /* The number of address bits used in the table.*/
  int   bucket_size;   /* Size in bytes of a hash bucket struct. */
  int   bucket_elems;  /* Number of elements in a hash bucket. */
  off_t next_block;    /* The next unallocated block address. */
} gdbm_file_header;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:110:1  */
typedef struct
{
  int version;         /* Version number (currently 0). */
  unsigned numsync;    /* Number of synchronizations. */
  int pad[6];          /* Reserve space for further use. */
} gdbm_ext_header;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:138:1  */
typedef struct
{
  int   hash_value;       /* The complete 31 bit value. */
  char  key_start[SMALL]; /* Up to the first SMALL bytes of the key.  */
  off_t data_pointer;     /* The file address of the key record. The
			     data record directly follows the key.  */
  int   key_size;         /* Size of key data in the file. */
  int   data_size;        /* Size of associated data in the file. */
} bucket_element;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:160:1  */
typedef struct
{
  int   av_count;            /* The number of bucket_avail entries. */
  avail_elem bucket_avail[BUCKET_AVAIL];  /* Distributed avail. */
  int   bucket_bits;         /* The number of bits used to get here. */
  int   count;               /* The number of element buckets full. */
  bucket_element h_table[1]; /* The table.  Make it look like an array.*/
} hash_bucket;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:180:1  */
typedef struct
{
  int     hash_val;
  int     data_size;
  int     key_size;
  char    *dptr;
  size_t  dsize;
  int     elem_loc;
} data_cache_elem;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:190:9  */
struct cache_elem;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:190:1  */
typedef struct cache_elem cache_elem;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:192:1  */
struct cache_elem;

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:209:1  */
enum lock_type {
    LOCKING_NONE = 0,
    LOCKING_FLOCK,
    LOCKING_LOCKF,
    LOCKING_FCNTL
};

/** clang-extract: from /src/gdbm/src/gdbmdefs.h:221:1  */
struct gdbm_file_info
{
  /* Global variables and pointers to dynamic variables used by gdbm.  */

  /* The file name. */
  char *name;

  /* The reader/writer status. */
  unsigned read_write :2;

  /* Fast_write is set to 1 if no fsyncs are to be done. */
  unsigned fast_write :1;

  /* Central_free is set if all free blocks are kept in the header. */
  unsigned central_free :1;

  /* Coalesce_blocks is set if we should try to merge free blocks. */
  unsigned coalesce_blocks :1;

  /* Whether or not we should do file locking ourselves. */
  unsigned file_locking :1;

  /* Whether or not we're allowing mmap() use. */
  unsigned memory_mapping :1;

  /* Whether the database was open with GDBM_CLOEXEC flag */
  unsigned cloexec :1;

  /* Last error was fatal, the database needs recovery */
  unsigned need_recovery :1;

  /* Automatic bucket cache size */
  unsigned cache_auto :1;
  
  /* Last GDBM error number */
  gdbm_error last_error;
  /* Last system error number */
  int last_syserror;
  /* Last formatted error */
  char *last_errstr;

  enum lock_type lock_type;
  
  /* The fatal error handling routine. */
  void (*fatal_err) (const char *);

  /* The gdbm file descriptor which is set in gdbm_open.  */
  int desc;

  /* The file header holds information about the database. */
  gdbm_file_header *header;

  /* The table of available file space */
  avail_block *avail;
  size_t avail_size;  /* Size of avail, in bytes */

  /* Extended header (or NULL) */
  gdbm_ext_header *xheader;
  
  /* The hash table directory from extendable hashing.  See Fagin et al, 
     ACM Trans on Database Systems, Vol 4, No 3. Sept 1979, 315-344 */
  off_t *dir;

  /* The bucket cache. */
  int cache_bits;          /* Address bits used for computing bucket hash */
  size_t cache_size;       /* Cache capacity: 2^cache_bits */
  size_t cache_num;        /* Actual number of elements in cache */
  /* Cache hash table. */
  cache_elem **cache;
  
  /* Cache elements are linked in a list sorted by relative access time */
  cache_elem *cache_mru;   /* Most recently used element - head of the list */
  cache_elem *cache_lru;   /* Last recently used element - tail of the list */ 
  cache_elem *cache_avail; /* Pool of available elements (linked by prev, next)
			    */
  /* Points to dbf->cache_mru.ca_bucket -- the current hash bucket */
  hash_bucket *bucket;
  
  /* The directory entry used to get the current hash bucket. */
  int bucket_dir;

  /* Cache statistics */
  size_t cache_access_count; /* Number of cache accesses */
  size_t cache_hits;         /* Number of cache hits */
  
  /* Bookkeeping of things that need to be written back at the
     end of an update. */
  unsigned header_changed :1;
  unsigned directory_changed :1;

  off_t file_size;       /* Cached value of the current disk file size.
			    If -1, fstat will be used to retrieve it. */
  
  /* Mmap info */
  size_t mapped_size_max;/* Max. allowed value for mapped_size */
  void  *mapped_region;  /* Mapped region */
  size_t mapped_size;    /* Size of the region */
  off_t  mapped_pos;     /* Current offset in the region */
  off_t  mapped_off;     /* Position in the file where the region
			    begins */
  int mmap_preread :1;   /* 1 if prefault reading is requested */

#ifdef GDBM_FAILURE_ATOMIC

  int eo;                /* even/odd state:  Chooses among two snapshot files,
                            oscillates between 0 and 1. */
  int snapfd[2];         /* Snapshot files.  Must be in same filesystem
                            as GDBM data file, and this filesystem must
                            support ioctl(FICLONE). */

#endif /* GDBM_FAILURE_ATOMIC */
};

#define SAVE_ERRNO(code)                        \
  do                                            \
    {                                           \
      int __gc = gdbm_errno;			\
      int __ec = errno;                         \
      code;                                     \
      errno = __ec;                             \
      gdbm_errno = __gc;			\
    }                                           \
  while (0)
#define GDBM_ASSERT_CONSISTENCY(dbf, onerr)			\
  do								\
    {								\
      if (dbf->need_recovery)					\
	{							\
          GDBM_SET_ERRNO (dbf, GDBM_NEED_RECOVERY, TRUE);	\
	  return onerr;						\
	}							\
    }								\
  while (0)
#define _gdbm_str_(s) #s
#define _gdbm_cat_(a,b) a ":" _gdbm_str_(b)
#define __gdbm_locus__ _gdbm_cat_(__FILE__,__LINE__)
#define GDBM_DEBUG(flags, fmt, ...)					 \
  do									 \
    {									 \
      if (gdbm_debug_printer && gdbm_debug_flags & (flags))	 	 \
	SAVE_ERRNO (gdbm_debug_printer (__gdbm_locus__ ":%s: " fmt "\n", \
					__func__, __VA_ARGS__));	 \
    }						                         \
  while (0)
#define GDBM_SET_ERRNO2(dbf, ec, fatal, m)				\
  do									\
    {									\
      GDBM_DEBUG((m) | GDBM_DEBUG_ERR, "%s: error " #ec "%s",           \
		 ((dbf) ? ((GDBM_FILE)dbf)->name : "<nodbf>"),		\
		 ((fatal) ? " (needs recovery)" : ""));		        \
      gdbm_set_errno(dbf, ec, fatal);                                   \
    }                                                                   \
  while (0)
#define GDBM_SET_ERRNO(dbf, ec, fatal) GDBM_SET_ERRNO2 (dbf, ec, fatal, 0)
/** clang-extract: from /src/gdbm/src/proto.h:26:1  */
int _gdbm_cache_init   (GDBM_FILE, size_t);

/** clang-extract: from /src/gdbm/src/proto.h:82:1  */
int _gdbm_mapped_init	(GDBM_FILE);

/** clang-extract: from /src/gdbm/src/proto.h:83:1  */
void _gdbm_mapped_unmap	(GDBM_FILE);

/** clang-extract: from /src/gdbm/src/proto.h:153:1  */
int gdbm_file_sync (GDBM_FILE dbf);

/** clang-extract: from gdbmsetopt.c:24:1  */
static int
getbool (void *optval, int optlen)
{
  int n;
  
  if (!optval || optlen != sizeof (int) ||
      (((n = *(int*)optval) != TRUE) && n != FALSE))
    return -1;
  return n;
}

/** clang-extract: from gdbmsetopt.c:35:1  */
static int
get_size (void *optval, int optlen, size_t *ret)
{
  if (!optval)
    return -1;
  if (optlen == sizeof (unsigned))
    *ret = *(unsigned*) optval;
  else if (optlen == sizeof (unsigned long))
    *ret = *(unsigned long*) optval;
  else if (optlen == sizeof (size_t))
    *ret = *(size_t*) optval;
  else
    return -1;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:51:1  */
static int
setopt_gdbm_setcachesize (GDBM_FILE dbf, void *optval, int optlen)
{
  size_t sz;

  /* Optval will point to the new size of the cache. */
  if (get_size (optval, optlen, &sz))
    {     
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }  
  return _gdbm_cache_init (dbf, sz);
}

/** clang-extract: from gdbmsetopt.c:65:1  */
static int
setopt_gdbm_getcachesize (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (size_t))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(size_t*) optval = dbf->cache_size;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:77:1  */
static int
setopt_gdbm_setcacheauto (GDBM_FILE dbf, void *optval, int optlen)
{
  int n;

  if ((n = getbool (optval, optlen)) == -1)
    {     
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  dbf->cache_auto = n;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:91:1  */
static int
setopt_gdbm_getcacheauto (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (int))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(int*) optval = !!dbf->cache_auto;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:104:1  */
static int
setopt_gdbm_fastmode (GDBM_FILE dbf, void *optval, int optlen)
{
  int n;

  if ((n = getbool (optval, optlen)) == -1)
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  dbf->fast_write = n;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:118:1  */
static int
setopt_gdbm_setsyncmode (GDBM_FILE dbf, void *optval, int optlen)
{
  int n;

  /* Optval will point to either true or false. */
  if ((n = getbool (optval, optlen)) == -1)
    { 
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  dbf->fast_write = !n;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:133:1  */
static int
setopt_gdbm_getsyncmode (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (int))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(int*) optval = !dbf->fast_write;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:146:1  */
static int
setopt_gdbm_setcentfree (GDBM_FILE dbf, void *optval, int optlen)
{
  int n;
  
  /* Optval will point to either true or false. */
  if ((n = getbool (optval, optlen)) == -1)
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  dbf->central_free = n;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:161:1  */
static int
setopt_gdbm_getcentfree (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (int))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(int*) optval = !dbf->central_free;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:174:1  */
static int
setopt_gdbm_setcoalesceblks (GDBM_FILE dbf, void *optval, int optlen)
{
  int n;
  
  /* Optval will point to either true or false. */
  if ((n = getbool (optval, optlen)) == -1)
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  dbf->coalesce_blocks = n;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:189:1  */
static int
setopt_gdbm_getcoalesceblks (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (int))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(int*) optval = dbf->coalesce_blocks;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:202:1  */
static int
setopt_gdbm_setmmap (GDBM_FILE dbf, void *optval, int optlen)
{
  int n;
  
  if ((n = getbool (optval, optlen)) == -1)
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  gdbm_file_sync (dbf);
  if (n == dbf->memory_mapping)
    return 0;
  if (n)
    {
      if (_gdbm_mapped_init (dbf) == 0)
	dbf->memory_mapping = TRUE;
      else
	return -1;
    }
  else
    {
      _gdbm_mapped_unmap (dbf);
      dbf->memory_mapping = FALSE;
    }
  return 0;
}

/** clang-extract: from gdbmsetopt.c:230:1  */
static int
setopt_gdbm_getmmap (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (int))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(int*) optval = dbf->memory_mapping;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:243:1  */
static int
setopt_gdbm_setmaxmapsize (GDBM_FILE dbf, void *optval, int optlen)
{
  size_t page_size = sysconf (_SC_PAGESIZE);
  size_t sz;

  if (get_size (optval, optlen, &sz))
    { 
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  dbf->mapped_size_max = ((sz + page_size - 1) / page_size) * page_size;
  _gdbm_mapped_init (dbf);
  return 0;
}

/** clang-extract: from gdbmsetopt.c:259:1  */
static int
setopt_gdbm_getmaxmapsize (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (size_t))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  *(size_t*) optval = dbf->mapped_size_max;
  return 0;
}

/** clang-extract: from gdbmsetopt.c:272:1  */
static int
setopt_gdbm_getflags (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (int))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  else
    {
      int flags = dbf->read_write;

      if (!dbf->fast_write)
	flags |= GDBM_SYNC;
      
      if (!dbf->file_locking)
	flags |= GDBM_NOLOCK;

      if (!dbf->memory_mapping)
	flags |= GDBM_NOMMAP;
      else if (dbf->mmap_preread)
	flags |= GDBM_PREREAD;

      if (dbf->cloexec)
	flags |= GDBM_CLOEXEC;
      
      if (dbf->header->header_magic == GDBM_NUMSYNC_MAGIC)
	flags |= GDBM_NUMSYNC;
      
      *(int*) optval = flags;
    }
  return 0;
}

/** clang-extract: from gdbmsetopt.c:306:1  */
static int
setopt_gdbm_getdbname (GDBM_FILE dbf, void *optval, int optlen)
{
  if (!optval || optlen != sizeof (char*))
    {
      GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
      return -1;
    }
  else
    {
      char *p = strdup (dbf->name);
      if (!p)
	{
	  GDBM_SET_ERRNO (dbf, GDBM_MALLOC_ERROR, FALSE);
	  return -1;
	}
      *(char**) optval = p;
    }
  return 0;
}

/** clang-extract: from gdbmsetopt.c:327:1  */
static int
setopt_gdbm_getblocksize (GDBM_FILE dbf, void *optval, int optlen)
{
  if (optval && optlen == sizeof (int))
    {
      *(int*) optval = dbf->header->block_size;
      return 0;
    }
  
  GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
  return -1;
}

/** clang-extract: from gdbmsetopt.c:340:1  */
static int
setopt_gdbm_getdbformat (GDBM_FILE dbf, void *optval, int optlen)
{
  if (optval && optlen == sizeof (int))
    {
      switch (dbf->header->header_magic)
	{
	case GDBM_OMAGIC:
	case GDBM_MAGIC:
	  *(int*)optval = 0;
	  break;
      
	case GDBM_NUMSYNC_MAGIC:
	  *(int*)optval = GDBM_NUMSYNC;
	}
      return 0;
    }
  
  GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
  return -1;
}

/** clang-extract: from gdbmsetopt.c:362:1  */
static int
setopt_gdbm_getdirdepth (GDBM_FILE dbf, void *optval, int optlen)
{
  if (optval && optlen == sizeof (int))
    {
      *(int*) optval = dbf->header->dir_bits;
      return 0;
    }
  
  GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
  return -1;
}

/** clang-extract: from gdbmsetopt.c:375:1  */
static int
setopt_gdbm_getbucketsize (GDBM_FILE dbf, void *optval, int optlen)
{
  if (optval && optlen == sizeof (int))
    {
      *(int*) optval = dbf->header->bucket_elems;
      return 0;
    }
  
  GDBM_SET_ERRNO (dbf, GDBM_OPT_BADVAL, FALSE);
  return -1;
}

/** clang-extract: from gdbmsetopt.c:388:1  */
typedef int (*setopt_handler) (GDBM_FILE, void *, int);

/** clang-extract: from gdbmsetopt.c:390:1  */
static setopt_handler setopt_handler_tab[] = {
  [GDBM_SETCACHESIZE] = setopt_gdbm_setcachesize,
  [GDBM_GETCACHESIZE] = setopt_gdbm_getcachesize,
  [GDBM_FASTMODE]     = setopt_gdbm_fastmode,
  [GDBM_SETSYNCMODE]  = setopt_gdbm_setsyncmode,
  [GDBM_GETSYNCMODE]  = setopt_gdbm_getsyncmode,
  [GDBM_SETCENTFREE]  = setopt_gdbm_setcentfree,
  [GDBM_GETCENTFREE]  = setopt_gdbm_getcentfree,
  [GDBM_SETCOALESCEBLKS] = setopt_gdbm_setcoalesceblks,
  [GDBM_GETCOALESCEBLKS] = setopt_gdbm_getcoalesceblks,
#if HAVE_MMAP  
  [GDBM_SETMMAP]         = setopt_gdbm_setmmap,
  [GDBM_GETMMAP]         = setopt_gdbm_getmmap,
  [GDBM_SETMAXMAPSIZE]   = setopt_gdbm_setmaxmapsize,
  [GDBM_GETMAXMAPSIZE]   = setopt_gdbm_getmaxmapsize,
#endif
  [GDBM_GETFLAGS]        = setopt_gdbm_getflags,
  [GDBM_GETDBNAME]       = setopt_gdbm_getdbname,
  [GDBM_GETBLOCKSIZE]    = setopt_gdbm_getblocksize,
  [GDBM_GETDBFORMAT]     = setopt_gdbm_getdbformat,
  [GDBM_GETDIRDEPTH]     = setopt_gdbm_getdirdepth,
  [GDBM_GETBUCKETSIZE]   = setopt_gdbm_getbucketsize,
  [GDBM_GETCACHEAUTO]    = setopt_gdbm_getcacheauto,
  [GDBM_SETCACHEAUTO]    = setopt_gdbm_setcacheauto,
};

/** clang-extract: from gdbmsetopt.c:416:1  */


#include <defs.h>

static __int64 __fastcall gdbm_setopt(const char **a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(const char **, __int64, _QWORD); // rax
  int v7; // r13d
  int *v8; // rax
  int v9; // r14d
  int *v10; // r12
  int v11; // r13d
  int *v12; // rax
  int v13; // r14d
  int *v14; // r12

  if ( (*((_BYTE *)a1 + 9) & 1) != 0 )
  {
    if ( gdbm_debug_printer && (gdbm_debug_flags & 1) != 0 )
    {
      v11 = *(_DWORD *)((__int64 (*)(void))gdbm_errno_location)();
      v12 = __errno_location();
      v13 = *v12;
      v14 = v12;
      gdbm_debug_printer(
        "/tmp/gdbm_gdbm_setopt.c:1041:%s: %s: error GDBM_NEED_RECOVERY%s\n",
        "gdbm_setopt",
        *a1,
        " (needs recovery)");
      *v14 = v13;
      *(_DWORD *)((__int64 (*)(void))gdbm_errno_location)() = v11;
    }
    gdbm_set_errno(a1, 29LL, 1LL);
  }
  else
  {
    v4 = (int)a2;
    if ( (unsigned int)a2 <= 0x15 )
    {
      a2 = a3;
      v5 = (__int64 (__fastcall *)(const char **, __int64, _QWORD))setopt_handler_tab[v4];
      if ( v5 )
        return v5(a1, a3, a4);
    }
    if ( gdbm_debug_printer )
    {
      if ( (gdbm_debug_flags & 1) != 0 )
      {
        v7 = *(_DWORD *)gdbm_errno_location(a1, a2);
        v8 = __errno_location();
        v9 = *v8;
        v10 = v8;
        gdbm_debug_printer("/tmp/gdbm_gdbm_setopt.c:1048:%s: %s: error GDBM_OPT_BADVAL%s\n", "gdbm_setopt", *a1, "");
        *v10 = v9;
        *(_DWORD *)gdbm_errno_location("/tmp/gdbm_gdbm_setopt.c:1048:%s: %s: error GDBM_OPT_BADVAL%s\n", "gdbm_setopt") = v7;
      }
    }
    gdbm_set_errno(a1, 20LL, 0LL);
  }
  return 0xFFFFFFFFLL;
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
    
    *(void **)(0xbabe0000) = gdbm_setopt;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
