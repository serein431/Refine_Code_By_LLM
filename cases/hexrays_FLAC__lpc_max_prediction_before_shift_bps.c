#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:41:1  */
typedef signed int __int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:26:1  */
typedef __int32_t int32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /usr/include/stdlib.h:840:1  */
extern int abs (int __x) __THROW __attribute__ ((__const__));

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

/** clang-extract: from /src/flac/src/libFLAC/../../include/FLAC/ordinals.h:45:1  */
typedef int32_t FLAC__int32;

/** clang-extract: from /src/flac/src/libFLAC/../../include/FLAC/ordinals.h:46:1  */
typedef int64_t FLAC__int64;

/** clang-extract: from /src/flac/src/libFLAC/../../include/FLAC/ordinals.h:48:1  */
typedef uint32_t FLAC__uint32;

/** clang-extract: from /src/flac/src/libFLAC/../../include/FLAC/ordinals.h:49:1  */
typedef uint64_t FLAC__uint64;

#define flac_restrict __restrict__
/** clang-extract: from /src/flac/src/libFLAC/include/private/bitmath.h:208:1  */
uint32_t FLAC__bitmath_silog2(FLAC__int64 v);

/** clang-extract: from /src/flac/src/libFLAC/include/private/lpc.h:184:1  */
FLAC__uint64 FLAC__lpc_max_prediction_value_before_shift(uint32_t subframe_bps, const FLAC__int32 qlp_coeff[], uint32_t order);

/** clang-extract: from /src/flac/src/libFLAC/include/private/lpc.h:185:1  */


/** clang-extract: from lpc.c:942:1  */
FLAC__uint64 FLAC__lpc_max_prediction_value_before_shift(uint32_t subframe_bps, const FLAC__int32 * flac_restrict qlp_coeff, uint32_t order)
{
	FLAC__uint64 max_abs_sample_value = (FLAC__uint64)(1) << (subframe_bps - 1);
	FLAC__uint32 abs_sum_of_qlp_coeff = 0;
	uint32_t i;
	for(i = 0; i < order; i++)
		abs_sum_of_qlp_coeff += abs(qlp_coeff[i]);
	return max_abs_sample_value * abs_sum_of_qlp_coeff;
}

/** clang-extract: from lpc.c:952:1  */


#include <defs.h>

static __int64 FLAC__lpc_max_prediction_before_shift_bps()
{
  __int64 v0; // rax

  v0 = FLAC__lpc_max_prediction_value_before_shift();
  return FLAC__bitmath_silog2(v0);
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
    
    *(void **)(0xbabe0000) = FLAC__lpc_max_prediction_before_shift_bps;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
