#include <stdint.h>

uint32_t adjust_endianness_32(uint32_t value) {
    uint32_t swapped_value = value;
    
    // Swap second and third bytes
    ((uint8_t *)&swapped_value)[1] = ((uint8_t *)&value)[2];

    // Adjust byte order to convert from big-endian to little-endian or vice versa
    return (value << 24) | 
           ((swapped_value & 0xFF00FFFF) >> 24) | 
           (swapped_value & 0xFF00) | 
           ((((uint8_t *)&value)[1] << 16) & 0xFFFF00);
}