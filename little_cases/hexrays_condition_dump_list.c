
/** clang-extract: from ../../src/systemd/src/shared/condition.c:1255:1  */
void condition_dump(Condition *c, FILE *f, const char *prefix, condition_to_string_t to_string) {
        assert(c);
        assert(f);
        assert(to_string);

        prefix = strempty(prefix);

        fprintf(f,
                "%s\t%s: %s%s%s %s\n",
                prefix,
                to_string(c->type),
                c->trigger ? "|" : "",
                c->negate ? "!" : "",
                c->parameter,
                condition_result_to_string(c->result));
}

/** clang-extract: from ../../src/systemd/src/shared/condition.c:1272:1  */


#include <defs.h>

static __int64 __fastcall condition_dump_list(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 result; // rax

  for ( i = a1; i; result = condition_dump(v7, a2, a3, a4) )
  {
    v7 = i;
    i = *(_QWORD *)(i + 16);
  }
  return result;
}

