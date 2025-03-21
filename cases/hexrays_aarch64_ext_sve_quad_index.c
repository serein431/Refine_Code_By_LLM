/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

#define ATTRIBUTE_UNUSED __attribute__ ((__unused__))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define bool _Bool
#define true 1
/** clang-extract: from /src/binutils-gdb/opcodes/../bfd/bfd.h:110:1  */
typedef uint64_t bfd_vma;

#define ARRAY_SIZE(a) (sizeof (a) / sizeof ((a)[0]))
/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:39:1  */
typedef uint32_t aarch64_insn;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:43:1  */
enum aarch64_feature_bit {
    AARCH64_FEATURE_V8,
    AARCH64_FEATURE_V8_6A,
    AARCH64_FEATURE_BFLOAT16,
    AARCH64_FEATURE_V8A,
    AARCH64_FEATURE_SVE2,
    AARCH64_FEATURE_V8_2A,
    AARCH64_FEATURE_V8_3A,
    AARCH64_FEATURE_SVE2_AES,
    AARCH64_FEATURE_SVE2_BITPERM,
    AARCH64_FEATURE_SVE2_SM4,
    AARCH64_FEATURE_SVE2_SHA3,
    AARCH64_FEATURE_V8_4A,
    AARCH64_FEATURE_V8R,
    AARCH64_FEATURE_V8_7A,
    AARCH64_FEATURE_SME,
    AARCH64_FEATURE_LS64,
    AARCH64_FEATURE_PAUTH,
    AARCH64_FEATURE_FP,
    AARCH64_FEATURE_SIMD,
    AARCH64_FEATURE_CRC,
    AARCH64_FEATURE_LSE,
    AARCH64_FEATURE_PAN,
    AARCH64_FEATURE_LOR,
    AARCH64_FEATURE_RDMA,
    AARCH64_FEATURE_V8_1A,
    AARCH64_FEATURE_F16,
    AARCH64_FEATURE_RAS,
    AARCH64_FEATURE_PROFILE,
    AARCH64_FEATURE_SVE,
    AARCH64_FEATURE_RCPC,
    AARCH64_FEATURE_RCPC2,
    AARCH64_FEATURE_COMPNUM,
    AARCH64_FEATURE_JSCVT,
    AARCH64_FEATURE_DOTPROD,
    AARCH64_FEATURE_SM4,
    AARCH64_FEATURE_SHA2,
    AARCH64_FEATURE_SHA3,
    AARCH64_FEATURE_AES,
    AARCH64_FEATURE_F16_FML,
    AARCH64_FEATURE_V8_5A,
    AARCH64_FEATURE_FLAGMANIP,
    AARCH64_FEATURE_FRINTTS,
    AARCH64_FEATURE_SB,
    AARCH64_FEATURE_PREDRES,
    AARCH64_FEATURE_CVADP,
    AARCH64_FEATURE_RNG,
    AARCH64_FEATURE_SCXTNUM,
    AARCH64_FEATURE_ID_PFR2,
    AARCH64_FEATURE_SSBS,
    AARCH64_FEATURE_MEMTAG,
    AARCH64_FEATURE_TME,
    AARCH64_FEATURE_XS,
    AARCH64_FEATURE_WFXT,
    AARCH64_FEATURE_MOPS,
    AARCH64_FEATURE_HBC,
    AARCH64_FEATURE_I8MM,
    AARCH64_FEATURE_F32MM,
    AARCH64_FEATURE_F64MM,
    AARCH64_FEATURE_FLAGM,
    AARCH64_FEATURE_V9A,
    AARCH64_FEATURE_SME_F64F64,
    AARCH64_FEATURE_SME_I16I64,
    AARCH64_FEATURE_V8_8A,
    AARCH64_FEATURE_CSSC,
    AARCH64_FEATURE_V8_9A,
    AARCH64_FEATURE_CHK,
    AARCH64_FEATURE_GCS,
    AARCH64_FEATURE_SPE_CRR,
    AARCH64_FEATURE_SPE_FDS,
    AARCH64_FEATURE_SPEv1p4,
    AARCH64_FEATURE_SME2,
    AARCH64_FEATURE_THE,
    AARCH64_FEATURE_LSE128,
    AARCH64_FEATURE_RASv2,
    AARCH64_FEATURE_E3DSE,
    AARCH64_FEATURE_SCTLR2,
    AARCH64_FEATURE_FGT2,
    AARCH64_FEATURE_PFAR,
    AARCH64_FEATURE_ATS1A,
    AARCH64_FEATURE_AIE,
    AARCH64_FEATURE_S1PIE,
    AARCH64_FEATURE_S2PIE,
    AARCH64_FEATURE_S1POE,
    AARCH64_FEATURE_S2POE,
    AARCH64_FEATURE_TCR2,
    AARCH64_FEATURE_PREDRES2,
    AARCH64_FEATURE_ITE,
    AARCH64_FEATURE_D128,
    AARCH64_FEATURE_DEBUGv8p9,
    AARCH64_FEATURE_PMUv3p9,
    AARCH64_FEATURE_PMUv3_SS,
    AARCH64_FEATURE_PMUv3_ICNTR,
    AARCH64_FEATURE_SPMU,
    AARCH64_FEATURE_SPMU2,
    AARCH64_FEATURE_SEBEP,
    AARCH64_FEATURE_B16B16,
    AARCH64_FEATURE_SME2p1,
    AARCH64_FEATURE_SVE2p1,
    AARCH64_FEATURE_RCPC3,
    AARCH64_FEATURE_STEP2,
    AARCH64_FEATURE_CPA,
    AARCH64_FEATURE_FAMINMAX,
    AARCH64_FEATURE_FP8,
    AARCH64_FEATURE_LUT,
    AARCH64_FEATURE_BRBE,
    AARCH64_FEATURE_SME_LUTv2,
    AARCH64_FEATURE_FP8FMA,
    AARCH64_FEATURE_FP8DOT4,
    AARCH64_FEATURE_FP8DOT2,
    AARCH64_FEATURE_SSVE_FP8FMA,
    AARCH64_FEATURE_SSVE_FP8DOT4,
    AARCH64_FEATURE_SSVE_FP8DOT2,
    AARCH64_FEATURE_SME_F8F32,
    AARCH64_FEATURE_SME_F8F16,
    AARCH64_FEATURE_FP8FMA_SVE,
    AARCH64_FEATURE_FP8DOT4_SVE,
    AARCH64_FEATURE_FP8DOT2_SVE,
    AARCH64_FEATURE_SME_F16F16_F8F16,
    AARCH64_FEATURE_V9_5A,
    AARCH64_NUM_FEATURES
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:423:1  */
typedef struct {
  uint64_t flags[(AARCH64_NUM_FEATURES + 63) / 64];
} aarch64_feature_set;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:509:1  */
enum aarch64_operand_class {
    AARCH64_OPND_CLASS_NIL,
    AARCH64_OPND_CLASS_INT_REG,
    AARCH64_OPND_CLASS_MODIFIED_REG,
    AARCH64_OPND_CLASS_FP_REG,
    AARCH64_OPND_CLASS_SIMD_REG,
    AARCH64_OPND_CLASS_SIMD_ELEMENT,
    AARCH64_OPND_CLASS_SISD_REG,
    AARCH64_OPND_CLASS_SIMD_REGLIST,
    AARCH64_OPND_CLASS_SVE_REG,
    AARCH64_OPND_CLASS_SVE_REGLIST,
    AARCH64_OPND_CLASS_PRED_REG,
    AARCH64_OPND_CLASS_ZA_ACCESS,
    AARCH64_OPND_CLASS_ADDRESS,
    AARCH64_OPND_CLASS_IMMEDIATE,
    AARCH64_OPND_CLASS_SYSTEM,
    AARCH64_OPND_CLASS_COND
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:532:1  */
enum aarch64_opnd {
    AARCH64_OPND_NIL,
    AARCH64_OPND_Rd,
    AARCH64_OPND_Rn,
    AARCH64_OPND_Rm,
    AARCH64_OPND_Rt,
    AARCH64_OPND_Rt2,
    AARCH64_OPND_X16,
    AARCH64_OPND_Rt_LS64,
    AARCH64_OPND_Rt_SP,
    AARCH64_OPND_Rs,
    AARCH64_OPND_Ra,
    AARCH64_OPND_Rt_SYS,
    AARCH64_OPND_Rd_SP,
    AARCH64_OPND_Rn_SP,
    AARCH64_OPND_Rm_SP,
    AARCH64_OPND_PAIRREG,
    AARCH64_OPND_PAIRREG_OR_XZR,
    AARCH64_OPND_Rm_EXT,
    AARCH64_OPND_Rm_SFT,
    AARCH64_OPND_Rm_LSL,
    AARCH64_OPND_Fd,
    AARCH64_OPND_Fn,
    AARCH64_OPND_Fm,
    AARCH64_OPND_Fa,
    AARCH64_OPND_Ft,
    AARCH64_OPND_Ft2,
    AARCH64_OPND_Sd,
    AARCH64_OPND_Sn,
    AARCH64_OPND_Sm,
    AARCH64_OPND_Va,
    AARCH64_OPND_Vd,
    AARCH64_OPND_Vn,
    AARCH64_OPND_Vm,
    AARCH64_OPND_VdD1,
    AARCH64_OPND_VnD1,
    AARCH64_OPND_Ed,
    AARCH64_OPND_En,
    AARCH64_OPND_Em,
    AARCH64_OPND_Em16,
    AARCH64_OPND_Em8,
    AARCH64_OPND_Em_INDEX1_14,
    AARCH64_OPND_Em_INDEX2_13,
    AARCH64_OPND_Em_INDEX3_12,
    AARCH64_OPND_LVn,
    AARCH64_OPND_LVt,
    AARCH64_OPND_LVt_AL,
    AARCH64_OPND_LVn_LUT,
    AARCH64_OPND_LEt,
    AARCH64_OPND_CRn,
    AARCH64_OPND_CRm,
    AARCH64_OPND_IDX,
    AARCH64_OPND_MASK,
    AARCH64_OPND_IMM_VLSL,
    AARCH64_OPND_IMM_VLSR,
    AARCH64_OPND_SIMD_IMM,
    AARCH64_OPND_SIMD_IMM_SFT,
    AARCH64_OPND_SIMD_FPIMM,
    AARCH64_OPND_SHLL_IMM,
    AARCH64_OPND_IMM0,
    AARCH64_OPND_FPIMM0,
    AARCH64_OPND_FPIMM,
    AARCH64_OPND_IMMR,
    AARCH64_OPND_IMMS,
    AARCH64_OPND_WIDTH,
    AARCH64_OPND_IMM,
    AARCH64_OPND_IMM_2,
    AARCH64_OPND_UIMM3_OP1,
    AARCH64_OPND_UIMM3_OP2,
    AARCH64_OPND_UIMM4,
    AARCH64_OPND_UIMM4_ADDG,
    AARCH64_OPND_UIMM7,
    AARCH64_OPND_UIMM10,
    AARCH64_OPND_BIT_NUM,
    AARCH64_OPND_EXCEPTION,
    AARCH64_OPND_UNDEFINED,
    AARCH64_OPND_CCMP_IMM,
    AARCH64_OPND_SIMM5,
    AARCH64_OPND_NZCV,
    AARCH64_OPND_LIMM,
    AARCH64_OPND_AIMM,
    AARCH64_OPND_HALF,
    AARCH64_OPND_FBITS,
    AARCH64_OPND_IMM_MOV,
    AARCH64_OPND_IMM_ROT1,
    AARCH64_OPND_IMM_ROT2,
    AARCH64_OPND_IMM_ROT3,
    AARCH64_OPND_COND,
    AARCH64_OPND_COND1,
    AARCH64_OPND_ADDR_ADRP,
    AARCH64_OPND_ADDR_PCREL14,
    AARCH64_OPND_ADDR_PCREL19,
    AARCH64_OPND_ADDR_PCREL21,
    AARCH64_OPND_ADDR_PCREL26,
    AARCH64_OPND_ADDR_SIMPLE,
    AARCH64_OPND_ADDR_REGOFF,
    AARCH64_OPND_ADDR_SIMM7,
    AARCH64_OPND_ADDR_SIMM9,
    AARCH64_OPND_ADDR_SIMM9_2,
    AARCH64_OPND_ADDR_SIMM10,
    AARCH64_OPND_ADDR_SIMM11,
    AARCH64_OPND_ADDR_UIMM12,
    AARCH64_OPND_ADDR_SIMM13,
    AARCH64_OPND_SIMD_ADDR_SIMPLE,
    AARCH64_OPND_ADDR_OFFSET,
    AARCH64_OPND_SIMD_ADDR_POST,
    AARCH64_OPND_SYSREG,
    AARCH64_OPND_SYSREG128,
    AARCH64_OPND_PSTATEFIELD,
    AARCH64_OPND_SYSREG_AT,
    AARCH64_OPND_SYSREG_DC,
    AARCH64_OPND_SYSREG_IC,
    AARCH64_OPND_SYSREG_TLBI,
    AARCH64_OPND_SYSREG_TLBIP,
    AARCH64_OPND_SYSREG_SR,
    AARCH64_OPND_BARRIER,
    AARCH64_OPND_BARRIER_DSB_NXS,
    AARCH64_OPND_BARRIER_ISB,
    AARCH64_OPND_PRFOP,
    AARCH64_OPND_RPRFMOP,
    AARCH64_OPND_BARRIER_PSB,
    AARCH64_OPND_BARRIER_GCSB,
    AARCH64_OPND_BTI_TARGET,
    AARCH64_OPND_BRBOP,
    AARCH64_OPND_Rt_IN_SYS_ALIASES,
    AARCH64_OPND_LSE128_Rt,
    AARCH64_OPND_LSE128_Rt2,
    AARCH64_OPND_SVE_ADDR_RI_S4x16,
    AARCH64_OPND_SVE_ADDR_RI_S4x32,
    AARCH64_OPND_SVE_ADDR_RI_S4xVL,
    AARCH64_OPND_SVE_ADDR_RI_S4x2xVL,
    AARCH64_OPND_SVE_ADDR_RI_S4x3xVL,
    AARCH64_OPND_SVE_ADDR_RI_S4x4xVL,
    AARCH64_OPND_SVE_ADDR_RI_S6xVL,
    AARCH64_OPND_SVE_ADDR_RI_S9xVL,
    AARCH64_OPND_SVE_ADDR_RI_U6,
    AARCH64_OPND_SVE_ADDR_RI_U6x2,
    AARCH64_OPND_SVE_ADDR_RI_U6x4,
    AARCH64_OPND_SVE_ADDR_RI_U6x8,
    AARCH64_OPND_SVE_ADDR_R,
    AARCH64_OPND_SVE_ADDR_RR,
    AARCH64_OPND_SVE_ADDR_RR_LSL1,
    AARCH64_OPND_SVE_ADDR_RR_LSL2,
    AARCH64_OPND_SVE_ADDR_RR_LSL3,
    AARCH64_OPND_SVE_ADDR_RR_LSL4,
    AARCH64_OPND_SVE_ADDR_RX,
    AARCH64_OPND_SVE_ADDR_RX_LSL1,
    AARCH64_OPND_SVE_ADDR_RX_LSL2,
    AARCH64_OPND_SVE_ADDR_RX_LSL3,
    AARCH64_OPND_SVE_ADDR_RX_LSL4,
    AARCH64_OPND_SVE_ADDR_ZX,
    AARCH64_OPND_SVE_ADDR_RZ,
    AARCH64_OPND_SVE_ADDR_RZ_LSL1,
    AARCH64_OPND_SVE_ADDR_RZ_LSL2,
    AARCH64_OPND_SVE_ADDR_RZ_LSL3,
    AARCH64_OPND_SVE_ADDR_RZ_XTW_14,
    AARCH64_OPND_SVE_ADDR_RZ_XTW_22,
    AARCH64_OPND_SVE_ADDR_RZ_XTW1_14,
    AARCH64_OPND_SVE_ADDR_RZ_XTW1_22,
    AARCH64_OPND_SVE_ADDR_RZ_XTW2_14,
    AARCH64_OPND_SVE_ADDR_RZ_XTW2_22,
    AARCH64_OPND_SVE_ADDR_RZ_XTW3_14,
    AARCH64_OPND_SVE_ADDR_RZ_XTW3_22,
    AARCH64_OPND_SVE_ADDR_ZI_U5,
    AARCH64_OPND_SVE_ADDR_ZI_U5x2,
    AARCH64_OPND_SVE_ADDR_ZI_U5x4,
    AARCH64_OPND_SVE_ADDR_ZI_U5x8,
    AARCH64_OPND_SVE_ADDR_ZZ_LSL,
    AARCH64_OPND_SVE_ADDR_ZZ_SXTW,
    AARCH64_OPND_SVE_ADDR_ZZ_UXTW,
    AARCH64_OPND_SVE_AIMM,
    AARCH64_OPND_SVE_ASIMM,
    AARCH64_OPND_SVE_FPIMM8,
    AARCH64_OPND_SVE_I1_HALF_ONE,
    AARCH64_OPND_SVE_I1_HALF_TWO,
    AARCH64_OPND_SVE_I1_ZERO_ONE,
    AARCH64_OPND_SVE_IMM_ROT1,
    AARCH64_OPND_SVE_IMM_ROT2,
    AARCH64_OPND_SVE_IMM_ROT3,
    AARCH64_OPND_SVE_INV_LIMM,
    AARCH64_OPND_SVE_LIMM,
    AARCH64_OPND_SVE_LIMM_MOV,
    AARCH64_OPND_SVE_PATTERN,
    AARCH64_OPND_SVE_PATTERN_SCALED,
    AARCH64_OPND_SVE_PRFOP,
    AARCH64_OPND_SVE_Pd,
    AARCH64_OPND_SVE_PNd,
    AARCH64_OPND_SVE_Pg3,
    AARCH64_OPND_SVE_Pg4_5,
    AARCH64_OPND_SVE_Pg4_10,
    AARCH64_OPND_SVE_PNg4_10,
    AARCH64_OPND_SVE_Pg4_16,
    AARCH64_OPND_SVE_Pm,
    AARCH64_OPND_SVE_Pn,
    AARCH64_OPND_SVE_PNn,
    AARCH64_OPND_SVE_Pt,
    AARCH64_OPND_SVE_PNt,
    AARCH64_OPND_SVE_Rm,
    AARCH64_OPND_SVE_Rn_SP,
    AARCH64_OPND_SVE_SHLIMM_PRED,
    AARCH64_OPND_SVE_SHLIMM_UNPRED,
    AARCH64_OPND_SVE_SHLIMM_UNPRED_22,
    AARCH64_OPND_SVE_SHRIMM_PRED,
    AARCH64_OPND_SVE_SHRIMM_UNPRED,
    AARCH64_OPND_SVE_SHRIMM_UNPRED_22,
    AARCH64_OPND_SVE_SIMM5,
    AARCH64_OPND_SVE_SIMM5B,
    AARCH64_OPND_SVE_SIMM6,
    AARCH64_OPND_SVE_SIMM8,
    AARCH64_OPND_SVE_UIMM3,
    AARCH64_OPND_SVE_UIMM7,
    AARCH64_OPND_SVE_UIMM8,
    AARCH64_OPND_SVE_UIMM8_53,
    AARCH64_OPND_SVE_UIMM4,
    AARCH64_OPND_SVE_VZn,
    AARCH64_OPND_SVE_Vd,
    AARCH64_OPND_SVE_Vm,
    AARCH64_OPND_SVE_Vn,
    AARCH64_OPND_SME_ZA_array_vrsb_1,
    AARCH64_OPND_SME_ZA_array_vrsh_1,
    AARCH64_OPND_SME_ZA_array_vrss_1,
    AARCH64_OPND_SME_ZA_array_vrsd_1,
    AARCH64_OPND_SME_ZA_array_vrsb_2,
    AARCH64_OPND_SME_ZA_array_vrsh_2,
    AARCH64_OPND_SME_ZA_array_vrss_2,
    AARCH64_OPND_SME_ZA_array_vrsd_2,
    AARCH64_OPND_SME_ZA_ARRAY4,
    AARCH64_OPND_SVE_Za_5,
    AARCH64_OPND_SVE_Za_16,
    AARCH64_OPND_SVE_Zd,
    AARCH64_OPND_SVE_Zm_5,
    AARCH64_OPND_SVE_Zm_16,
    AARCH64_OPND_SVE_Zm1_23_INDEX,
    AARCH64_OPND_SVE_Zm2_22_INDEX,
    AARCH64_OPND_SVE_Zm3_INDEX,
    AARCH64_OPND_SVE_Zm3_11_INDEX,
    AARCH64_OPND_SVE_Zm3_12_INDEX,
    AARCH64_OPND_SVE_Zm3_19_INDEX,
    AARCH64_OPND_SVE_Zm3_22_INDEX,
    AARCH64_OPND_SVE_Zm3_10_INDEX,
    AARCH64_OPND_SVE_Zm4_11_INDEX,
    AARCH64_OPND_SVE_Zm4_INDEX,
    AARCH64_OPND_SVE_Zn,
    AARCH64_OPND_SVE_Zn_INDEX,
    AARCH64_OPND_SVE_Zn_5_INDEX,
    AARCH64_OPND_SVE_ZnxN,
    AARCH64_OPND_SVE_Zt,
    AARCH64_OPND_SVE_ZtxN,
    AARCH64_OPND_SME_Zdnx2,
    AARCH64_OPND_SME_Zdnx4,
    AARCH64_OPND_SME_Zdnx4_STRIDED,
    AARCH64_OPND_SME_Zm,
    AARCH64_OPND_SME_Zmx2,
    AARCH64_OPND_SME_Zmx4,
    AARCH64_OPND_SME_Znx2,
    AARCH64_OPND_SME_Znx2_BIT_INDEX,
    AARCH64_OPND_SME_Znx4,
    AARCH64_OPND_SME_Ztx2_STRIDED,
    AARCH64_OPND_SME_Ztx4_STRIDED,
    AARCH64_OPND_SME_ZAda_1b,
    AARCH64_OPND_SME_ZAda_2b,
    AARCH64_OPND_SME_ZAda_3b,
    AARCH64_OPND_SME_ZA_HV_idx_src,
    AARCH64_OPND_SME_ZA_HV_idx_srcxN,
    AARCH64_OPND_SME_ZA_HV_idx_dest,
    AARCH64_OPND_SME_ZA_HV_idx_destxN,
    AARCH64_OPND_SME_Pdx2,
    AARCH64_OPND_SME_PdxN,
    AARCH64_OPND_SME_Pm,
    AARCH64_OPND_SME_PNd3,
    AARCH64_OPND_SME_PNg3,
    AARCH64_OPND_SME_PNn,
    AARCH64_OPND_SME_PNn3_INDEX1,
    AARCH64_OPND_SME_PNn3_INDEX2,
    AARCH64_OPND_SME_list_of_64bit_tiles,
    AARCH64_OPND_SME_ZA_HV_idx_ldstr,
    AARCH64_OPND_SME_ZA_array_off1x4,
    AARCH64_OPND_SME_ZA_array_off2x2,
    AARCH64_OPND_SME_ZA_array_off2x4,
    AARCH64_OPND_SME_ZA_array_off3_0,
    AARCH64_OPND_SME_ZA_array_off3_5,
    AARCH64_OPND_SME_ZA_array_off3x2,
    AARCH64_OPND_SME_ZA_array_off4,
    AARCH64_OPND_SME_ADDR_RI_U4xVL,
    AARCH64_OPND_SME_SM_ZA,
    AARCH64_OPND_SME_PnT_Wm_imm,
    AARCH64_OPND_SME_SHRIMM4,
    AARCH64_OPND_SME_SHRIMM5,
    AARCH64_OPND_SME_Zm_INDEX1,
    AARCH64_OPND_SME_Zm_INDEX2,
    AARCH64_OPND_SME_Zm_INDEX2_3,
    AARCH64_OPND_SME_Zm_INDEX3_1,
    AARCH64_OPND_SME_Zm_INDEX3_2,
    AARCH64_OPND_SME_Zm_INDEX3_3,
    AARCH64_OPND_SME_Zm_INDEX3_10,
    AARCH64_OPND_SME_Zm_INDEX4_1,
    AARCH64_OPND_SME_Zm_INDEX4_2,
    AARCH64_OPND_SME_Zm_INDEX4_3,
    AARCH64_OPND_SME_Zm_INDEX4_10,
    AARCH64_OPND_SME_Zn_INDEX1_16,
    AARCH64_OPND_SME_Zn_INDEX2_15,
    AARCH64_OPND_SME_Zn_INDEX2_16,
    AARCH64_OPND_SME_Zn_INDEX3_14,
    AARCH64_OPND_SME_Zn_INDEX3_15,
    AARCH64_OPND_SME_Zn_INDEX4_14,
    AARCH64_OPND_SVE_Zn0_INDEX,
    AARCH64_OPND_SVE_Zn1_17_INDEX,
    AARCH64_OPND_SVE_Zn2_18_INDEX,
    AARCH64_OPND_SVE_Zn3_22_INDEX,
    AARCH64_OPND_SVE_Zd0_INDEX,
    AARCH64_OPND_SVE_Zd1_17_INDEX,
    AARCH64_OPND_SVE_Zd2_18_INDEX,
    AARCH64_OPND_SVE_Zd3_22_INDEX,
    AARCH64_OPND_SME_VLxN_10,
    AARCH64_OPND_SME_VLxN_13,
    AARCH64_OPND_SME_ZT0,
    AARCH64_OPND_SME_ZT0_INDEX,
    AARCH64_OPND_SME_ZT0_INDEX2_12,
    AARCH64_OPND_SME_ZT0_LIST,
    AARCH64_OPND_TME_UIMM16,
    AARCH64_OPND_SM3_IMM2,
    AARCH64_OPND_MOPS_ADDR_Rd,
    AARCH64_OPND_MOPS_ADDR_Rs,
    AARCH64_OPND_MOPS_WB_Rn,
    AARCH64_OPND_CSSC_SIMM8,
    AARCH64_OPND_CSSC_UIMM8,
    AARCH64_OPND_RCPC3_ADDR_OPT_POSTIND,
    AARCH64_OPND_RCPC3_ADDR_OPT_PREIND_WB,
    AARCH64_OPND_RCPC3_ADDR_POSTIND,
    AARCH64_OPND_RCPC3_ADDR_PREIND_WB,
    AARCH64_OPND_RCPC3_ADDR_OFFSET
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:990:1  */
enum aarch64_insn_class {
    aarch64_misc,
    addsub_carry,
    addsub_ext,
    addsub_imm,
    addsub_shift,
    asimdall,
    asimddiff,
    asimdelem,
    asimdext,
    asimdimm,
    asimdins,
    asimdmisc,
    asimdperm,
    asimdsame,
    asimdshf,
    asimdtbl,
    asisddiff,
    asisdelem,
    asisdlse,
    asisdlsep,
    asisdlso,
    asisdlsop,
    asisdmisc,
    asisdone,
    asisdpair,
    asisdsame,
    asisdshf,
    bitfield,
    branch_imm,
    branch_reg,
    compbranch,
    condbranch,
    condcmp_imm,
    condcmp_reg,
    condsel,
    cryptoaes,
    cryptosha2,
    cryptosha3,
    dp_1src,
    dp_2src,
    dp_3src,
    exception,
    extract,
    float2fix,
    float2int,
    floatccmp,
    floatcmp,
    floatdp1,
    floatdp2,
    floatdp3,
    floatimm,
    floatsel,
    ldst_immpost,
    ldst_immpre,
    ldst_imm9,
    ldst_imm10,
    ldst_pos,
    ldst_regoff,
    ldst_unpriv,
    ldst_unscaled,
    ldstexcl,
    ldstnapair_offs,
    ldstpair_off,
    ldstpair_indexed,
    loadlit,
    log_imm,
    log_shift,
    lse_atomic,
    lse128_atomic,
    movewide,
    pcreladdr,
    ic_system,
    sme_fp_sd,
    sme_int_sd,
    sme_misc,
    sme_mov,
    sme_ldr,
    sme_psel,
    sme_shift,
    sme_size_12_bh,
    sme_size_12_bhs,
    sme_size_12_hs,
    sme_size_12_b,
    sme_size_22,
    sme_size_22_hsd,
    sme_sz_23,
    sme_str,
    sme_start,
    sme_stop,
    sme2_mov,
    sme2_movaz,
    sve_cpy,
    sve_index,
    sve_limm,
    sve_misc,
    sve_movprfx,
    sve_pred_zm,
    sve_shift_pred,
    sve_shift_unpred,
    sve_size_bhs,
    sve_size_bhsd,
    sve_size_hsd,
    sve_size_hsd2,
    sve_size_sd,
    sve_size_bh,
    sve_size_sd2,
    sve_size_13,
    sve_shift_tsz_hsd,
    sve_shift_tsz_bhsd,
    sve_size_tsz_bhs,
    testbranch,
    cryptosm3,
    cryptosm4,
    dotproduct,
    bfloat16,
    cssc,
    gcs,
    the,
    sve2_urqvs,
    sve_index1,
    rcpc3,
    lut,
    last_iclass = lut
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1119:1  */
enum aarch64_op {
    OP_NIL,
    OP_STRB_POS,
    OP_LDRB_POS,
    OP_LDRSB_POS,
    OP_STRH_POS,
    OP_LDRH_POS,
    OP_LDRSH_POS,
    OP_STR_POS,
    OP_LDR_POS,
    OP_STRF_POS,
    OP_LDRF_POS,
    OP_LDRSW_POS,
    OP_PRFM_POS,
    OP_STURB,
    OP_LDURB,
    OP_LDURSB,
    OP_STURH,
    OP_LDURH,
    OP_LDURSH,
    OP_STUR,
    OP_LDUR,
    OP_STURV,
    OP_LDURV,
    OP_LDURSW,
    OP_PRFUM,
    OP_LDR_LIT,
    OP_LDRV_LIT,
    OP_LDRSW_LIT,
    OP_PRFM_LIT,
    OP_ADD,
    OP_B,
    OP_BL,
    OP_MOVN,
    OP_MOVZ,
    OP_MOVK,
    OP_MOV_IMM_LOG,
    OP_MOV_IMM_WIDE,
    OP_MOV_IMM_WIDEN,
    OP_MOV_V,
    OP_ASR_IMM,
    OP_LSR_IMM,
    OP_LSL_IMM,
    OP_BIC,
    OP_UBFX,
    OP_BFXIL,
    OP_SBFX,
    OP_SBFIZ,
    OP_BFI,
    OP_BFC,
    OP_UBFIZ,
    OP_UXTB,
    OP_UXTH,
    OP_UXTW,
    OP_CINC,
    OP_CINV,
    OP_CNEG,
    OP_CSET,
    OP_CSETM,
    OP_FCVT,
    OP_FCVTN,
    OP_FCVTN2,
    OP_FCVTL,
    OP_FCVTL2,
    OP_FCVTXN_S,
    OP_ROR_IMM,
    OP_SXTL,
    OP_SXTL2,
    OP_UXTL,
    OP_UXTL2,
    OP_MOV_P_P,
    OP_MOV_PN_PN,
    OP_MOV_Z_P_Z,
    OP_MOV_Z_V,
    OP_MOV_Z_Z,
    OP_MOV_Z_Zi,
    OP_MOVM_P_P_P,
    OP_MOVS_P_P,
    OP_MOVZS_P_P_P,
    OP_MOVZ_P_P_P,
    OP_NOTS_P_P_P_Z,
    OP_NOT_P_P_P_Z,
    OP_FCMLA_ELEM,
    OP_TOTAL_NUM
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1223:1  */
enum err_type {
    ERR_OK,
    ERR_UND,
    ERR_UNP,
    ERR_NYI,
    ERR_VFI,
    ERR_NR_ENTRIES
};

#define AARCH64_MAX_OPND_NUM 7
#define AARCH64_MAX_QLF_SEQ_NUM 10
/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1238:1  */
typedef unsigned char aarch64_opnd_qualifier_t;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1240:1  */
typedef aarch64_opnd_qualifier_t	\
	  aarch64_opnd_qualifier_seq_t [AARCH64_MAX_OPND_NUM];

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1255:9  */
struct aarch64_operand_error;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1255:1  */
typedef struct aarch64_operand_error aarch64_operand_error;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1257:9  */
struct aarch64_instr_sequence;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1259:9  */
struct aarch64_inst;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1259:1  */
typedef struct aarch64_inst aarch64_inst;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1263:1  */
struct aarch64_opcode;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1314:1  */
typedef struct aarch64_opcode aarch64_opcode;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1501:1  */
struct aarch64_name_value_pair;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1534:1  */
typedef struct
{
  const char *name;
  uint32_t value;
  uint32_t flags ;

  /* A set of features, all of which are required for this system instruction to be
     available.  */
  aarch64_feature_set features;
} aarch64_sys_ins_reg;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1559:1  */
enum aarch64_modifier_kind {
    AARCH64_MOD_NONE,
    AARCH64_MOD_MSL,
    AARCH64_MOD_ROR,
    AARCH64_MOD_ASR,
    AARCH64_MOD_LSR,
    AARCH64_MOD_LSL,
    AARCH64_MOD_UXTB,
    AARCH64_MOD_UXTH,
    AARCH64_MOD_UXTW,
    AARCH64_MOD_UXTX,
    AARCH64_MOD_SXTB,
    AARCH64_MOD_SXTH,
    AARCH64_MOD_SXTW,
    AARCH64_MOD_SXTX,
    AARCH64_MOD_MUL,
    AARCH64_MOD_MUL_VL
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1586:1  */
typedef struct
{
  /* A list of names with the first one as the disassembly preference;
     terminated by NULL if fewer than 3.  */
  const char *names[4];
  aarch64_insn value;
} aarch64_cond;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1600:1  */
struct aarch64_indexed_za
{
  /* Which tile is being accessed.  Unused (and 0) for an index into ZA.  */
  int regno;

  struct
  {
    /* The 32-bit index register.  */
    int regno;

    /* The first (or only) immediate offset.  */
    int64_t imm;

    /* The last immediate offset minus the first immediate offset.
       Unlike the range size, this is guaranteed not to overflow
       when the end offset > the start offset.  */
    uint64_t countm1;
  } index;

  /* The vector group size, or 0 if none.  */
  unsigned group_size : 8;

  /* True if a tile access is vertical, false if it is horizontal.
     Unused (and 0) for an index into ZA.  */
  unsigned v : 1;
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1628:1  */
struct aarch64_reglist
{
  unsigned first_regno : 8;
  unsigned num_regs : 8;
  /* The difference between the nth and the n+1th register.  */
  unsigned stride : 8;
  /* 1 if it is a list of reg element.  */
  unsigned has_index : 1;
  /* Lane index; valid only when has_index is 1.  */
  int64_t index;
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1642:1  */
struct aarch64_opnd_info
{
  enum aarch64_opnd type;
  aarch64_opnd_qualifier_t qualifier;
  int idx;

  union
    {
      struct
	{
	  unsigned regno;
	} reg;
      struct
	{
	  unsigned int regno;
	  int64_t index;
	} reglane;
      /* e.g. LVn.  */
      struct aarch64_reglist reglist;
      /* e.g. immediate or pc relative address offset.  */
      struct
	{
	  int64_t value;
	  unsigned is_fp : 1;
	} imm;
      /* e.g. address in STR (register offset).  */
      struct
	{
	  unsigned base_regno;
	  struct
	    {
	      union
		{
		  int imm;
		  unsigned regno;
		};
	      unsigned is_reg;
	    } offset;
	  unsigned pcrel : 1;		/* PC-relative.  */
	  unsigned writeback : 1;
	  unsigned preind : 1;		/* Pre-indexed.  */
	  unsigned postind : 1;		/* Post-indexed.  */
	} addr;

      struct
	{
	  /* The encoding of the system register.  */
	  aarch64_insn value;

	  /* The system register flags.  */
	  uint32_t flags;
	} sysreg;

      /* ZA tile vector, e.g. <ZAn><HV>.D[<Wv>{, <imm>}]  */
      struct aarch64_indexed_za indexed_za;

      const aarch64_cond *cond;
      /* The encoding of the PSTATE field.  */
      aarch64_insn pstatefield;
      const aarch64_sys_ins_reg *sysins_op;
      const struct aarch64_name_value_pair *barrier;
      const struct aarch64_name_value_pair *hint_option;
      const struct aarch64_name_value_pair *prfop;
    };

  /* Operand shifter; in use when the operand is a register offset address,
     add/sub extended reg, etc. e.g. <R><m>{, <extend> {#<amount>}}.  */
  struct
    {
      enum aarch64_modifier_kind kind;
      unsigned operator_present: 1;	/* Only valid during encoding.  */
      /* Value of the 'S' field in ld/st reg offset; used only in decoding.  */
      unsigned amount_present: 1;
      int64_t amount;
    } shifter;

  unsigned skip:1;	/* Operand is not completed if there is a fixup needed
			   to be done on it.  In some (but not all) of these
			   cases, we need to tell libopcodes to skip the
			   constraint checking and the encoding for this
			   operand, so that the libopcodes can pick up the
			   right opcode before the operand is fixed-up.  This
			   flag should only be used during the
			   assembling/encoding.  */
  unsigned present:1;	/* Whether this operand is present in the assembly
			   line; not used during the disassembly.  */
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1730:1  */
typedef struct aarch64_opnd_info aarch64_opnd_info;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1742:1  */
struct aarch64_inst;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1863:1  */
enum aarch64_operand_error_kind {
    AARCH64_OPDE_NIL,
    AARCH64_OPDE_RECOVERABLE,
    AARCH64_OPDE_A_SHOULD_FOLLOW_B,
    AARCH64_OPDE_EXPECTED_A_AFTER_B,
    AARCH64_OPDE_SYNTAX_ERROR,
    AARCH64_OPDE_FATAL_SYNTAX_ERROR,
    AARCH64_OPDE_INVALID_VARIANT,
    AARCH64_OPDE_INVALID_VG_SIZE,
    AARCH64_OPDE_REG_LIST_LENGTH,
    AARCH64_OPDE_REG_LIST_STRIDE,
    AARCH64_OPDE_UNTIED_IMMS,
    AARCH64_OPDE_UNTIED_OPERAND,
    AARCH64_OPDE_OUT_OF_RANGE,
    AARCH64_OPDE_UNALIGNED,
    AARCH64_OPDE_OTHER_ERROR,
    AARCH64_OPDE_INVALID_REGNO
};

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1884:1  */
struct aarch64_operand_error;

/** clang-extract: from /src/binutils-gdb/opcodes/../include/opcode/aarch64.h:1899:1  */
struct aarch64_instr_sequence;

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:30:1  */
enum aarch64_field_kind {
    FLD_NIL,
    FLD_CRm,
    FLD_CRm_dsb_nxs,
    FLD_CRn,
    FLD_CSSC_imm8,
    FLD_H,
    FLD_L,
    FLD_LSE128_Rt,
    FLD_LSE128_Rt2,
    FLD_M,
    FLD_N,
    FLD_Q,
    FLD_Ra,
    FLD_Rd,
    FLD_Rm,
    FLD_Rn,
    FLD_Rs,
    FLD_Rt,
    FLD_Rt2,
    FLD_S,
    FLD_SM3_imm2,
    FLD_SME_Pdx2,
    FLD_SME_Pm,
    FLD_SME_PNd3,
    FLD_SME_PNn3,
    FLD_SME_Q,
    FLD_SME_Rm,
    FLD_SME_Rv,
    FLD_SME_V,
    FLD_SME_VL_10,
    FLD_SME_VL_13,
    FLD_SME_ZAda_1b,
    FLD_SME_ZAda_2b,
    FLD_SME_ZAda_3b,
    FLD_SME_ZdnT,
    FLD_SME_Zdn2,
    FLD_SME_Zdn2_0,
    FLD_SME_Zdn4,
    FLD_SME_Zm,
    FLD_SME_Zm2,
    FLD_SME_Zm4,
    FLD_SME_Zn2,
    FLD_SME_Zn4,
    FLD_SME_ZtT,
    FLD_SME_Zt3,
    FLD_SME_Zt2,
    FLD_SME_i1,
    FLD_SME_size_12,
    FLD_SME_size_22,
    FLD_SME_sz_23,
    FLD_SME_tszh,
    FLD_SME_tszl,
    FLD_SME_zero_mask,
    FLD_SVE_M_4,
    FLD_SVE_M_14,
    FLD_SVE_M_16,
    FLD_SVE_N,
    FLD_SVE_Pd,
    FLD_SVE_Pg3,
    FLD_SVE_Pg4_5,
    FLD_SVE_Pg4_10,
    FLD_SVE_Pg4_16,
    FLD_SVE_Pm,
    FLD_SVE_Pn,
    FLD_SVE_Pt,
    FLD_SVE_Rm,
    FLD_SVE_Rn,
    FLD_SVE_Vd,
    FLD_SVE_Vm,
    FLD_SVE_Vn,
    FLD_SVE_Za_5,
    FLD_SVE_Za_16,
    FLD_SVE_Zd,
    FLD_SVE_Zm_5,
    FLD_SVE_Zm_16,
    FLD_SVE_Zn,
    FLD_SVE_Zt,
    FLD_SVE_i1,
    FLD_SVE_i1_23,
    FLD_SVE_i2,
    FLD_SVE_i2h,
    FLD_SVE_i3h,
    FLD_SVE_i3h2,
    FLD_SVE_i3h3,
    FLD_SVE_i3l,
    FLD_SVE_i3l2,
    FLD_SVE_i4l2,
    FLD_SVE_imm3,
    FLD_SVE_imm4,
    FLD_SVE_imm5,
    FLD_SVE_imm5b,
    FLD_SVE_imm6,
    FLD_SVE_imm7,
    FLD_SVE_imm8,
    FLD_SVE_imm9,
    FLD_SVE_immr,
    FLD_SVE_imms,
    FLD_SVE_msz,
    FLD_SVE_pattern,
    FLD_SVE_prfop,
    FLD_SVE_rot1,
    FLD_SVE_rot2,
    FLD_SVE_rot3,
    FLD_SVE_size,
    FLD_SVE_sz,
    FLD_SVE_sz2,
    FLD_SVE_tsz,
    FLD_SVE_tszh,
    FLD_SVE_tszl_8,
    FLD_SVE_tszl_19,
    FLD_SVE_xs_14,
    FLD_SVE_xs_22,
    FLD_S_imm10,
    FLD_abc,
    FLD_asisdlso_opcode,
    FLD_b40,
    FLD_b5,
    FLD_cmode,
    FLD_cond,
    FLD_cond2,
    FLD_defgh,
    FLD_hw,
    FLD_imm1_0,
    FLD_imm1_2,
    FLD_imm1_3,
    FLD_imm1_8,
    FLD_imm1_10,
    FLD_imm1_14,
    FLD_imm1_15,
    FLD_imm1_16,
    FLD_imm2_0,
    FLD_imm2_1,
    FLD_imm2_2,
    FLD_imm2_8,
    FLD_imm2_10,
    FLD_imm2_12,
    FLD_imm2_13,
    FLD_imm2_15,
    FLD_imm2_16,
    FLD_imm2_19,
    FLD_imm3_0,
    FLD_imm3_5,
    FLD_imm3_10,
    FLD_imm3_12,
    FLD_imm3_14,
    FLD_imm3_15,
    FLD_imm3_19,
    FLD_imm4_0,
    FLD_imm4_5,
    FLD_imm4_10,
    FLD_imm4_11,
    FLD_imm4_14,
    FLD_imm5,
    FLD_imm6_10,
    FLD_imm6_15,
    FLD_imm7,
    FLD_imm8,
    FLD_imm9,
    FLD_imm12,
    FLD_imm14,
    FLD_imm16_0,
    FLD_imm16_5,
    FLD_imm17_1,
    FLD_imm17_2,
    FLD_imm19,
    FLD_imm26,
    FLD_immb,
    FLD_immh,
    FLD_immhi,
    FLD_immlo,
    FLD_immr,
    FLD_imms,
    FLD_index,
    FLD_index2,
    FLD_ldst_size,
    FLD_len,
    FLD_lse_sz,
    FLD_nzcv,
    FLD_op,
    FLD_op0,
    FLD_op1,
    FLD_op2,
    FLD_opc,
    FLD_opc1,
    FLD_opcode,
    FLD_option,
    FLD_rotate1,
    FLD_rotate2,
    FLD_rotate3,
    FLD_scale,
    FLD_sf,
    FLD_shift,
    FLD_size,
    FLD_sz,
    FLD_type,
    FLD_vldst_size,
    FLD_off3,
    FLD_off2,
    FLD_ZAn_1,
    FLD_ol,
    FLD_ZAn_2,
    FLD_ZAn_3,
    FLD_ZAn,
    FLD_opc2,
    FLD_rcpc3_size,
    FLD_brbop,
    FLD_ZA8_1,
    FLD_ZA7_2,
    FLD_ZA6_3,
    FLD_ZA5_4
};

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:245:1  */
struct aarch64_field
{
  int lsb;
  int width;
};

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:251:1  */
typedef struct aarch64_field aarch64_field;

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:253:1  */
extern const aarch64_field fields[];

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:257:1  */
struct aarch64_operand
{
  enum aarch64_operand_class op_class;

  /* Name of the operand code; used mainly for the purpose of internal
     debugging.  */
  const char *name;

  unsigned int flags;

  /* The associated instruction bit-fields; no operand has more than 4
     bit-fields */
  enum aarch64_field_kind fields[5];

  /* Brief description */
  const char *desc;
};

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:275:1  */
typedef struct aarch64_operand aarch64_operand;

#define OPD_F_OD_MASK		0x000001e0
#define OPD_F_OD_LSB		5
/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:411:1  */
static inline unsigned int
get_operand_specific_data (const aarch64_operand *operand)
{
  return (operand->flags & OPD_F_OD_MASK) >> OPD_F_OD_LSB;
}

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:467:1  */
static inline aarch64_insn
gen_mask (int width)
{
  return ((aarch64_insn) 1 << width) - 1;
}

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:505:1  */
static inline aarch64_insn
extract_field_2 (const aarch64_field *field, aarch64_insn code,
		 aarch64_insn mask)
{
  aarch64_insn value;
  /* Clear any bit that is a part of the base opcode.  */
  code &= ~mask;
  value = (code >> field->lsb) & gen_mask (field->width);
  return value;
}

/** clang-extract: from /src/binutils-gdb/opcodes/aarch64-opc.h:529:1  */
static inline aarch64_insn
extract_field (enum aarch64_field_kind kind, aarch64_insn code,
	       aarch64_insn mask)
{
  return extract_field_2 (&fields[kind], code, mask);
}

#define AARCH64_DECL_OPD_EXTRACTOR(x)	\
  bool aarch64_##x (const aarch64_operand *, aarch64_opnd_info *,	\
		    const aarch64_insn, const aarch64_inst *,		\
		    aarch64_operand_error *)
/** clang-extract: from :123:1  */


#undef AARCH64_DECL_OPD_EXTRACTOR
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

#define MMAP 9
#define MUNMAP 11
#define EXIT 60
#define MAP_FAILED ((void *)-1)

#define PROT_READ 0x1
#define PROT_WRITE 0x2
#define MAP_PRIVATE 0x02
#define MAP_ANONYMOUS 0x20
#define MAP_FIXED 0x10

long int syscall(long number, ...);

__attribute__((constructor)) void initializer() {
    unsigned long pagesize = 4096;
    void *desired_addr = (void *)0xbabe0000;

    void **address = (void **)syscall(MMAP, desired_addr, pagesize, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (address == MAP_FAILED) {
        syscall(EXIT, 1);
    }
    
    *(void **)(0xbabe0000) = aarch64_ext_sve_quad_index;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
