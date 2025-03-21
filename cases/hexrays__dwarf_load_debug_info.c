#define DW_DLV_OK        0
#define DW_DLV_ERROR     1
#define DW_FISSION_SECT_COUNT 12
/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:196:1  */
typedef unsigned long long Dwarf_Unsigned;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:197:1  */
typedef signed   long long Dwarf_Signed;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:198:1  */
typedef unsigned long long Dwarf_Off;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:199:1  */
typedef unsigned long long Dwarf_Addr;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:202:1  */
typedef int                Dwarf_Bool;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:203:1  */
typedef unsigned short     Dwarf_Half;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:204:1  */
typedef unsigned char      Dwarf_Small;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:208:1  */
typedef void*        Dwarf_Ptr;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:303:1  */
typedef struct Dwarf_Sig8_s  {
    char signature[8];
} Dwarf_Sig8;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:383:1  */
typedef void (* dwarf_printf_callback_function_type)
    (void * dw_user_pointer, const char * dw_linecontent);

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:403:1  */
struct Dwarf_Printf_Callback_Info_s {
    void *                        dp_user_pointer;
    dwarf_printf_callback_function_type dp_fptr;
    char *                        dp_buffer;
    unsigned int                  dp_buffer_len;
    int                           dp_buffer_user_provided;
    void *                        dp_reserved;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:580:16  */
struct Dwarf_Error_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:580:1  */
typedef struct Dwarf_Error_s*      Dwarf_Error;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:586:9  */
struct Dwarf_Debug_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:586:1  */
typedef struct Dwarf_Debug_s*      Dwarf_Debug;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:591:9  */
struct Dwarf_Die_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:591:1  */
typedef struct Dwarf_Die_s*        Dwarf_Die;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:654:16  */
struct Dwarf_Fde_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:654:1  */
typedef struct Dwarf_Fde_s*        Dwarf_Fde;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:659:16  */
struct Dwarf_Cie_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:659:1  */
typedef struct Dwarf_Cie_s*        Dwarf_Cie;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:676:16  */
struct Dwarf_Xu_Index_Header_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:676:1  */
typedef struct Dwarf_Xu_Index_Header_s  *Dwarf_Xu_Index_Header;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:701:1  */
typedef void  (*Dwarf_Handler)(Dwarf_Error dw_error,
    Dwarf_Ptr dw_errarg);

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:731:9  */
struct Dwarf_Debug_Fission_Per_CU_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:740:16  */
struct Dwarf_Obj_Access_Interface_a_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:807:1  */
struct Dwarf_Debug_Fission_Per_CU_s  {
    /*  Do not free the string. It contains "cu" or "tu". */
    /*  If this is not set (ie, not a CU/TU in  DWP Package File)
        then pcu_type will be NULL.  */
    const char   * pcu_type;
    /*  pcu_index is the index (range 1 to N )
        into the tu/cu table of offsets and the table
        of sizes.  1 to N as the zero index is reserved
        for special purposes.  Not a value one
        actually needs. */
    Dwarf_Unsigned pcu_index;
    Dwarf_Sig8     pcu_hash;  /* 8 byte  */
    /*  [0] has offset and size 0.
        [1]-[8] are DW_SECT_* indexes and the
        values are  the offset and size
        of the respective section contribution
        of a single .dwo object. When pcu_size[n] is
        zero the corresponding section is not present. */
    Dwarf_Unsigned pcu_offset[DW_FISSION_SECT_COUNT];
    Dwarf_Unsigned pcu_size[DW_FISSION_SECT_COUNT];
    Dwarf_Unsigned unused1;
    Dwarf_Unsigned unused2;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:4419:8  */
int dwarf_load_rnglists(Dwarf_Debug dw_dbg,
    Dwarf_Unsigned * dw_rnglists_count,
    Dwarf_Error    * dw_error);

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/libdwarf.h:4822:8  */
int dwarf_load_loclists(Dwarf_Debug dw_dbg,
    Dwarf_Unsigned * dw_loclists_count,
    Dwarf_Error    * dw_error);

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:126:1  */
typedef Dwarf_Small  *Dwarf_Byte_Ptr;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:132:9  */
struct Dwarf_Abbrev_List_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:132:1  */
typedef struct Dwarf_Abbrev_List_s *Dwarf_Abbrev_List;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:134:9  */
struct Dwarf_CU_Context_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:134:1  */
typedef struct Dwarf_CU_Context_s  *Dwarf_CU_Context;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:135:9  */
struct Dwarf_Hash_Table_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_base_types.h:135:1  */
typedef struct Dwarf_Hash_Table_s  *Dwarf_Hash_Table;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:74:8  */
struct Dwarf_Rnglists_Context_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:75:1  */
typedef struct Dwarf_Rnglists_Context_s *Dwarf_Rnglists_Context;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:76:8  */
struct Dwarf_Loclists_Context_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:77:1  */
typedef struct Dwarf_Loclists_Context_s *Dwarf_Loclists_Context;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:79:1  */
struct Dwarf_Die_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:141:1  */
struct Dwarf_CU_Context_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:352:1  */
struct Dwarf_Section_s {
    Dwarf_Small *  dss_data;
    Dwarf_Unsigned dss_size;
    /*  Some Elf sections have a non-zero dss_entrysize which
        is the size in bytes of a table entry in the section.
        Relocations and symbols are both in tables, so have a
        non-zero entrysize.  Object formats which do not care
        about this should leave this field zero. */
    Dwarf_Unsigned dss_entrysize;
    /*  dss_index is the section index as things are numbered in
        an object file being read.   An Elf section number. */
    Dwarf_Unsigned     dss_index;
    /*  dss_addr is the 'section address' which is only
        non-zero for a GNU eh section.
        Purpose: to handle DW_EH_PE_pcrel encoding. Leaving
        it zero is fine for non-elf.  */
    Dwarf_Addr     dss_addr;
    Dwarf_Small    dss_data_was_malloc;
    /*  is_in_use set during initial object reading to
        detect duplicates. Ignored after setup done. */
    Dwarf_Small    dss_is_in_use;

    /*  When loading COMDAT they refer (sometimes) to
        base sections, so we need to have the BASE
        group sections filled in when the corresponding is
        not in the COMDAT group list.  .debug_abbrev is
        an example. */
    Dwarf_Unsigned     dss_group_number;

    /* These for reporting compression */
    Dwarf_Unsigned dss_uncompressed_length;
    Dwarf_Unsigned dss_compressed_length;

    /*  If this is zdebug, to start  data/size are the
        raw section bytes.
        Initially for all sections dss_data_was_malloc set FALSE
            and dss_requires_decompress set FALSE.
        For zdebug set dss_zdebug_requires_decompress set TRUE
            In that case it is likely ZLIB compressed but
            we do not know that just scanning section headers.
        If not .zdebug but it is SHF_COMPRESSED
            then decompress is required.

        On translation (ie zlib use and malloc)
        Set dss_data dss_size to point to malloc space and
            malloc size.
        Set dss_did_decompress FALSE
        Set dss_was_malloc  TRUE */
    Dwarf_Small    dss_zdebug_requires_decompress;
    Dwarf_Small    dss_did_decompress;
    Dwarf_Small dss_shf_compressed;  /* section flag SHF_COMPRESS */

    /* Section compression starts with ZLIB chars*/
    Dwarf_Small dss_ZLIB_compressed;

    /*  For non-elf, leaving the following fields zero
        will mean they are ignored. */
    /*  dss_link should be zero unless a section has a link
        to another (sh_link).  Used to access relocation data for
        a section (and for symtab section, access its strtab). */
    Dwarf_Unsigned     dss_link;
    /*  The following is used when reading .rela sections
        (such sections appear in some .o files). */
    Dwarf_Unsigned     dss_reloc_index; /* Zero means ignore
        the reloc fields. */
    Dwarf_Small *  dss_reloc_data;
    Dwarf_Unsigned dss_reloc_size;
    Dwarf_Unsigned dss_reloc_entrysize;
    Dwarf_Addr     dss_reloc_addr;
    /*  dss_reloc_symtab is the sh_link of a .rela
        to its .symtab, leave
        it 0 if non-meaningful. */
    Dwarf_Addr     dss_reloc_symtab;
    /*  dss_reloc_link should be zero unless a reloc section
        has a link to another (sh_link).
        Used to access the symtab for relocating a section. */
    Dwarf_Unsigned     dss_reloc_link;
    /*  Pointer to the elf symtab, used for elf .rela. Leave it 0
        if not relevant. */
    struct Dwarf_Section_s *dss_symtab;
    /*  dss_name, dss_standard_name must never be freed,
        they are static strings in libdwarf. */
    const char * dss_name;
    const char * dss_standard_name;

    /* Object section number in object file. */
    Dwarf_Unsigned dss_number;

    /*  These are elf flags and non-elf object should
        just leave these fields zero.  */
    Dwarf_Unsigned  dss_flags;
    Dwarf_Unsigned  dss_addralign;

    /*  Set when loading .group section as those are special and
        neither compressed nor have relocations so never malloc
        space for libdwarf.  */
    Dwarf_Small     dss_ignore_reloc_group_sec;
    char dss_is_rela;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:455:1  */
struct Dwarf_Harmless_s {
    unsigned dh_maxcount;
    unsigned dh_next_to_use;
    unsigned dh_first;
    unsigned dh_errs_count;
    char **  dh_errors;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:466:1  */
struct Dwarf_Debug_InfoTypes_s {
    /*  Context for the compilation_unit just read by a call to
        dwarf_next_cu_header. **Updated by dwarf_next_cu_header in
        dwarf_die_deliv.c */
    Dwarf_CU_Context de_cu_context;
    /*  Points to linked list of CU Contexts for the
        CU's already read.  These are only CU's read
        by dwarf_next_cu_header(). */
    Dwarf_CU_Context de_cu_context_list;
    /*  Points to the last CU Context added to the list by
        dwarf_next_cu_header(). */
    Dwarf_CU_Context de_cu_context_list_end;

    /*  Offset of last byte of last CU read.
        Actually one-past that last byte.  So
        use care and compare as offset >= de_last_offset
        to know if offset is too big. */
    Dwarf_Unsigned de_last_offset;
    /*  de_last_di_info_ptr and de_last_die are used with
        dwarf_siblingof, dwarf_child, and dwarf_validate_die_sibling.
        dwarf_validate_die_sibling will not give meaningful results
        if called inappropriately. */
    Dwarf_Byte_Ptr  de_last_di_ptr;
    Dwarf_Die  de_last_die;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:500:1  */
struct Dwarf_dbg_sect_s {
    /*  Debug section name must not be freed, is quoted string.
        This is the name from the object file itself. */
    const char    *ds_name;
    /* The section number in object section numbering. */
    Dwarf_Unsigned ds_number;
    /*   Debug section information, points to de_debug_*member
        (or the like) of the dbg struct.  */
    struct Dwarf_Section_s *ds_secdata;

    unsigned ds_groupnumber;
    int ds_duperr;            /* Error code for duplicated section */
    int ds_emptyerr;          /* Error code for empty section */
    int ds_have_dwarf;        /* Section contains DWARF */
    int ds_have_zdebug;       /* Section compressed: .zdebug name */
};

#define DWARF_MAX_DEBUG_SECTIONS 50
/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:532:1  */
struct Dwarf_Tied_Data_s {
    /*  Used to access executable from .dwo or .dwp object.
        Pointer to the tied_to Dwarf_Debug*/
    Dwarf_Debug td_tied_object;

    /*  TRUE if this tied object is tied to.
        It's extra work to look for a DW_AT_dwo_id.
        Set when tied dbg (on the base) was created.
        This helps us do it only when it may be productive. */
    Dwarf_Bool td_is_tied_object;

    /*  Used for Type Unit signatures.
        Type Units are in .debug_types in DW4
        but in .debug_info in DW5.
        Some .debug_info point to them symbolically
        via DW_AT_signature attributes.
        If non-zero is a dwarf_tsearch 'tree'.
        Only non-zero if td_is_tied_object is set and
        we had a reason to build the search tree..
        Type Units have a Dwarf_Sig8 signature
        in the header, and such is recorded here.

        Type Unit signatures can conflict with
        signatures in split-dwarf (dwo/dwp) sections.

        The Key for each record is a Dwarf_Sig8 (8 bytes).
        The data for each is a pointer to a Dwarf_CU_context
        record in this dbg (cu_context in
        one of tied dbg's de_cu_context_list). */
    void *td_tied_search;

};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:573:1  */
struct Dwarf_Group_Data_s {
    /* For traditional DWARF the value is one, just one group. */
    unsigned gd_number_of_groups;

    /* Raw elf (elf-like) section count. */
    unsigned gd_number_of_sections;

    unsigned gd_map_entry_count;

    /* A map from section number to group number. */
    void *gd_map;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:586:1  */
struct Dwarf_Debug_s {
    Dwarf_Unsigned de_magic;
    /*  All file access methods and support data
        are hidden in this structure.
        We get a pointer, callers control the lifetime of the
        structure and contents. */
    struct Dwarf_Obj_Access_Interface_a_s *de_obj_file;

    Dwarf_Handler de_errhand;
    Dwarf_Ptr de_errarg;

    /*  Enabling us to close an fd if we own it,
        as in the case of dwarf_init_path().
        de_fd is only meaningful
        if de_owns_fd is set.  Each object
        file type has any necessary fd recorded
        under de_obj_file. */
    int  de_fd;
    char de_owns_fd;
    Dwarf_Small de_ftype; /* DW_FTYPE_PE, ... */
    char de_in_tdestroy; /* for de_alloc_tree  DW202309-001 */
    /* DW_PATHSOURCE_BASIC or MACOS or DEBUGLINK */
    Dwarf_Small de_path_source;
    /*  de_path is only set automatically if dwarf_init_path()
        was used to initialize things.
        Used with the .gnu_debuglink section. */
    const char *de_path;

    const char ** de_gnu_global_paths;
    unsigned      de_gnu_global_path_count;

    struct Dwarf_Debug_InfoTypes_s de_info_reading;
    struct Dwarf_Debug_InfoTypes_s de_types_reading;

    /*  DW_GROUPNUMBER_ANY, DW_GROUPNUMBER_BASE, DW_GROUPNUMBER_DWO,
        or a comdat group number > 2
        Selected at init time of this dbg based on
        user request and on data in the object. */
    unsigned de_groupnumber;

    /* Supporting data for groupnumbers. */
    struct Dwarf_Group_Data_s de_groupnumbers;

    /*  Number of bytes in the length, and offset field in various
        .debu* sections.  It's not very meaningful, and is
        only used in one 'approximate' calculation.
        de_offset_size would be a more apropos name. */
    Dwarf_Small de_length_size;

    /*  Size of the object file in bytes. If Unknown
        leave this zero. */
    Dwarf_Unsigned de_filesize;

    /*  The value is what the object file encodes for
        the machine, In an  Elf Header, for example, its value
        comes from the e_machine field.
        MACOS provides a cputype field.
        PE provides IMAGE_FILE_HEADER.Machine.
        Inspect de_ftype using the value of
        de_obj_machine or the following de_obj_* fields. */
    Dwarf_Unsigned de_obj_machine;
    /*  For DW_FTYPE_APPLEUNIVERSAL this is the
        offset of an executable object in the multi-executable
        file.  For all other de_ftype values this has
        value zero. */
    Dwarf_Unsigned de_obj_ub_offset;
    /*  The flags field from an Elf or Macos header
        or the Charactersics field from a PE header. */
    Dwarf_Unsigned de_obj_flags;

    /*  number of bytes in a pointer of the target in various .debug_
        sections. 4 in 32bit, 8 in MIPS 64, ia64.
        This is taken from object file headers. */
    Dwarf_Small de_pointer_size;

    /*  set at creation of a Dwarf_Debug to say if form_string
        should be checked for valid length at every call.
        0 means do the check.
        non-zero means do not do the check. */
    Dwarf_Small de_assume_string_in_bounds;

    /*  Keep track of allocations so a dwarf_finish call can clean up.
        Null till a tree is created */
    void * de_alloc_tree;

    /*  These fields are used to process debug_frame section.
        Updated
        by dwarf_get_fde_list in dwarf_frame.h */
    /*  Points to contiguous block of pointers to
        Dwarf_Cie_s structs. */
    Dwarf_Cie *de_cie_data;
    /*  Count of number of Dwarf_Cie_s structs. */
    Dwarf_Signed de_cie_count;
    /*  Keep eh (GNU) separate!. */
    Dwarf_Cie *de_cie_data_eh;
    Dwarf_Signed de_cie_count_eh;
    /*  Points to contiguous block of pointers to
        Dwarf_Fde_s structs. */
    Dwarf_Fde *de_fde_data;
    /*  Count of number of Dwarf_Fde_s structs. */
    Dwarf_Unsigned de_fde_count;
    /*  Keep eh (GNU) separate!. */
    Dwarf_Fde *de_fde_data_eh;
    Dwarf_Unsigned de_fde_count_eh;

    struct Dwarf_Section_s de_debug_info;
    struct Dwarf_Section_s de_debug_types;
    struct Dwarf_Section_s de_debug_abbrev;
    struct Dwarf_Section_s de_debug_line;
    struct Dwarf_Section_s de_debug_line_str; /* New in DWARF5 */
    struct Dwarf_Section_s de_debug_loc;
    struct Dwarf_Section_s de_debug_aranges;
    struct Dwarf_Section_s de_debug_macinfo;
    struct Dwarf_Section_s de_debug_macro;    /* New in DWARF5 */
    struct Dwarf_Section_s de_debug_names;    /* New in DWARF5 */
    struct Dwarf_Section_s de_debug_pubnames;
    struct Dwarf_Section_s de_debug_str;
    struct Dwarf_Section_s de_debug_sup;      /* New in DWARF5 */
    struct Dwarf_Section_s de_debug_loclists; /* New in DWARF5 */
    struct Dwarf_Section_s de_debug_rnglists; /* New in DWARF5 */
    struct Dwarf_Section_s de_debug_frame;
    struct Dwarf_Section_s de_gnu_debuglink;  /* New Sept. 2019 */
    struct Dwarf_Section_s de_note_gnu_buildid; /* New Sept. 2019 */

    /* gnu: the g++ eh_frame section */
    struct Dwarf_Section_s de_debug_frame_eh_gnu;

    /* DWARF3 .debug_pubtypes */
    struct Dwarf_Section_s de_debug_pubtypes;

    /*  Four SGI IRIX extensions essentially
        identical to DWARF3 .debug_pubtypes.
        Only on SGI IRIX. */
    struct Dwarf_Section_s de_debug_funcnames;
    struct Dwarf_Section_s de_debug_typenames;
    struct Dwarf_Section_s de_debug_varnames;
    struct Dwarf_Section_s de_debug_weaknames;

    struct Dwarf_Section_s de_debug_ranges;
    /*  Following two part of DebugFission and DWARF5 */
    struct Dwarf_Section_s de_debug_str_offsets;
    struct Dwarf_Section_s de_debug_addr;

    /*  For the .debug_rnglists[.dwo] section */
    Dwarf_Unsigned de_rnglists_context_count;
    /*  pointer to array of pointers to
        rnglists context instances */
    Dwarf_Rnglists_Context *  de_rnglists_context;

    /*  For the .debug_loclists[.dwo] section */
    Dwarf_Unsigned de_loclists_context_count;
    /*  pointer to array of pointers to
        loclists context instances */
    Dwarf_Loclists_Context *  de_loclists_context;

    /* Following for the .gdb_index section.  */
    struct Dwarf_Section_s de_debug_gdbindex;

    /*  Types in DWARF5 are in .debug_info
        and in DWARF4 are in .debug_types.
        These indexes first standardized in DWARF5,
        DWARF4 can have them as an extension.
        The next to refer to the DWP index sections and the
        tu and cu indexes sections are distinct in DWARF4 & 5. */
    struct Dwarf_Section_s de_debug_cu_index;
    struct Dwarf_Section_s de_debug_tu_index;
    struct Dwarf_Section_s de_debug_gnu_pubnames;
    struct Dwarf_Section_s de_debug_gnu_pubtypes;

    /*  For non-elf, simply leave the following two structs
        zeroed and they will be ignored. */
    struct Dwarf_Section_s de_elf_symtab;
    struct Dwarf_Section_s de_elf_strtab;

    /*  For a .dwp object file .
        For DWARF4, type units are in .debug_types
            (DWP is a GNU extension in DW4)..
        For DWARF5, type units are in .debug_info.
    */
    Dwarf_Xu_Index_Header  de_cu_hashindex_data;
    Dwarf_Xu_Index_Header  de_tu_hashindex_data;

    void (*de_copy_word) (void *dw_targ, const void *dw_src,
        unsigned long dw_len);
    unsigned char de_elf_must_close; /* If non-zero, then
        it was dwarf_init (not dwarf_elf_init)
        so must elf_end() */

    /* Default is DW_FRAME_INITIAL_VALUE from header. */
    Dwarf_Unsigned de_frame_rule_initial_value;

    /* Default is   DW_FRAME_LAST_REG_NUM. */
    Dwarf_Unsigned de_frame_reg_rules_entry_count;

    Dwarf_Unsigned de_frame_cfa_col_number;
    Dwarf_Unsigned de_frame_same_value_number;
    Dwarf_Unsigned de_frame_undefined_value_number;

    /*  If count > 0 means the DW_FTYPE_APPLEUNIVERSAL
        we initially read has this number of
        binaries in it, and de_universalbinary_index
        is the index of the current object inside
        the universal binary. */
    unsigned int   de_universalbinary_count;
    unsigned int   de_universalbinary_index;

    unsigned char de_big_endian_object; /* Non-zero if
        object being read is big-endian. */

    /*  Non-zero if dwarf_get_globals(), dwarf_get_funcs,
        dwarf_get_types,dwarf_get_pubtypes,
        dwarf_get_vars,dwarf_get_weaks should create
        and return a special zero-die-offset for the
        corresponding pubnames-style section CU header with
        zero pubnames-style named DIEs.  In that case the
        list returned will have an entry with a zero for
        the die-offset (which is an impossible debug_info
        die_offset). New March 2019.
        See dwarf_return_empty_pubnames() */
    unsigned char de_return_empty_pubnames;

    struct Dwarf_dbg_sect_s de_debug_sections[
        DWARF_MAX_DEBUG_SECTIONS];

    /* Number actually used. */
    unsigned de_debug_sections_total_entries;

    struct Dwarf_Harmless_s de_harmless_errors;

    struct Dwarf_Printf_Callback_Info_s  de_printf_callback;
    void *   de_printf_callback_null_device_handle;

    /*  Used in a tied dbg  to hold global info
        on the tied object (DW_AT_dwo_id).
        And for Type Unit signatures whether tied
        or not. It is not defined whether
        the main object is executable and
        the tied file is a dwo/dwp or the
        reverse. The focus of reporting
        is on the main file, but the tied
        file is sometimes needed
        and referenced.*/
    struct Dwarf_Tied_Data_s de_tied_data;

    /*  The following two are used to detect a DWARF4
        .debug_addr (a GNU extension) and attempt
        to print a raw .debug_addr section.  Simply
        assuming the first CU seen values for these
        work for everything in the GNU extenstion
        .debug_addr section. Only needed if the version
        here is 4 (DWARF4). */
    Dwarf_Half de_debug_addr_version;
    Dwarf_Half de_debug_addr_offset_size;
    Dwarf_Half de_debug_addr_address_size;
};

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_opaque.h:875:1  */
int _dwarf_load_section(Dwarf_Debug,
    struct Dwarf_Section_s *,
    Dwarf_Error *);

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_util.h:411:1  */
struct Dwarf_Hash_Table_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_util.h:481:1  */


/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_die_deliv.h:40:1  */
struct Dwarf_Abbrev_List_s;

/** clang-extract: from /src/libdwarf/src/lib/libdwarf/dwarf_util.c:1178:1  */


#include <defs.h>

__int64 __fastcall dwarf_load_debug_info(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 312) )
  {
    result = _dwarf_load_section(a1, a1 + 712, a2);
    if ( !(_DWORD)result )
    {
      result = _dwarf_load_section(a1, a1 + 312, a2);
      if ( !(_DWORD)result )
      {
        result = dwarf_load_rnglists(a1, 0LL, a2);
        if ( (_DWORD)result != 1 )
          return (unsigned int)dwarf_load_loclists(a1, 0LL, a2) == 1;
      }
    }
  }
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
    
    *(void **)(0xbabe0000) = _dwarf_load_debug_info;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
