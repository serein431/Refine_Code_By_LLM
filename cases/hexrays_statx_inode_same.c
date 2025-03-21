#define __S_IFMT	0170000
#define bool _Bool
#define FLAGS_SET(v, flags) \
        ((~(v) & (flags)) == 0)
#define S_IFMT		__S_IFMT
/** clang-extract: from /usr/include/asm-generic/int-ll64.h:24:1  */
typedef unsigned short __u16;

/** clang-extract: from /usr/include/asm-generic/int-ll64.h:26:1  */
typedef __signed__ int __s32;

/** clang-extract: from /usr/include/asm-generic/int-ll64.h:27:1  */
typedef unsigned int __u32;

/** clang-extract: from /usr/include/asm-generic/int-ll64.h:30:15  */
typedef __signed__ long long __s64;

/** clang-extract: from /usr/include/asm-generic/int-ll64.h:31:15  */
typedef unsigned long long __u64;

/** clang-extract: from /usr/include/linux/stat.h:56:1  */
struct statx_timestamp {
	__s64	tv_sec;
	__u32	tv_nsec;
	__s32	__reserved;
};

/** clang-extract: from /usr/include/linux/stat.h:99:1  */
struct statx {
	/* 0x00 */
	__u32	stx_mask;	/* What results were written [uncond] */
	__u32	stx_blksize;	/* Preferred general I/O size [uncond] */
	__u64	stx_attributes;	/* Flags conveying information about the file [uncond] */
	/* 0x10 */
	__u32	stx_nlink;	/* Number of hard links */
	__u32	stx_uid;	/* User ID of owner */
	__u32	stx_gid;	/* Group ID of owner */
	__u16	stx_mode;	/* File mode */
	__u16	__spare0[1];
	/* 0x20 */
	__u64	stx_ino;	/* Inode number */
	__u64	stx_size;	/* File size */
	__u64	stx_blocks;	/* Number of 512-byte blocks allocated */
	__u64	stx_attributes_mask; /* Mask to show what's supported in stx_attributes */
	/* 0x40 */
	struct statx_timestamp	stx_atime;	/* Last access time */
	struct statx_timestamp	stx_btime;	/* File creation time */
	struct statx_timestamp	stx_ctime;	/* Last attribute change time */
	struct statx_timestamp	stx_mtime;	/* Last data modification time */
	/* 0x80 */
	__u32	stx_rdev_major;	/* Device ID of special file [if bdev/cdev] */
	__u32	stx_rdev_minor;
	__u32	stx_dev_major;	/* ID of device containing file [uncond] */
	__u32	stx_dev_minor;
	/* 0x90 */
	__u64	__spare2[14];	/* Spare space for future expansion */
	/* 0x100 */
};

#define STATX_TYPE		0x00000001U
#define STATX_INO		0x00000100U
/** clang-extract: from :92:1  */


/** clang-extract: from /work/build/../../src/systemd/src/basic/stat-util.h:140:1  */
static inline bool statx_is_set(const struct statx *sx) {
        return sx && sx->stx_mask != 0;
}

/** clang-extract: from :391:1  */


#include <defs.h>

static char __fastcall statx_inode_same(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rdx
  __int64 v4; // rdx

  result = statx_is_set(a1, a2, a1);
  if ( result )
  {
    result = statx_is_set(a2, a2, v3);
    if ( result )
    {
      result = 0;
      if ( (~(unsigned __int16)*(_DWORD *)v4 & 0x101) == 0
        && (~(unsigned __int16)*(_DWORD *)a2 & 0x101) == 0
        && ((*(_WORD *)(a2 + 28) ^ *(_WORD *)(v4 + 28)) & 0xF000) == 0
        && *(_QWORD *)(v4 + 136) == *(_QWORD *)(a2 + 136) )
      {
        return *(_QWORD *)(v4 + 32) == *(_QWORD *)(a2 + 32);
      }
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
    
    *(void **)(0xbabe0000) = statx_inode_same;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
