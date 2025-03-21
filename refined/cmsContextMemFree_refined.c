#include <defs.h>

void cmsFree(int64_t context, int64_t clientData) {
    if (clientData) {
        int64_t clientChunk = _cmsContextGetClientChunk(context, 4);
        void (*freeFunction)(int64_t, int64_t) = *(void (**)(int64_t, int64_t))(clientChunk + 16);
        freeFunction(context, clientData);
    }
}