#include <defs.h>

#define WRITE_BUCKET_ERROR 0xFFFFFFFFLL
#define SUCCESS 0LL

int write_bucket_to_disk(GDBM_FILE dbf, cache_elem *cache_entry) {
    int result;
    off_t file_position;

    // Move the file pointer to the correct position in the file.
    file_position = gdbm_file_seek(dbf, cache_entry->ca_adr, SEEK_SET);
    if (file_position != cache_entry->ca_adr) {
        GDBM_SET_ERRNO(dbf, GDBM_FILE_SEEK_ERROR, TRUE);
        _gdbm_fatal(dbf, _("lseek error"));
        return -1;
    }

    // Write the bucket data to disk.
    result = _gdbm_full_write(dbf, cache_entry->ca_bucket, dbf->header->bucket_size);
    if (result) {
        GDBM_DEBUG(GDBM_DEBUG_STORE | GDBM_DEBUG_ERR,
                   "%s: error writing bucket: %s",
                   dbf->name, gdbm_db_strerror(dbf));
        _gdbm_fatal(dbf, gdbm_strerror(result));
        return -1;
    }

    // Mark the cache entry as unchanged and reset its data fields.
    cache_entry->ca_changed = FALSE;
    cache_entry->ca_data.hash_val = -1;
    cache_entry->ca_data.elem_loc = -1;
    return 0;
}

__int64 flush_cache(__int64 cache_list_head) {
    __int64 current_cache_entry = *(_QWORD *)(cache_list_head + 128);

    while (current_cache_entry && *(_BYTE *)(current_cache_entry + 8)) {
        if ((unsigned int)write_bucket_to_disk(cache_list_head, current_cache_entry)) {
            return WRITE_BUCKET_ERROR;
        }
        current_cache_entry = *(_QWORD *)(current_cache_entry + 64);
    }
    return SUCCESS;
}