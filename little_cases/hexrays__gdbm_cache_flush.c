
/** clang-extract: from bucket.c:675:1  */
int
_gdbm_write_bucket (GDBM_FILE dbf, cache_elem *ca_entry)
{
  int rc;
  off_t file_pos;	/* The return value for lseek. */

  file_pos = gdbm_file_seek (dbf, ca_entry->ca_adr, SEEK_SET);
  if (file_pos != ca_entry->ca_adr)
    {
      GDBM_SET_ERRNO (dbf, GDBM_FILE_SEEK_ERROR, TRUE);
      _gdbm_fatal (dbf, _("lseek error"));
      return -1;
    }
  rc = _gdbm_full_write (dbf, ca_entry->ca_bucket, dbf->header->bucket_size);
  if (rc)
    {
      GDBM_DEBUG (GDBM_DEBUG_STORE|GDBM_DEBUG_ERR,
		  "%s: error writing bucket: %s",
		  dbf->name, gdbm_db_strerror (dbf));	  
      _gdbm_fatal (dbf, gdbm_strerror (rc));
      return -1;
    }

  ca_entry->ca_changed = FALSE;
  ca_entry->ca_data.hash_val = -1;
  ca_entry->ca_data.elem_loc = -1;
  return 0;
}

/** clang-extract: from bucket.c:759:1  */


#include <defs.h>

__int64 __fastcall gdbm_cache_flush(__int64 a1)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a1 + 128); i && *(_BYTE *)(i + 8); i = *(_QWORD *)(i + 64) )
  {
    if ( (unsigned int)_gdbm_write_bucket(a1, i) )
      return 0xFFFFFFFFLL;
  }
  return 0LL;
}
