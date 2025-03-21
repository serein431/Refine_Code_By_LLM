

/** clang-extract: from gdbmsetopt.c:416:1  */


#include <defs.h>

static __int64 __fastcall gdbm_setopt(const char **a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(const char **, __int64, _QWORD); // rax
  int v7; // r13d
  int *v8; // rax
  int v9; // r14d
  int *v10; // r12
  int v11; // r13d
  int *v12; // rax
  int v13; // r14d
  int *v14; // r12

  if ( (*((_BYTE *)a1 + 9) & 1) != 0 )
  {
    if ( gdbm_debug_printer && (gdbm_debug_flags & 1) != 0 )
    {
      v11 = *(_DWORD *)((__int64 (*)(void))gdbm_errno_location)();
      v12 = __errno_location();
      v13 = *v12;
      v14 = v12;
      gdbm_debug_printer(
        "/tmp/gdbm_gdbm_setopt.c:1041:%s: %s: error GDBM_NEED_RECOVERY%s\n",
        "gdbm_setopt",
        *a1,
        " (needs recovery)");
      *v14 = v13;
      *(_DWORD *)((__int64 (*)(void))gdbm_errno_location)() = v11;
    }
    gdbm_set_errno(a1, 29LL, 1LL);
  }
  else
  {
    v4 = (int)a2;
    if ( (unsigned int)a2 <= 0x15 )
    {
      a2 = a3;
      v5 = (__int64 (__fastcall *)(const char **, __int64, _QWORD))setopt_handler_tab[v4];
      if ( v5 )
        return v5(a1, a3, a4);
    }
    if ( gdbm_debug_printer )
    {
      if ( (gdbm_debug_flags & 1) != 0 )
      {
        v7 = *(_DWORD *)gdbm_errno_location(a1, a2);
        v8 = __errno_location();
        v9 = *v8;
        v10 = v8;
        gdbm_debug_printer("/tmp/gdbm_gdbm_setopt.c:1048:%s: %s: error GDBM_OPT_BADVAL%s\n", "gdbm_setopt", *a1, "");
        *v10 = v9;
        *(_DWORD *)gdbm_errno_location("/tmp/gdbm_gdbm_setopt.c:1048:%s: %s: error GDBM_OPT_BADVAL%s\n", "gdbm_setopt") = v7;
      }
    }
    gdbm_set_errno(a1, 20LL, 0LL);
  }
  return 0xFFFFFFFFLL;
}

