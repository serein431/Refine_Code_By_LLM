/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:38:1  */
typedef unsigned char __uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:40:1  */
typedef unsigned short int __uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:42:1  */
typedef unsigned int __uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:45:1  */
typedef unsigned long int __uint64_t;

#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:24:1  */
typedef __uint8_t uint8_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:25:1  */
typedef __uint16_t uint16_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:26:1  */
typedef __uint32_t uint32_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-uintn.h:27:1  */
typedef __uint64_t uint64_t;

#define TIFF_SSIZE_T int64_t
/** clang-extract: from /src/libtiff/libtiff/tif_hash_set.h:55:5  */
typedef struct _TIFFHashSet TIFFHashSet;

/** clang-extract: from /src/libtiff/libtiff/tiff.h:105:1  */
typedef struct
{
    uint16_t tiff_magic;   /* magic number (defines byte order) */
    uint16_t tiff_version; /* TIFF version number */
} TIFFHeaderCommon;

/** clang-extract: from /src/libtiff/libtiff/tiff.h:110:1  */
typedef struct
{
    uint16_t tiff_magic;   /* magic number (defines byte order) */
    uint16_t tiff_version; /* TIFF version number */
    uint32_t tiff_diroff;  /* byte offset to first directory */
} TIFFHeaderClassic;

/** clang-extract: from /src/libtiff/libtiff/tiff.h:116:1  */
typedef struct
{
    uint16_t tiff_magic;      /* magic number (defines byte order) */
    uint16_t tiff_version;    /* TIFF version number */
    uint16_t tiff_offsetsize; /* size of offsets, should be 8 */
    uint16_t tiff_unused;     /* unused word, should be 0 */
    uint64_t tiff_diroff;     /* byte offset to first directory */
} TIFFHeaderBig;

/** clang-extract: from /src/libtiff/libtiff/tiff.h:145:1  */
typedef enum
{
    TIFF_NOTYPE = 0,     /* placeholder */
    TIFF_BYTE = 1,       /* 8-bit unsigned integer */
    TIFF_ASCII = 2,      /* 8-bit bytes w/ last byte null */
    TIFF_SHORT = 3,      /* 16-bit unsigned integer */
    TIFF_LONG = 4,       /* 32-bit unsigned integer */
    TIFF_RATIONAL = 5,   /* 64-bit unsigned fraction */
    TIFF_SBYTE = 6,      /* !8-bit signed integer */
    TIFF_UNDEFINED = 7,  /* !8-bit untyped data */
    TIFF_SSHORT = 8,     /* !16-bit signed integer */
    TIFF_SLONG = 9,      /* !32-bit signed integer */
    TIFF_SRATIONAL = 10, /* !64-bit signed fraction */
    TIFF_FLOAT = 11,     /* !32-bit IEEE floating point */
    TIFF_DOUBLE = 12,    /* !64-bit IEEE floating point */
    TIFF_IFD = 13,       /* %32-bit unsigned integer (offset) */
    TIFF_LONG8 = 16,     /* BigTIFF 64-bit unsigned integer */
    TIFF_SLONG8 = 17,    /* BigTIFF 64-bit signed integer */
    TIFF_IFD8 = 18       /* BigTIFF 64-bit unsigned integer (offset) */
} TIFFDataType;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:38:9  */
struct tiff;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:38:1  */
typedef struct tiff TIFF;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:65:1  */
typedef TIFF_SSIZE_T tmsize_t;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:68:1  */
typedef uint64_t toff_t;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:72:1  */
typedef uint32_t tdir_t;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:103:1  */
typedef void *thandle_t;

/** clang-extract: from /usr/local/lib/clang/18/include/__stdarg___gnuc_va_list.h:12:1  */
typedef __builtin_va_list __gnuc_va_list;

/** clang-extract: from /usr/local/lib/clang/18/include/__stdarg_va_list.h:12:1  */
typedef __builtin_va_list va_list;

#define NULL ((void*)0)
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

/** clang-extract: from /usr/include/stdio.h:52:1  */
typedef __gnuc_va_list va_list;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:289:5  */
typedef int (*TIFFErrorHandlerExtR)(TIFF *, void *user_data, const char *,
                                        const char *, va_list);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:291:5  */
typedef tmsize_t (*TIFFReadWriteProc)(thandle_t, void *, tmsize_t);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:292:5  */
typedef toff_t (*TIFFSeekProc)(thandle_t, toff_t, int);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:293:5  */
typedef int (*TIFFCloseProc)(thandle_t);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:294:5  */
typedef toff_t (*TIFFSizeProc)(thandle_t);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:295:5  */
typedef int (*TIFFMapFileProc)(thandle_t, void **base, toff_t *size);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:296:5  */
typedef void (*TIFFUnmapFileProc)(thandle_t, void *base, toff_t size);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:333:13  */
struct _TIFFField;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:333:5  */
typedef struct _TIFFField TIFFField;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:334:5  */
typedef struct _TIFFFieldArray TIFFFieldArray;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:354:5  */
typedef int (*TIFFVSetMethod)(TIFF *, uint32_t, va_list);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:355:5  */
typedef int (*TIFFVGetMethod)(TIFF *, uint32_t, va_list);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:356:5  */
typedef void (*TIFFPrintMethod)(TIFF *, FILE *, long);

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:358:5  */
typedef struct
    {
        TIFFVSetMethod vsetfield; /* tag set routine */
        TIFFVGetMethod vgetfield; /* tag get routine */
        TIFFPrintMethod printdir; /* directory print routine */
    } TIFFTagMethods;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:501:13  */
struct TIFFOpenOptions;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:501:5  */
typedef struct TIFFOpenOptions TIFFOpenOptions;

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:529:5  */

/** clang-extract: from /src/libtiff/libtiff/tiffio.h:533:5  */
extern TIFF *TIFFClientOpenExt(const char *, const char *, thandle_t,
                                   TIFFReadWriteProc, TIFFReadWriteProc,
                                   TIFFSeekProc, TIFFCloseProc, TIFFSizeProc,
                                   TIFFMapFileProc, TIFFUnmapFileProc,
                                   TIFFOpenOptions *opts);

/** clang-extract: from /src/libtiff/libtiff/tif_dir.h:35:1  */
typedef struct
{
    const TIFFField *info;
    int count;
    void *value;
} TIFFTagValue;

/** clang-extract: from /src/libtiff/libtiff/tif_dir.h:53:1  */
typedef struct
{
    uint16_t tdir_tag;   /* see below */
    uint16_t tdir_type;  /* data type; see below */
    uint64_t tdir_count; /* number of items; length in spec */
    union
    {
        uint16_t toff_short;
        uint32_t toff_long;
        uint64_t toff_long8;
    } tdir_offset;       /* either offset or the data itself if fits */
    uint8_t tdir_ignore; /* flag status to ignore tag when parsing tags in
                            tif_dirread.c */
} TIFFDirEntry;

/** clang-extract: from /src/libtiff/libtiff/tif_dir.h:68:1  */
typedef struct
{
    uint64_t offset;
    uint64_t length;
} TIFFEntryOffsetAndLength;

/** clang-extract: from /src/libtiff/libtiff/tif_dir.h:77:1  */
typedef struct
{
#define FIELDSET_ITEMS 4
    /* bit vector of fields that are set */
    uint32_t td_fieldsset[FIELDSET_ITEMS];

    uint32_t td_imagewidth, td_imagelength, td_imagedepth;
    uint32_t td_tilewidth, td_tilelength, td_tiledepth;
    uint32_t td_subfiletype;
    uint16_t td_bitspersample;
    uint16_t td_sampleformat;
    uint16_t td_compression;
    uint16_t td_photometric;
    uint16_t td_threshholding;
    uint16_t td_fillorder;
    uint16_t td_orientation;
    uint16_t td_samplesperpixel;
    uint32_t td_rowsperstrip;
    uint16_t td_minsamplevalue, td_maxsamplevalue;
    double *td_sminsamplevalue;
    double *td_smaxsamplevalue;
    float td_xresolution, td_yresolution;
    uint16_t td_resolutionunit;
    uint16_t td_planarconfig;
    float td_xposition, td_yposition;
    uint16_t td_pagenumber[2];
    uint16_t *td_colormap[3];
    uint16_t td_halftonehints[2];
    uint16_t td_extrasamples;
    uint16_t *td_sampleinfo;
    /* even though the name is misleading, td_stripsperimage is the number
     * of striles (=strips or tiles) per plane, and td_nstrips the total
     * number of striles */
    uint32_t td_stripsperimage;
    uint32_t td_nstrips; /* size of offset & bytecount arrays */
    uint64_t
        *td_stripoffset_p; /* should be accessed with TIFFGetStrileOffset */
    uint64_t *td_stripbytecount_p; /* should be accessed with
                                      TIFFGetStrileByteCount */
    uint32_t
        td_stripoffsetbyteallocsize; /* number of elements currently allocated
                                        for td_stripoffset/td_stripbytecount.
                                        Only used if TIFF_LAZYSTRILELOAD is set
                                      */
#ifdef STRIPBYTECOUNTSORTED_UNUSED
    int td_stripbytecountsorted; /* is the bytecount array sorted ascending? */
#endif
    /* Be aware that the parameters of td_stripoffset_entry and
     * td_stripbytecount_entry are swapped but tdir_offset is not
     * and has to be swapped when used. */
    TIFFDirEntry td_stripoffset_entry;    /* for deferred loading */
    TIFFDirEntry td_stripbytecount_entry; /* for deferred loading */
    uint16_t td_nsubifd;
    uint64_t *td_subifd;
    /* YCbCr parameters */
    uint16_t td_ycbcrsubsampling[2];
    uint16_t td_ycbcrpositioning;
    /* Colorimetry parameters */
    uint16_t *td_transferfunction[3];
    float *td_refblackwhite;
    /* CMYK parameters */
    int td_inknameslen;
    char *td_inknames;
    uint16_t td_numberofinks; /* number of inks in InkNames string */

    int td_customValueCount;
    TIFFTagValue *td_customValues;

    unsigned char
        td_deferstrilearraywriting; /* see TIFFDeferStrileArrayWriting() */

    unsigned char
        td_iswrittentofile; /* indicates if current IFD is present on file */

    /* LibTIFF writes all data that does not fit into the IFD entries directly
     * after the IFD tag entry part. When reading, only the IFD data directly
     * and continuously behind the IFD tags is taken into account for the IFD
     * data size.*/
    uint64_t td_dirdatasize_write; /* auxiliary for evaluating size of IFD data
                                       to be written */
    uint64_t td_dirdatasize_read;  /* auxiliary for evaluating size of IFD data
                                       read from file */
    uint32_t td_dirdatasize_Noffsets; /* auxiliary counter for
                                         tif_dir.td_dirdatasize_offsets array */
    TIFFEntryOffsetAndLength
        *td_dirdatasize_offsets; /* auxiliary array for all offsets of IFD tag
                                    entries with data outside the IFD tag
                                    entries. */
} TIFFDirectory;

/** clang-extract: from /src/libtiff/libtiff/tif_dir.h:243:1  */
typedef enum
{
    TIFF_SETGET_UNDEFINED = 0,
    TIFF_SETGET_ASCII = 1,
    TIFF_SETGET_UINT8 = 2,
    TIFF_SETGET_SINT8 = 3,
    TIFF_SETGET_UINT16 = 4,
    TIFF_SETGET_SINT16 = 5,
    TIFF_SETGET_UINT32 = 6,
    TIFF_SETGET_SINT32 = 7,
    TIFF_SETGET_UINT64 = 8,
    TIFF_SETGET_SINT64 = 9,
    TIFF_SETGET_FLOAT = 10,
    TIFF_SETGET_DOUBLE = 11,
    TIFF_SETGET_IFD8 = 12,
    TIFF_SETGET_INT = 13,
    TIFF_SETGET_UINT16_PAIR = 14,
    TIFF_SETGET_C0_ASCII = 15,
    TIFF_SETGET_C0_UINT8 = 16,
    TIFF_SETGET_C0_SINT8 = 17,
    TIFF_SETGET_C0_UINT16 = 18,
    TIFF_SETGET_C0_SINT16 = 19,
    TIFF_SETGET_C0_UINT32 = 20,
    TIFF_SETGET_C0_SINT32 = 21,
    TIFF_SETGET_C0_UINT64 = 22,
    TIFF_SETGET_C0_SINT64 = 23,
    TIFF_SETGET_C0_FLOAT = 24,
    TIFF_SETGET_C0_DOUBLE = 25,
    TIFF_SETGET_C0_IFD8 = 26,
    TIFF_SETGET_C16_ASCII = 27,
    TIFF_SETGET_C16_UINT8 = 28,
    TIFF_SETGET_C16_SINT8 = 29,
    TIFF_SETGET_C16_UINT16 = 30,
    TIFF_SETGET_C16_SINT16 = 31,
    TIFF_SETGET_C16_UINT32 = 32,
    TIFF_SETGET_C16_SINT32 = 33,
    TIFF_SETGET_C16_UINT64 = 34,
    TIFF_SETGET_C16_SINT64 = 35,
    TIFF_SETGET_C16_FLOAT = 36,
    TIFF_SETGET_C16_DOUBLE = 37,
    TIFF_SETGET_C16_IFD8 = 38,
    TIFF_SETGET_C32_ASCII = 39,
    TIFF_SETGET_C32_UINT8 = 40,
    TIFF_SETGET_C32_SINT8 = 41,
    TIFF_SETGET_C32_UINT16 = 42,
    TIFF_SETGET_C32_SINT16 = 43,
    TIFF_SETGET_C32_UINT32 = 44,
    TIFF_SETGET_C32_SINT32 = 45,
    TIFF_SETGET_C32_UINT64 = 46,
    TIFF_SETGET_C32_SINT64 = 47,
    TIFF_SETGET_C32_FLOAT = 48,
    TIFF_SETGET_C32_DOUBLE = 49,
    TIFF_SETGET_C32_IFD8 = 50,
    TIFF_SETGET_OTHER = 51
} TIFFSetGetFieldType;

/** clang-extract: from /src/libtiff/libtiff/tif_dir.h:330:5  */
struct _TIFFField;

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:74:1  */
typedef struct client_info
{
    struct client_info *next;
    void *data;
    char *name;
} TIFFClientInfoLink;

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:88:1  */
typedef void (*TIFFVoidMethod)(TIFF *);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:89:1  */
typedef int (*TIFFBoolMethod)(TIFF *);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:90:1  */
typedef int (*TIFFPreMethod)(TIFF *, uint16_t);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:91:1  */
typedef int (*TIFFCodeMethod)(TIFF *tif, uint8_t *buf, tmsize_t size,
                              uint16_t sample);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:93:1  */
typedef int (*TIFFSeekMethod)(TIFF *, uint32_t);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:94:1  */
typedef void (*TIFFPostMethod)(TIFF *tif, uint8_t *buf, tmsize_t size);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:95:1  */
typedef uint32_t (*TIFFStripMethod)(TIFF *, uint32_t);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:96:1  */
typedef void (*TIFFTileMethod)(TIFF *, uint32_t *, uint32_t *);

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:105:1  */
typedef union
{
    TIFFHeaderCommon common;
    TIFFHeaderClassic classic;
    TIFFHeaderBig big;
} TIFFHeaderUnion;

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:112:1  */
struct tiff;

/** clang-extract: from /src/libtiff/libtiff/tiffiop.h:263:1  */
struct TIFFOpenOptions;

/** clang-extract: from /src/libtiff/libtiff/tif_open.c:280:1  */


#include <defs.h>

static __int64 __fastcall TIFFClientOpen(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return TIFFClientOpenExt(a1, a2, a3, a4, a5);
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
    
    *(void **)(0xbabe0000) = TIFFClientOpen;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
