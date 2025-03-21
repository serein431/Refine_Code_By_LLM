#include <defs.h>

typedef unsigned long long aarch64_insn;

// Function to extract all specified fields from an instruction starting at 'start'
static aarch64_insn extract_fields_from_start(const aarch64_operand *operand, unsigned int start, aarch64_insn code) {
    aarch64_insn extracted_value = 0;
    unsigned int i;

    for (i = start; i < ARRAY_SIZE(operand->fields) && operand->fields[i] != FLD_NIL; ++i) {
        enum aarch64_field_kind kind = operand->fields[i];
        extracted_value <<= fields[kind].width;
        extracted_value |= extract_field(kind, code, 0);
    }
    return extracted_value;
}

// Wrapper function to extract all fields from the beginning
static aarch64_insn extract_all_fields(const aarch64_operand *operand, aarch64_insn code) {
    return extract_fields_from_start(operand, 0, code);
}

// Function to extract quad index for SVE instructions
static __int64 aarch64_extract_sve_quad_index(__int64 arg1, __int64 arg2, __int64 arg3, __int64 arg4) {
    char operand_data_width;
    unsigned int all_extracted_fields;
    int extracted_bits;
    __int64 result = 1LL;

    operand_data_width = get_operand_specific_data_isra_0(
        *(unsigned int *)(arg1 + 16),
        (unsigned int)arg3,
        arg3,
        arg4,
        arg1
    );

    all_extracted_fields = extract_all_fields(arg1); // Assuming 'arg1' is the appropriate operand
    extracted_bits = all_extracted_fields & ((1 << operand_data_width) - 1);

    *(_QWORD *)(arg2 + 24) = all_extracted_fields >> operand_data_width;
    *(_DWORD *)(arg2 + 16) = extracted_bits;

    return result;
}