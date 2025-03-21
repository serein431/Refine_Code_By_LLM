#include <defs.h>

void __fastcall asn1_delete_list_and_nodes(void **ptr)
{
  void **v1; // rbx
  void **v2; // rbp

  if ( ptr )
  {
    v1 = ptr;
    do
    {
      v2 = v1;
      v1 = (void **)v1[1];
      _asn1_remove_node(*v2);
      free(v2);
    }
    while ( v1 );
  }
}
