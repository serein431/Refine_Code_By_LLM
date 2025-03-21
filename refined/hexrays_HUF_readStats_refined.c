#include <defs.h>

static int64_t readHuffmanStatistics(int64_t destination, int64_t maxDestinationSize, int64_t source, int64_t workspace) {
    return HUF_readStats_wksp(destination, maxDestinationSize, source, workspace);
}