
/** clang-extract: from aarch64-dis.c:174:1  */
static aarch64_insn
extract_all_fields_after (const aarch64_operand *self, unsigned int start,
			  aarch64_insn code)
{
  aarch64_insn value;
  unsigned int i;
  enum aarch64_field_kind kind;

  value = 0;
  for (i = start;
       i < ARRAY_SIZE (self->fields) && self->fields[i] != FLD_NIL; ++i)
    {
      kind = self->fields[i];
      value <<= fields[kind].width;
      value |= extract_field (kind, code, 0);
    }
  return value;
}

/** clang-extract: from aarch64-dis.c:196:1  */
static aarch64_insn
extract_all_fields (const aarch64_operand *self, aarch64_insn code)
{
  return extract_all_fields_after (self, 0, code);
}

/** clang-extract: from :2313:1  */


#include <defs.h>

static __int64 __fastcall aarch64_ext_sve_quad_index(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char operand_specific_data_isra_0; // bp
  __int64 v5; // r8
  unsigned int all_fields; // eax
  int v7; // edx
  __int64 result; // rax

  operand_specific_data_isra_0 = get_operand_specific_data_isra_0(
                                   *(unsigned int *)(a1 + 16),
                                   (unsigned int)a3,
                                   a3,
                                   a4,
                                   a1);
  all_fields = extract_all_fields(v5);
  v7 = all_fields & ((1 << operand_specific_data_isra_0) - 1);
  *(_QWORD *)(a2 + 24) = all_fields >> operand_specific_data_isra_0;
  result = 1LL;
  *(_DWORD *)(a2 + 16) = v7;
  return result;
}

