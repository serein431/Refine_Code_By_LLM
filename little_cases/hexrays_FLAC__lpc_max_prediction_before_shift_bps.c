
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

