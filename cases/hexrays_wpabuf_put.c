#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/stdlib.h:591:1  */
extern void abort (void) __THROW __attribute__ ((__noreturn__));

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /src/hostap/src/utils/common.h:121:1  */
typedef uint8_t u8;

#define PRINTF_FORMAT(a,b) __attribute__ ((format (printf, (a), (b))))
/** clang-extract: from /src/hostap/src/utils/wpabuf.h:20:1  */
struct wpabuf {
	size_t size; /* total size of the allocated buffer */
	size_t used; /* length of data in the buffer */
	u8 *buf; /* pointer to the head of the buffer */
	unsigned int flags;
	/* optionally followed by the allocated buffer */
};

/** clang-extract: from /src/hostap/src/utils/wpabuf.h:36:1  */


/** clang-extract: from /src/hostap/src/utils/wpabuf.h:58:1  */
static inline size_t wpabuf_len(const struct wpabuf *buf)
{
	return buf->used;
}

/** clang-extract: from /src/hostap/src/utils/wpabuf.h:108:1  */
static inline void * wpabuf_mhead(struct wpabuf *buf)
{
	return buf->buf;
}

/** clang-extract: from /src/hostap/src/utils/wpabuf.h:113:1  */
static inline u8 * wpabuf_mhead_u8(struct wpabuf *buf)
{
	return (u8 *) wpabuf_mhead(buf);
}

/** clang-extract: from /src/hostap/src/utils/wpa_debug.h:22:1  */
enum {
    MSG_EXCESSIVE,
    MSG_MSGDUMP,
    MSG_DEBUG,
    MSG_INFO,
    MSG_WARNING,
    MSG_ERROR
};

/** clang-extract: from /src/hostap/src/utils/wpa_debug.h:74:1  */
void wpa_printf(int level, const char *fmt, ...)
PRINTF_FORMAT(2, 3);

#define wpa_trace_show(title) do { } while (0)
/** clang-extract: from wpabuf.c:30:1  */
static void wpabuf_overflow(const struct wpabuf *buf, size_t len)
{
#ifdef WPA_TRACE
	struct wpabuf_trace *trace = wpabuf_get_trace(buf);
	if (trace->magic != WPABUF_MAGIC) {
		wpa_printf(MSG_ERROR, "wpabuf: invalid magic %x",
			   trace->magic);
	}
#endif /* WPA_TRACE */
	wpa_printf(MSG_ERROR, "wpabuf %p (size=%lu used=%lu) overflow len=%lu",
		   buf, (unsigned long) buf->size, (unsigned long) buf->used,
		   (unsigned long) len);
	wpa_trace_show("wpabuf overflow");
	abort();
}

/** clang-extract: from wpabuf.c:217:1  */


#include <defs.h>

static __int64 __fastcall wpabuf_put(unsigned __int64 *a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 result; // rax
  unsigned __int64 v4; // rdx

  v2 = wpabuf_mhead_u8();
  result = v2 + wpabuf_len(a1);
  v4 = a1[1] + a2;
  a1[1] = v4;
  if ( v4 > *a1 )
    wpabuf_overflow(a1, a2);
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
    
    *(void **)(0xbabe0000) = wpabuf_put;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
