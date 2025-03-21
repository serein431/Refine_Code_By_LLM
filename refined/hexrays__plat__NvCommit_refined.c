#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include "defs.h" // Assuming defs.h contains the definition for NV_MEMORY_SIZE and s_NV

static FILE* nvFile = NULL;

static int commitNvFile(void) {
    int operationSuccessful;

    if (nvFile == NULL) {
        return 1; // Failure: NV file is not available
    }

    fseek(nvFile, 0, SEEK_SET);
    operationSuccessful = (NV_MEMORY_SIZE == fwrite(s_NV, 1, NV_MEMORY_SIZE, nvFile));
    operationSuccessful = operationSuccessful && (0 == fflush(nvFile));

    assert(operationSuccessful);

    return operationSuccessful;
}

bool platNvCommit() {
    return commitNvFile() == 0;
}