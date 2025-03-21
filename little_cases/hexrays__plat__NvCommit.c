

/** clang-extract: from /src/libtpms/src/tpm2/NVMem.c:83:1  */
static FILE* s_NvFile           = NULL;

/** clang-extract: from /src/libtpms/src/tpm2/NVMem.c:116:1  */
static int NvFileCommit(void)
{
    int OK;
    // If NV file is not available, return failure
    if(s_NvFile == NULL)
	return 1;
    // Write RAM data to NV
    fseek(s_NvFile, 0, SEEK_SET);
    OK = (NV_MEMORY_SIZE == fwrite(s_NV, 1, NV_MEMORY_SIZE, s_NvFile));
    OK = OK && (0 == fflush(s_NvFile));
    assert(OK);
    return OK;
}

/** clang-extract: from /src/libtpms/src/tpm2/NVMem.c:459:12  */


#include <defs.h>

_BOOL8 plat__NvCommit()
{
  return (unsigned int)NvFileCommit() == 0;
}

