/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

#define NULL ((void*)0)
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.h:22:1  */
typedef void (*vpx_rb_error_handler)(void *data);

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.h:24:1  */
struct vpx_read_bit_buffer {
  const uint8_t *bit_buffer;
  const uint8_t *bit_buffer_end;
  size_t bit_offset;

  void *error_handler_data;
  vpx_rb_error_handler error_handler;
};

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.h:35:1  */
int vpx_rb_read_bit(struct vpx_read_bit_buffer *rb);

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.h:37:1  */
int vpx_rb_read_literal(struct vpx_read_bit_buffer *rb, int bits);

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.h:39:1  */


/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.c:17:1  */
int vpx_rb_read_bit(struct vpx_read_bit_buffer *rb) {
  const size_t off = rb->bit_offset;
  const size_t p = off >> 3;
  const int q = 7 - (int)(off & 0x7);
  if (rb->bit_buffer + p < rb->bit_buffer_end) {
    const int bit = (rb->bit_buffer[p] >> q) & 1;
    rb->bit_offset = off + 1;
    return bit;
  } else {
    if (rb->error_handler != NULL) rb->error_handler(rb->error_handler_data);
    return 0;
  }
}

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.c:31:1  */
int vpx_rb_read_literal(struct vpx_read_bit_buffer *rb, int bits) {
  int value = 0, bit;
  for (bit = bits - 1; bit >= 0; bit--) value |= vpx_rb_read_bit(rb) << bit;
  return value;
}

/** clang-extract: from /src/libvpx/vpx_dsp/bitreader_buffer.c:37:1  */


#include <defs.h>

static __int64 __fastcall vpx_rb_read_signed_literal(__int64 a1)
{
  unsigned int literal; // r12d

  literal = vpx_rb_read_literal();
  if ( (unsigned int)vpx_rb_read_bit(a1) )
    return -literal;
  return literal;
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
    
    *(void **)(0xbabe0000) = vpx_rb_read_signed_literal;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
