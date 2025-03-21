#include <stdint.h>
#include <stdlib.h> // For abs function

#define FLAC__uint64 uint64_t
#define FLAC__int32 int32_t
#define FLAC__uint32 uint32_t

FLAC__uint64 calculate_max_prediction_value(uint32_t bits_per_subframe, const FLAC__int32 *coefficients, uint32_t order) {
    FLAC__uint64 max_absolute_sample_value = (FLAC__uint64)(1) << (bits_per_subframe - 1);
    FLAC__uint32 sum_of_absolute_coefficients = 0;
    uint32_t i;

    for(i = 0; i < order; i++) {
        sum_of_absolute_coefficients += abs(coefficients[i]);
    }

    return max_absolute_sample_value * sum_of_absolute_coefficients;
}

static int64_t calculate_max_prediction_log2() {
    int64_t prediction_value = calculate_max_prediction_value();
    return FLAC__bitmath_silog2(prediction_value);
}