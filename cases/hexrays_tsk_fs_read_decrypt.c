#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:41:1  */
typedef signed int __int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __SWORD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#define __TIME_T_TYPE		__SYSCALL_SLONG_TYPE
#define __SSIZE_T_TYPE		__SWORD_TYPE
/** clang-extract: from :135:1  */
__STD_TYPE __SSIZE_T_TYPE __ssize_t;

#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:26:1  */
typedef __int32_t int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

/** clang-extract: from /usr/include/stdio.h:77:1  */
typedef __ssize_t ssize_t;

/** clang-extract: from /usr/include/stdio.h:139:1  */
extern FILE *stderr;

#define stderr stderr
/** clang-extract: from /usr/include/stdio.h:326:1  */
extern int fprintf (FILE *__restrict __stream,
		    const char *__restrict __format, ...);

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

/** clang-extract: from /usr/include/stdlib.h:565:1  */
extern void free (void *__ptr) __THROW;

#define __PRI64_PREFIX	"l"
#define PRId64		__PRI64_PREFIX "d"
#define PRIu64		__PRI64_PREFIX "u"
/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:81:5  */
extern void tsk_error_set_errno(uint32_t t_errno);

#define TSK_ERROR_FORMAT_ATTRIBUTE(n,m) __attribute__((format (printf, n, m)))
/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:90:5  */
extern void tsk_error_set_errstr(const char *format,
        ...) TSK_ERROR_FORMAT_ATTRIBUTE(1, 2);

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:104:5  */
extern void tsk_error_reset();

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:122:5  */
typedef struct {
        pthread_mutex_t mutex;
    } tsk_lock_t;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:138:5  */
typedef enum {
        TSK_OK,                 ///< Ok -- success
        TSK_ERR,                ///< System error -- should abort
        TSK_COR,                ///< Data is corrupt, can still process another set of data
        TSK_STOP                ///< Stop further processing, not an error though.
    } TSK_RETVAL_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:146:5  */
typedef struct TSK_LIST TSK_LIST;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:251:5  */
typedef uint64_t TSK_INUM_T;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:263:5  */
typedef uint64_t TSK_DADDR_T;

#define PRIuDADDR   PRIu64
/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:267:5  */
typedef int64_t TSK_OFF_T;

#define PRIdOFF		PRId64
/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:286:5  */
typedef enum {
        TSK_WALK_CONT = 0x0,    ///< Walk function should continue to next object
        TSK_WALK_STOP = 0x1,    ///< Walk function should stop processing units and return OK
        TSK_WALK_ERROR = 0x2   ///< Walk function should stop processing units and return error
    } TSK_WALK_RET_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:295:5  */
extern int tsk_verbose;

#define TSK_ERR_FS	0x08000000
#define TSK_ERR_FS_READ		(TSK_ERR_FS | 4)
/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../base/tsk_base.h:397:5  */
typedef enum {
        TSK_UNKNOWN_ENDIAN = 0x00, ///< Endianness is unknown
        TSK_LIT_ENDIAN = 0x01,  ///< Data is in little endian
        TSK_BIG_ENDIAN = 0x02   ///< Data is in big endian
    } TSK_ENDIAN_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../img/tsk_img.h:87:5  */
typedef struct TSK_IMG_INFO TSK_IMG_INFO;

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/../img/tsk_img.h:135:5  */
extern ssize_t tsk_img_read(TSK_IMG_INFO * img, TSK_OFF_T off,
        char *buf, size_t len);

/** clang-extract: from /src/sleuthkit/tsk/fs/../pool/tsk_pool.h:42:1  */
typedef struct TSK_IMG_INFO TSK_IMG_INFO;

/** clang-extract: from /usr/include/string.h:43:1  */
extern void *memcpy (void *__restrict __dest, const void *__restrict __src,
		     size_t __n) __THROW __nonnull ((1, 2));

/** clang-extract: from /src/sleuthkit/tsk/fs/../../tsk/base/tsk_base_i.h:54:5  */
extern void *tsk_malloc(size_t);

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:50:13  */
struct TSK_FS_INFO;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:50:5  */
typedef struct TSK_FS_INFO TSK_FS_INFO;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:51:5  */
typedef struct TSK_FS_FILE TSK_FS_FILE;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:68:5  */
enum TSK_FS_BLOCK_FLAG_ENUM {
    TSK_FS_BLOCK_FLAG_UNUSED = 0,
    TSK_FS_BLOCK_FLAG_ALLOC = 1,
    TSK_FS_BLOCK_FLAG_UNALLOC = 2,
    TSK_FS_BLOCK_FLAG_CONT = 4,
    TSK_FS_BLOCK_FLAG_META = 8,
    TSK_FS_BLOCK_FLAG_BAD = 16,
    TSK_FS_BLOCK_FLAG_RAW = 32,
    TSK_FS_BLOCK_FLAG_SPARSE = 64,
    TSK_FS_BLOCK_FLAG_COMP = 128,
    TSK_FS_BLOCK_FLAG_RES = 256,
    TSK_FS_BLOCK_FLAG_AONLY = 512
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:81:5  */
typedef enum TSK_FS_BLOCK_FLAG_ENUM TSK_FS_BLOCK_FLAG_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:87:5  */
enum TSK_FS_BLOCK_WALK_FLAG_ENUM {
    TSK_FS_BLOCK_WALK_FLAG_NONE = 0,
    TSK_FS_BLOCK_WALK_FLAG_ALLOC = 1,
    TSK_FS_BLOCK_WALK_FLAG_UNALLOC = 2,
    TSK_FS_BLOCK_WALK_FLAG_CONT = 4,
    TSK_FS_BLOCK_WALK_FLAG_META = 8,
    TSK_FS_BLOCK_WALK_FLAG_AONLY = 16
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:95:5  */
typedef enum TSK_FS_BLOCK_WALK_FLAG_ENUM TSK_FS_BLOCK_WALK_FLAG_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:102:5  */
typedef struct {
        int tag;                ///< \internal Will be set to TSK_FS_BLOCK_TAG if structure is valid / allocated
        TSK_FS_INFO *fs_info;   ///< Pointer to file system that block is from
        char *buf;              ///< Buffer with block data (of size TSK_FS_INFO::block_size)
        TSK_DADDR_T addr;       ///< Address of block
        TSK_FS_BLOCK_FLAG_ENUM flags;   /// < Flags for block (alloc or unalloc)
    } TSK_FS_BLOCK;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:118:5  */
typedef TSK_WALK_RET_ENUM(*TSK_FS_BLOCK_WALK_CB) (const TSK_FS_BLOCK *
        a_block, void *a_ptr);

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:224:5  */
typedef enum {
        TSK_FS_ATTR_TYPE_NOT_FOUND = 0x00,      // 0
        TSK_FS_ATTR_TYPE_DEFAULT = 0x01,        // 1
        TSK_FS_ATTR_TYPE_NTFS_SI = 0x10,        // 16
        TSK_FS_ATTR_TYPE_NTFS_ATTRLIST = 0x20,  // 32
        TSK_FS_ATTR_TYPE_NTFS_FNAME = 0x30,     // 48
        TSK_FS_ATTR_TYPE_NTFS_VVER = 0x40,      // 64 (NT)
        TSK_FS_ATTR_TYPE_NTFS_OBJID = 0x40,     // 64 (2K)
        TSK_FS_ATTR_TYPE_NTFS_SEC = 0x50,       // 80
        TSK_FS_ATTR_TYPE_NTFS_VNAME = 0x60,     // 96
        TSK_FS_ATTR_TYPE_NTFS_VINFO = 0x70,     // 112
        TSK_FS_ATTR_TYPE_NTFS_DATA = 0x80,      // 128
        TSK_FS_ATTR_TYPE_NTFS_IDXROOT = 0x90,   // 144
        TSK_FS_ATTR_TYPE_NTFS_IDXALLOC = 0xA0,  // 160
        TSK_FS_ATTR_TYPE_NTFS_BITMAP = 0xB0,    // 176
        TSK_FS_ATTR_TYPE_NTFS_SYMLNK = 0xC0,    // 192 (NT)
        TSK_FS_ATTR_TYPE_NTFS_REPARSE = 0xC0,   // 192 (2K)
        TSK_FS_ATTR_TYPE_NTFS_EAINFO = 0xD0,    // 208
        TSK_FS_ATTR_TYPE_NTFS_EA = 0xE0,        // 224
        TSK_FS_ATTR_TYPE_NTFS_PROP = 0xF0,      //  (NT)
        TSK_FS_ATTR_TYPE_NTFS_LOG = 0x100,      //  (2K)
        TSK_FS_ATTR_TYPE_UNIX_INDIR = 0x1001,   //  Indirect blocks for UFS and ExtX file systems
        TSK_FS_ATTR_TYPE_UNIX_EXTENT = 0x1002,  //  Extents for Ext4 file system

        // Types for HFS+ File Attributes
        TSK_FS_ATTR_TYPE_HFS_DEFAULT = 0x01,    // 1    Data fork of fs special files and misc
        TSK_FS_ATTR_TYPE_HFS_DATA = 0x1100,     // 4352 Data fork of regular files
        TSK_FS_ATTR_TYPE_HFS_RSRC = 0x1101,     // 4353 Resource fork of regular files
        TSK_FS_ATTR_TYPE_HFS_EXT_ATTR = 0x1102, // 4354 Extended Attributes, except compression records
        TSK_FS_ATTR_TYPE_HFS_COMP_REC = 0x1103, // 4355 Compression records

        // Types for APFS File Attributes (alias to HFS+)
        TSK_FS_ATTR_TYPE_APFS_DATA = TSK_FS_ATTR_TYPE_HFS_DATA,
        TSK_FS_ATTR_TYPE_APFS_RSRC = TSK_FS_ATTR_TYPE_HFS_RSRC,
        TSK_FS_ATTR_TYPE_APFS_EXT_ATTR = TSK_FS_ATTR_TYPE_HFS_EXT_ATTR,
        TSK_FS_ATTR_TYPE_APFS_COMP_REC = TSK_FS_ATTR_TYPE_HFS_COMP_REC,
    } TSK_FS_ATTR_TYPE_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:373:5  */
enum TSK_FS_META_FLAG_ENUM {
    TSK_FS_META_FLAG_ALLOC = 1,
    TSK_FS_META_FLAG_UNALLOC = 2,
    TSK_FS_META_FLAG_USED = 4,
    TSK_FS_META_FLAG_UNUSED = 8,
    TSK_FS_META_FLAG_COMP = 16,
    TSK_FS_META_FLAG_ORPHAN = 32
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:381:5  */
typedef enum TSK_FS_META_FLAG_ENUM TSK_FS_META_FLAG_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:540:5  */
typedef TSK_WALK_RET_ENUM(*TSK_FS_META_WALK_CB) (TSK_FS_FILE *
        a_fs_file, void *a_ptr);

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:562:5  */
typedef enum {
        TSK_FS_NAME_FLAG_ALLOC = 0x01,  ///< Name is in an allocated state
        TSK_FS_NAME_FLAG_UNALLOC = 0x02,        ///< Name is in an unallocated state
    } TSK_FS_NAME_FLAG_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:571:5  */
typedef enum {
        TSK_FS_NAME_TYPE_UNDEF = 0,     ///< Unknown type
        TSK_FS_NAME_TYPE_FIFO = 1,      ///< Named pipe
        TSK_FS_NAME_TYPE_CHR = 2,       ///< Character device
        TSK_FS_NAME_TYPE_DIR = 3,       ///< Directory
        TSK_FS_NAME_TYPE_BLK = 4,       ///< Block device
        TSK_FS_NAME_TYPE_REG = 5,       ///< Regular file
        TSK_FS_NAME_TYPE_LNK = 6,       ///< Symbolic link
        TSK_FS_NAME_TYPE_SOCK = 7,      ///< Socket
        TSK_FS_NAME_TYPE_SHAD = 8,      ///< Shadow inode (solaris)
        TSK_FS_NAME_TYPE_WHT = 9,       ///< Whiteout (openbsd)
        TSK_FS_NAME_TYPE_VIRT = 10,     ///< Special (TSK added "Virtual" files)
        TSK_FS_NAME_TYPE_VIRT_DIR = 11, ///< Special (TSK added "Virtual" directories)
    } TSK_FS_NAME_TYPE_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:601:5  */
typedef struct {
        int tag;                ///< \internal Set to TSK_FS_NAME_ID if allocated, 0 if not

        char *name;             ///< The name of the file (in UTF-8)
        size_t name_size;       ///< The number of bytes allocated to name

        char *shrt_name;        ///< The short name of the file or null (in UTF-8)
        size_t shrt_name_size;  ///< The number of bytes allocated to shrt_name

        TSK_INUM_T meta_addr;   ///< Address of the metadata structure that the name points to.
        uint32_t meta_seq;      ///< Sequence number for metadata structure (NTFS only)
        TSK_INUM_T par_addr;    ///< Metadata address of parent directory (equal to meta_addr if this entry is for root directory).
        uint32_t par_seq;       ///< Sequence number for parent directory (NTFS only)
        uint64_t date_added;    ///< Time entry was added to a directory (APFS only)

        TSK_FS_NAME_TYPE_ENUM type;     ///< File type information (directory, file, etc.)
        TSK_FS_NAME_FLAG_ENUM flags;    ///< Flags that describe allocation status etc.
    } TSK_FS_NAME;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:637:5  */
typedef struct {
        int tag;                ///< \internal Will be set to TSK_FS_DIR_TAG if structure is still allocated, 0 if not

        TSK_FS_FILE *fs_file;   ///< Pointer to the file structure for the directory.

        TSK_FS_NAME *names;     ///< Pointer to list of names in directory.
        size_t names_used;      ///< Number of name structures in queue being used
        size_t names_alloc;     ///< Number of name structures that were allocated

        TSK_INUM_T addr;        ///< Metadata address of this directory
        uint32_t seq;           ///< Metadata address sequence (NTFS Only)

        TSK_FS_INFO *fs_info;   ///< Pointer to file system the directory is located in
    } TSK_FS_DIR;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:763:5  */
typedef struct {
        TSK_DADDR_T jblk;       /* journal block address */
        TSK_DADDR_T fsblk;      /* fs block that journal entry is about */
    } TSK_FS_JENTRY;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:768:5  */
typedef TSK_WALK_RET_ENUM(*TSK_FS_JBLK_WALK_CB) (TSK_FS_INFO *, char *,
        int, void *);

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:770:5  */
typedef TSK_WALK_RET_ENUM(*TSK_FS_JENTRY_WALK_CB) (TSK_FS_INFO *,
        TSK_FS_JENTRY *, int, void *);

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:794:5  */
enum TSK_FS_TYPE_ENUM {
    TSK_FS_TYPE_DETECT = 0,
    TSK_FS_TYPE_NTFS = 1,
    TSK_FS_TYPE_NTFS_DETECT = 1,
    TSK_FS_TYPE_FAT12 = 2,
    TSK_FS_TYPE_FAT16 = 4,
    TSK_FS_TYPE_FAT32 = 8,
    TSK_FS_TYPE_EXFAT = 10,
    TSK_FS_TYPE_FAT_DETECT = 14,
    TSK_FS_TYPE_FFS1 = 16,
    TSK_FS_TYPE_FFS1B = 32,
    TSK_FS_TYPE_FFS2 = 64,
    TSK_FS_TYPE_FFS_DETECT = 112,
    TSK_FS_TYPE_EXT2 = 128,
    TSK_FS_TYPE_EXT3 = 256,
    TSK_FS_TYPE_EXT_DETECT = 8576,
    TSK_FS_TYPE_SWAP = 512,
    TSK_FS_TYPE_SWAP_DETECT = 512,
    TSK_FS_TYPE_RAW = 1024,
    TSK_FS_TYPE_RAW_DETECT = 1024,
    TSK_FS_TYPE_ISO9660 = 2048,
    TSK_FS_TYPE_ISO9660_DETECT = 2048,
    TSK_FS_TYPE_HFS = 4096,
    TSK_FS_TYPE_HFS_DETECT = 36864,
    TSK_FS_TYPE_EXT4 = 8192,
    TSK_FS_TYPE_YAFFS2 = 16384,
    TSK_FS_TYPE_YAFFS2_DETECT = 16384,
    TSK_FS_TYPE_HFS_LEGACY = 32768,
    TSK_FS_TYPE_APFS = 65536,
    TSK_FS_TYPE_APFS_DETECT = 65536,
    TSK_FS_TYPE_LOGICAL = 131072,
    TSK_FS_TYPE_UNSUPP = 4294967295U
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:829:5  */
typedef enum TSK_FS_TYPE_ENUM TSK_FS_TYPE_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:919:5  */
enum TSK_FS_INFO_FLAG_ENUM {
    TSK_FS_INFO_FLAG_NONE = 0,
    TSK_FS_INFO_FLAG_HAVE_SEQ = 1,
    TSK_FS_INFO_FLAG_HAVE_NANOSEC = 2,
    TSK_FS_INFO_FLAG_ENCRYPTED = 4
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:925:5  */
typedef enum TSK_FS_INFO_FLAG_ENUM TSK_FS_INFO_FLAG_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:927:5  */
enum TSK_FS_ISTAT_FLAG_ENUM {
    TSK_FS_ISTAT_NONE = 0,
    TSK_FS_ISTAT_RUNLIST = 1
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:931:5  */
typedef enum TSK_FS_ISTAT_FLAG_ENUM TSK_FS_ISTAT_FLAG_ENUM;

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:934:5  */
enum TSK_FS_ENCRYPTION_TYPE_ENUM {
    TSK_FS_ENCRYPTION_TYPE_NONE = 0,
    TSK_FS_ENCRYPTION_TYPE_BITLOCKER = 1
};

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:938:5  */
typedef enum TSK_FS_ENCRYPTION_TYPE_ENUM TSK_FS_ENCRYPTION_TYPE_ENUM;

#define TSK_FS_INFO_FS_ID_LEN   32
/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:952:5  */
struct TSK_FS_INFO {
        int tag;                ///< \internal Will be set to TSK_FS_INFO_TAG if structure is still allocated, 0 if not

        struct {
            TSK_IMG_INFO *img_info; ///< Pointer to the image layer state
            TSK_OFF_T offset;       ///< Byte offset into img_info that fs starts
        };

        /* meta data */
        TSK_INUM_T inum_count;  ///< Number of metadata addresses
        TSK_INUM_T root_inum;   ///< Metadata address of root directory
        TSK_INUM_T first_inum;  ///< First valid metadata address
        TSK_INUM_T last_inum;   ///< Last valid metadata address

        /* content */
        TSK_DADDR_T block_count;        ///< Number of blocks in fs
        TSK_DADDR_T first_block;        ///< Address of first block
        TSK_DADDR_T last_block; ///< Address of last block as reported by file system (could be larger than last_block in image if end of image does not exist)
        TSK_DADDR_T last_block_act;     ///< Address of last block -- adjusted so that it is equal to the last block in the image or volume (if image is not complete)
        unsigned int block_size;        ///< Size of each block (in bytes)
        unsigned int dev_bsize; ///< Size of device block (typically always 512)

        /* The following are used for really RAW images that contain data
           before and after the actual user sector. For example, a raw cd
           image may have 16 bytes before the start of each sector.
         */
        unsigned int block_pre_size;    ///< Number of bytes that precede each block (currently only used for RAW CDs)
        unsigned int block_post_size;   ///< Number of bytes that follow each block (currently only used for RAW CDs)

        /* Journal */
        TSK_INUM_T journ_inum;  ///< Address of journal inode

        TSK_FS_TYPE_ENUM ftype; ///< type of file system
        const char *duname;     ///< string "name" of data unit type
        TSK_FS_INFO_FLAG_ENUM flags;         ///< flags for file system
        uint8_t fs_id[TSK_FS_INFO_FS_ID_LEN];   ///< File system id (as reported in boot sector)
        size_t fs_id_used;      ///< Number of bytes in fs_id that are being used

        TSK_ENDIAN_ENUM endian; ///< Endian order of data

        /* list_inum_named_lock protects list_inum_named */
        tsk_lock_t list_inum_named_lock;        // taken when r/w the list_inum_named list
        TSK_LIST *list_inum_named;      /**< List of unallocated inodes that
                                        * are pointed to by a file name --
                                        * Used to find orphan files.  Is filled
                                        * after looking for orphans
                                        * or afer a full name_walk is performed.
                                        * (r/w shared - lock) */

        /* Hold encryption type and data structure */
        TSK_FS_ENCRYPTION_TYPE_ENUM encryption_type;
        void* encryption_data;

        /* orphan_hunt_lock protects orphan_dir */
        tsk_lock_t orphan_dir_lock;     // taken for the duration of orphan hunting (not just when updating orphan_dir)
        TSK_FS_DIR *orphan_dir; ///< Files and dirs in the top level of the $OrphanFiles directory.  NULL if orphans have not been hunted for yet. (r/w shared - lock)

         uint8_t(*block_walk) (TSK_FS_INFO * fs, TSK_DADDR_T start, TSK_DADDR_T end, TSK_FS_BLOCK_WALK_FLAG_ENUM flags, TSK_FS_BLOCK_WALK_CB cb, void *ptr);    ///< FS-specific function: Call tsk_fs_block_walk() instead.

         TSK_FS_BLOCK_FLAG_ENUM(*block_getflags) (TSK_FS_INFO * a_fs, TSK_DADDR_T a_addr);      ///< \internal

         uint8_t(*inode_walk) (TSK_FS_INFO * fs, TSK_INUM_T start, TSK_INUM_T end, TSK_FS_META_FLAG_ENUM flags, TSK_FS_META_WALK_CB cb, void *ptr);     ///< FS-specific function: Call tsk_fs_meta_walk() instead.

         uint8_t(*file_add_meta) (TSK_FS_INFO * fs, TSK_FS_FILE * fs_file, TSK_INUM_T addr);    ///< \internal

         TSK_FS_ATTR_TYPE_ENUM(*get_default_attr_type) (const TSK_FS_FILE *);   ///< \internal

         uint8_t(*load_attrs) (TSK_FS_FILE *);  ///< \internal

         uint8_t(*decrypt_block)(TSK_FS_INFO * fs, TSK_DADDR_T start, void * data); ///< \internal


        /**
        * Pointer to file system specific function that prints details on a specific file to a file handle.
        *
        * @param fs File system file is located in
        * @param hFile File handle to print text to
        * @param inum Address of file in file system
        * @param numblock The number of blocks in file to force print (can go beyond file size)
        * @param sec_skew Clock skew in seconds to also print times in
        *
        * @returns 1 on error and 0 on success
        */
         uint8_t(*istat) (TSK_FS_INFO * fs, TSK_FS_ISTAT_FLAG_ENUM flags, FILE * hFile, TSK_INUM_T inum,
            TSK_DADDR_T numblock, int32_t sec_skew);

         TSK_RETVAL_ENUM(*dir_open_meta) (TSK_FS_INFO * fs, TSK_FS_DIR ** a_fs_dir, TSK_INUM_T inode, int recursion_depth);  ///< \internal Call tsk_fs_dir_open_meta() instead.

         uint8_t(*jopen) (TSK_FS_INFO *, TSK_INUM_T);   ///< \internal

         uint8_t(*jblk_walk) (TSK_FS_INFO *, TSK_DADDR_T, TSK_DADDR_T, int, TSK_FS_JBLK_WALK_CB, void *);       ///< \internal

         uint8_t(*jentry_walk) (TSK_FS_INFO *, int, TSK_FS_JENTRY_WALK_CB, void *);     ///< \internal

         uint8_t(*fsstat) (TSK_FS_INFO * fs, FILE * hFile);     ///< \internal

        int (*name_cmp) (TSK_FS_INFO *, const char *, const char *);    ///< \internal

         uint8_t(*fscheck) (TSK_FS_INFO *, FILE *);     ///< \internal

        void (*close) (TSK_FS_INFO * fs);       ///< FS-specific function: Call tsk_fs_close() instead.

         uint8_t(*fread_owner_sid) (TSK_FS_FILE *, char **);    // FS-specific function. Call tsk_fs_file_get_owner_sid() instead.

         void * impl; ///< \internal pointer to specific implementation
    };

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:1084:5  */

/** clang-extract: from /src/sleuthkit/tsk/fs/tsk_fs.h:1088:5  */
extern ssize_t tsk_fs_read_block_decrypt(TSK_FS_INFO * a_fs,
        TSK_DADDR_T a_addr, char *a_buf, size_t a_len, TSK_DADDR_T crypto_id);

#define NULL ((void*)0)
/** clang-extract: from fs_io.c:42:1  */
static ssize_t
fs_prepost_read(TSK_FS_INFO * a_fs, TSK_OFF_T a_off, char *a_buf,
    size_t a_len)
{
    TSK_OFF_T cur_off = a_off;
    TSK_OFF_T end_off = a_off + a_len;
    ssize_t cur_idx = 0;

    // we need to read block by block so that we can skip the needed pre and post bytes
    while (cur_off < end_off) {
        TSK_OFF_T read_off;
        ssize_t retval2 = 0;
        TSK_DADDR_T blk = cur_off / a_fs->block_size;
        size_t read_len = a_fs->block_size - cur_off % a_fs->block_size;

        if ((TSK_OFF_T)read_len > end_off - cur_off) 
            read_len = (size_t) (end_off - cur_off);

        read_off =
            a_fs->offset + cur_off + blk * (a_fs->block_pre_size +
            a_fs->block_post_size) + a_fs->block_pre_size;
        if (tsk_verbose)
            fprintf(stderr,
                "fs_prepost_read: Mapped %" PRIdOFF " to %" PRIdOFF "\n",
                cur_off, read_off);

        retval2 =
            tsk_img_read(a_fs->img_info, read_off, &a_buf[cur_idx],
            read_len);
        if (retval2 == -1)
            return -1;
        else if (retval2 == 0)
            break;
        cur_idx += retval2;
        cur_off += retval2;
    }
    return cur_idx;
}

/** clang-extract: from fs_io.c:105:1  */


#include <defs.h>

static __int64 __fastcall tsk_fs_read_decrypt(__int64 a1, unsigned __int64 a2, char *a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  const char *v10; // rdi
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 result; // rax
  __int64 v15; // rdx
  signed __int64 v16; // r15
  unsigned __int64 v17; // rbx
  __int64 v18; // r9
  __int64 v19; // r8
  char *ptra; // [rsp+8h] [rbp-40h]

  v9 = *(_QWORD *)(a1 + 80);
  if ( v9 && (unsigned __int64)*(unsigned int *)(a1 + 88) * (v9 + 1) <= a2 )
  {
    tsk_error_reset();
    tsk_error_set_errno(134217732LL);
    v10 = "tsk_fs_read: Offset missing in partial image: %lu)";
    if ( a2 >= (unsigned __int64)*(unsigned int *)(a1 + 88) * (*(_QWORD *)(a1 + 72) + 1LL) )
      v10 = "tsk_fs_read: Offset is too large for image: %lu)";
    tsk_error_set_errstr(v10);
    return -1LL;
  }
  if ( (*(_BYTE *)(a1 + 128) & 4) != 0 && (v11 = *(_DWORD *)(a1 + 88)) != 0 )
  {
    v12 = (__int64)a2 % v11;
    v13 = (__int64)a2 / v11;
    if ( !v12 && !(a4 % v11) )
      return tsk_fs_read_block_decrypt(a1, v13, a3, a4, a5);
    v15 = v11 - 1;
    v16 = a2 & ~v15;
    v17 = (~v15 & (v15 + a2 + a4)) - v16;
    v18 = tsk_malloc(v17, v13);
    result = -1LL;
    if ( v18 )
    {
      v19 = a5;
      ptra = (char *)v18;
      if ( tsk_fs_read_block_decrypt(a1, v16 / *(unsigned int *)(a1 + 88), v18, v17, v19) != v17 )
      {
        free(ptra);
        return -1LL;
      }
      qmemcpy(a3, &ptra[a2 - v16], a4);
      free(ptra);
      return a4;
    }
  }
  else if ( *(_QWORD *)(a1 + 96) && *(_DWORD *)(a1 + 88) )
  {
    return fs_prepost_read(a1, a2, a3, a4);
  }
  else
  {
    return tsk_img_read(*(_QWORD *)(a1 + 8), a2 + *(_QWORD *)(a1 + 16), a3, a4);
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
    
    *(void **)(0xbabe0000) = tsk_fs_read_decrypt;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
