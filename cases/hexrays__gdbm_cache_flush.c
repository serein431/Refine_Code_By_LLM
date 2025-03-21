#define GDBM_FAILURE_ATOMIC 1
#define HAVE_MMAP 1
#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __attribute_const__ __attribute__ ((__const__))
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

#define SEEK_SET	0
/** clang-extract: from /usr/include/errno.h:37:1  */
extern int *__errno_location (void) __THROW __attribute_const__;

#define errno (*__errno_location ())
#define TRUE    1
#define FALSE   0
#define SMALL    4
#define BUCKET_AVAIL 6
/** clang-extract: from /src/gdbm/src/gdbm.h:111:9  */
struct gdbm_file_info;

/** clang-extract: from /src/gdbm/src/gdbm.h:111:1  */
typedef struct gdbm_file_info *GDBM_FILE;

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

/** clang-extract: from /src/gdbm/src/gdbm.h:292:1  */
extern const char *gdbm_strerror (gdbm_error);

/** clang-extract: from /src/gdbm/src/gdbm.h:293:1  */
extern const char *gdbm_db_strerror (GDBM_FILE dbf);

/** clang-extract: from /src/gdbm/src/gdbm.h:300:1  */
typedef void (*gdbm_debug_printer_t) (char const *, ...);

/** clang-extract: from /src/gdbm/src/gdbm.h:301:1  */
extern gdbm_debug_printer_t gdbm_debug_printer;

/** clang-extract: from /src/gdbm/src/gdbm.h:302:1  */
extern int gdbm_debug_flags;

#define GDBM_DEBUG_ERR    0x00000001
#define GDBM_DEBUG_STORE  0x00000008
#define gettext(Msgid) ((const char *) (Msgid))
#define _(s) gettext (s)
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
struct cache_elem
{
  off_t           ca_adr;
  char            ca_changed;  /* Data in the bucket changed. */
  data_cache_elem ca_data;     /* Cached datum */
  cache_elem      *ca_prev,    /* Previous element in LRU list. */
                  *ca_next,    /* Next elements in LRU list.
				  If the item is in cache_avail list, only
				  ca_next is used.  It points to the next
			          available element. */
                  *ca_coll;    /* Next element in a collision sequence */
  size_t          ca_hits;     /* Number of times this element was requested */
  hash_bucket     ca_bucket[1];/* Associated  bucket (dbf->header->bucket_size
				  bytes). */
};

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
/** clang-extract: from /src/gdbm/src/proto.h:25:1  */
int _gdbm_write_bucket (GDBM_FILE, cache_elem *);

/** clang-extract: from /src/gdbm/src/proto.h:28:1  */


/** clang-extract: from /src/gdbm/src/proto.h:71:1  */
void _gdbm_fatal	(GDBM_FILE, const char *);

/** clang-extract: from /src/gdbm/src/proto.h:86:1  */
off_t _gdbm_mapped_lseek	(GDBM_FILE, off_t, int);

/** clang-extract: from /src/gdbm/src/proto.h:95:1  */
int _gdbm_full_write (GDBM_FILE, void *, size_t);

/** clang-extract: from /src/gdbm/src/proto.h:142:1  */
static inline off_t
gdbm_file_seek (GDBM_FILE dbf, off_t off, int whence)
{
#if HAVE_MMAP
  return _gdbm_mapped_lseek (dbf, off, whence);
#else
  return lseek (dbf->desc, off, whence);
#endif
}

/** clang-extract: from bucket.c:675:1  */
int
_gdbm_write_bucket (GDBM_FILE dbf, cache_elem *ca_entry)
{
  int rc;
  off_t file_pos;	/* The return value for lseek. */

  file_pos = gdbm_file_seek (dbf, ca_entry->ca_adr, SEEK_SET);
  if (file_pos != ca_entry->ca_adr)
    {
      GDBM_SET_ERRNO (dbf, GDBM_FILE_SEEK_ERROR, TRUE);
      _gdbm_fatal (dbf, _("lseek error"));
      return -1;
    }
  rc = _gdbm_full_write (dbf, ca_entry->ca_bucket, dbf->header->bucket_size);
  if (rc)
    {
      GDBM_DEBUG (GDBM_DEBUG_STORE|GDBM_DEBUG_ERR,
		  "%s: error writing bucket: %s",
		  dbf->name, gdbm_db_strerror (dbf));	  
      _gdbm_fatal (dbf, gdbm_strerror (rc));
      return -1;
    }

  ca_entry->ca_changed = FALSE;
  ca_entry->ca_data.hash_val = -1;
  ca_entry->ca_data.elem_loc = -1;
  return 0;
}

/** clang-extract: from bucket.c:759:1  */


#include <defs.h>

__int64 __fastcall gdbm_cache_flush(__int64 a1)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a1 + 128); i && *(_BYTE *)(i + 8); i = *(_QWORD *)(i + 64) )
  {
    if ( (unsigned int)_gdbm_write_bucket(a1, i) )
      return 0xFFFFFFFFLL;
  }
  return 0LL;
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
    
    *(void **)(0xbabe0000) = _gdbm_cache_flush;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
