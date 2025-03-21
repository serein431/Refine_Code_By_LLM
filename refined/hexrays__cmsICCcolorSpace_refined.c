#include <defs.h>  // Assuming this includes necessary definitions

#define MAX_COLOR_SPACE_INDEX 29  // 0x1D in hexadecimal

int getICCColorSpace(int input) {
    int index = input - 1;

    if (index >= 0 && index <= MAX_COLOR_SPACE_INDEX) {
        return CSWTCH_1[index];
    }
    
    return 0;
}