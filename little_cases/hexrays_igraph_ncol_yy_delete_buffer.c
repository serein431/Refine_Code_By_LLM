
/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:1658:5  */


#include <defs.h>

static void __fastcall igraph_ncol_yy_delete_buffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rax

  if ( a1 )
  {
    v2 = *(_QWORD *)(a2 + 40);
    if ( v2 && (v3 = (_QWORD *)(v2 + 8LL * *(_QWORD *)(a2 + 24)), a1 == *v3) )
    {
      *v3 = 0LL;
      if ( !*(_DWORD *)(a1 + 32) )
        goto LABEL_5;
    }
    else if ( !*(_DWORD *)(a1 + 32) )
    {
LABEL_5:
      igraph_ncol_yyfree(a1);
      return;
    }
    igraph_ncol_yyfree(*(_QWORD *)(a1 + 8));
    igraph_ncol_yyfree(a1);
  }
}

