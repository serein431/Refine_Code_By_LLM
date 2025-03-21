#include <defs.h>

static void igraph_ncol_delete_buffer(__int64 buffer, __int64 context) {
    if (buffer) {
        __int64 buffer_list = *(_QWORD *)(context + 40);
        if (buffer_list) {
            _QWORD *current_buffer = (_QWORD *)(buffer_list + 8LL * *(_QWORD *)(context + 24));
            if (buffer == *current_buffer) {
                *current_buffer = 0LL;
                if (!*(_DWORD *)(buffer + 32)) {
                    goto cleanup_and_return;
                }
            }
        } else if (!*(_DWORD *)(buffer + 32)) {
cleanup_and_return:
            igraph_ncol_yyfree(buffer);
            return;
        }
        igraph_ncol_yyfree(*(_QWORD *)(buffer + 8));
        igraph_ncol_yyfree(buffer);
    }
}