#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __attribute_malloc__ __attribute__ ((__malloc__))
#define __attribute_pure__ __attribute__ ((__pure__))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/stdlib.h:539:1  */
extern void *malloc (size_t __size) __THROW __attribute_malloc__;

/** clang-extract: from /usr/include/stdlib.h:565:1  */
extern void free (void *__ptr) __THROW;

/** clang-extract: from /usr/include/string.h:43:1  */
extern void *memcpy (void *__restrict __dest, const void *__restrict __src,
		     size_t __n) __THROW __nonnull ((1, 2));

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

/** clang-extract: from /usr/include/string.h:167:1  */
extern char *strdup (const char *__s)
     __THROW __attribute_malloc__ __nonnull ((1));

/** clang-extract: from /usr/include/string.h:385:1  */
extern size_t strlen (const char *__s)
     __THROW __attribute_pure__ __nonnull ((1));

#define YAML_DECLARE(type)  type
/** clang-extract: from /src/libyaml/src/../include/yaml.h:80:1  */
typedef unsigned char yaml_char_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:83:1  */
typedef struct yaml_version_directive_s {
    /** The major version number. */
    int major;
    /** The minor version number. */
    int minor;
} yaml_version_directive_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:91:1  */
typedef struct yaml_tag_directive_s {
    /** The tag handle. */
    yaml_char_t *handle;
    /** The tag prefix. */
    yaml_char_t *prefix;
} yaml_tag_directive_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:99:1  */
typedef enum yaml_encoding_e {
    /** Let the parser choose the encoding. */
    YAML_ANY_ENCODING,
    /** The default UTF-8 encoding. */
    YAML_UTF8_ENCODING,
    /** The UTF-16-LE encoding with BOM. */
    YAML_UTF16LE_ENCODING,
    /** The UTF-16-BE encoding with BOM. */
    YAML_UTF16BE_ENCODING
} yaml_encoding_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:147:1  */
typedef struct yaml_mark_s {
    /** The position index. */
    size_t index;

    /** The position line. */
    size_t line;

    /** The position column. */
    size_t column;
} yaml_mark_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:166:1  */
typedef enum yaml_scalar_style_e {
    /** Let the emitter choose the style. */
    YAML_ANY_SCALAR_STYLE,

    /** The plain scalar style. */
    YAML_PLAIN_SCALAR_STYLE,

    /** The single-quoted scalar style. */
    YAML_SINGLE_QUOTED_SCALAR_STYLE,
    /** The double-quoted scalar style. */
    YAML_DOUBLE_QUOTED_SCALAR_STYLE,

    /** The literal scalar style. */
    YAML_LITERAL_SCALAR_STYLE,
    /** The folded scalar style. */
    YAML_FOLDED_SCALAR_STYLE
} yaml_scalar_style_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:185:1  */
typedef enum yaml_sequence_style_e {
    /** Let the emitter choose the style. */
    YAML_ANY_SEQUENCE_STYLE,

    /** The block sequence style. */
    YAML_BLOCK_SEQUENCE_STYLE,
    /** The flow sequence style. */
    YAML_FLOW_SEQUENCE_STYLE
} yaml_sequence_style_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:196:1  */
typedef enum yaml_mapping_style_e {
    /** Let the emitter choose the style. */
    YAML_ANY_MAPPING_STYLE,

    /** The block mapping style. */
    YAML_BLOCK_MAPPING_STYLE,
    /** The flow mapping style. */
    YAML_FLOW_MAPPING_STYLE
/*    YAML_FLOW_SET_MAPPING_STYLE   */
} yaml_mapping_style_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:355:1  */
typedef enum yaml_event_type_e {
    /** An empty event. */
    YAML_NO_EVENT,

    /** A STREAM-START event. */
    YAML_STREAM_START_EVENT,
    /** A STREAM-END event. */
    YAML_STREAM_END_EVENT,

    /** A DOCUMENT-START event. */
    YAML_DOCUMENT_START_EVENT,
    /** A DOCUMENT-END event. */
    YAML_DOCUMENT_END_EVENT,

    /** An ALIAS event. */
    YAML_ALIAS_EVENT,
    /** A SCALAR event. */
    YAML_SCALAR_EVENT,

    /** A SEQUENCE-START event. */
    YAML_SEQUENCE_START_EVENT,
    /** A SEQUENCE-END event. */
    YAML_SEQUENCE_END_EVENT,

    /** A MAPPING-START event. */
    YAML_MAPPING_START_EVENT,
    /** A MAPPING-END event. */
    YAML_MAPPING_END_EVENT
} yaml_event_type_t;

/** clang-extract: from /src/libyaml/src/../include/yaml.h:386:1  */
typedef struct yaml_event_s {

    /** The event type. */
    yaml_event_type_t type;

    /** The event data. */
    union {
        
        /** The stream parameters (for @c YAML_STREAM_START_EVENT). */
        struct {
            /** The document encoding. */
            yaml_encoding_t encoding;
        } stream_start;

        /** The document parameters (for @c YAML_DOCUMENT_START_EVENT). */
        struct {
            /** The version directive. */
            yaml_version_directive_t *version_directive;

            /** The list of tag directives. */
            struct {
                /** The beginning of the tag directives list. */
                yaml_tag_directive_t *start;
                /** The end of the tag directives list. */
                yaml_tag_directive_t *end;
            } tag_directives;

            /** Is the document indicator implicit? */
            int implicit;
        } document_start;

        /** The document end parameters (for @c YAML_DOCUMENT_END_EVENT). */
        struct {
            /** Is the document end indicator implicit? */
            int implicit;
        } document_end;

        /** The alias parameters (for @c YAML_ALIAS_EVENT). */
        struct {
            /** The anchor. */
            yaml_char_t *anchor;
        } alias;

        /** The scalar parameters (for @c YAML_SCALAR_EVENT). */
        struct {
            /** The anchor. */
            yaml_char_t *anchor;
            /** The tag. */
            yaml_char_t *tag;
            /** The scalar value. */
            yaml_char_t *value;
            /** The length of the scalar value. */
            size_t length;
            /** Is the tag optional for the plain style? */
            int plain_implicit;
            /** Is the tag optional for any non-plain style? */
            int quoted_implicit;
            /** The scalar style. */
            yaml_scalar_style_t style;
        } scalar;

        /** The sequence parameters (for @c YAML_SEQUENCE_START_EVENT). */
        struct {
            /** The anchor. */
            yaml_char_t *anchor;
            /** The tag. */
            yaml_char_t *tag;
            /** Is the tag optional? */
            int implicit;
            /** The sequence style. */
            yaml_sequence_style_t style;
        } sequence_start;

        /** The mapping parameters (for @c YAML_MAPPING_START_EVENT). */
        struct {
            /** The anchor. */
            yaml_char_t *anchor;
            /** The tag. */
            yaml_char_t *tag;
            /** Is the tag optional? */
            int implicit;
            /** The mapping style. */
            yaml_mapping_style_t style;
        } mapping_start;

    } data;

    /** The beginning of the event. */
    yaml_mark_t start_mark;
    /** The end of the event. */
    yaml_mark_t end_mark;

} yaml_event_t;

/** clang-extract: from :579:1  */

/** clang-extract: from /usr/include/assert.h:69:1  */
extern void __assert_fail (const char *__assertion, const char *__file,
			   unsigned int __line, const char *__function)
     __THROW __attribute__ ((__noreturn__));

#define assert(expr)							\
  ((void) sizeof ((expr) ? 1 : 0), __extension__ ({			\
      if (expr)								\
        ; /* empty */							\
      else								\
        __assert_fail (#expr, __FILE__, __LINE__, __ASSERT_FUNCTION);	\
    }))
#define __ASSERT_FUNCTION	__extension__ __PRETTY_FUNCTION__
#define NULL ((void*)0)
/** clang-extract: from :15:1  */
YAML_DECLARE(void *)
yaml_malloc(size_t size);

/** clang-extract: from :21:1  */
YAML_DECLARE(void)
yaml_free(void *ptr);

/** clang-extract: from :24:1  */
YAML_DECLARE(yaml_char_t *)
yaml_strdup(const yaml_char_t *);

#define EVENT_INIT(event,event_type,event_start_mark,event_end_mark)            \
    (memset(&(event), 0, sizeof(yaml_event_t)),                                 \
     (event).type = (event_type),                                               \
     (event).start_mark = (event_start_mark),                                   \
     (event).end_mark = (event_end_mark))
#define SCALAR_EVENT_INIT(event,event_anchor,event_tag,event_value,event_length,    \
        event_plain_implicit, event_quoted_implicit,event_style,start_mark,end_mark)    \
    (EVENT_INIT((event),YAML_SCALAR_EVENT,(start_mark),(end_mark)),             \
     (event).data.scalar.anchor = (event_anchor),                               \
     (event).data.scalar.tag = (event_tag),                                     \
     (event).data.scalar.value = (event_value),                                 \
     (event).data.scalar.length = (event_length),                               \
     (event).data.scalar.plain_implicit = (event_plain_implicit),               \
     (event).data.scalar.quoted_implicit = (event_quoted_implicit),             \
     (event).data.scalar.style = (event_style))
#define YAML_MALLOC(size)        (yaml_char_t *)yaml_malloc(size)
/** clang-extract: from :30:1  */
YAML_DECLARE(void *)
yaml_malloc(size_t size)
{
    return malloc(size ? size : 1);
}

/** clang-extract: from :50:1  */
YAML_DECLARE(void)
yaml_free(void *ptr)
{
    if (ptr) free(ptr);
}

/** clang-extract: from :60:1  */
YAML_DECLARE(yaml_char_t *)
yaml_strdup(const yaml_char_t *str)
{
    if (!str)
        return NULL;

    return (yaml_char_t *)strdup((char *)str);
}

/** clang-extract: from api.c:625:1  */
static int
yaml_check_utf8(const yaml_char_t *start, size_t length)
{
    const yaml_char_t *end = start+length;
    const yaml_char_t *pointer = start;

    while (pointer < end) {
        unsigned char octet;
        unsigned int width;
        unsigned int value;
        size_t k;

        octet = pointer[0];
        width = (octet & 0x80) == 0x00 ? 1 :
                (octet & 0xE0) == 0xC0 ? 2 :
                (octet & 0xF0) == 0xE0 ? 3 :
                (octet & 0xF8) == 0xF0 ? 4 : 0;
        value = (octet & 0x80) == 0x00 ? octet & 0x7F :
                (octet & 0xE0) == 0xC0 ? octet & 0x1F :
                (octet & 0xF0) == 0xE0 ? octet & 0x0F :
                (octet & 0xF8) == 0xF0 ? octet & 0x07 : 0;
        if (!width) return 0;
        if (pointer+width > end) return 0;
        for (k = 1; k < width; k ++) {
            octet = pointer[k];
            if ((octet & 0xC0) != 0x80) return 0;
            value = (value << 6) + (octet & 0x3F);
        }
        if (!((width == 1) ||
            (width == 2 && value >= 0x80) ||
            (width == 3 && value >= 0x800) ||
            (width == 4 && value >= 0x10000))) return 0;

        pointer += width;
    }

    return 1;
}

/** clang-extract: from :820:1  */


#include <defs.h>

static __int64 __fastcall yaml_scalar_event_initialize(
        __int64 a1,
        const char *a2,
        const char *a3,
        const char *a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  unsigned int v8; // edx
  const char *v9; // rdi
  __int64 v12; // r12
  size_t v16; // rsi
  char *v17; // rdx
  char *v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rdi
  __int64 result; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx

  if ( !a1 )
  {
    v8 = 365;
    v9 = "event";
    goto LABEL_5;
  }
  if ( !a4 )
  {
    v8 = 366;
    v9 = "value";
LABEL_5:
    __assert_fail(v9, "/tmp/libyaml_yaml_scalar_event_initialize.c", v8, "yaml_scalar_event_initialize");
  }
  v12 = (__int64)a2;
  if ( a2 )
  {
    v16 = strlen(a2);
    if ( !(unsigned int)yaml_check_utf8(a2, v16) || (v12 = yaml_strdup(v12)) == 0 )
    {
      a3 = 0LL;
      v12 = 0LL;
      goto LABEL_22;
    }
  }
  if ( !a3 )
    goto LABEL_12;
  v16 = strlen(a3);
  if ( !(unsigned int)yaml_check_utf8(a3, v16) )
  {
    a3 = 0LL;
    goto LABEL_22;
  }
  a3 = (const char *)yaml_strdup(a3);
  if ( !a3 )
  {
LABEL_22:
    yaml_free(v12, v16, v17);
    yaml_free(a3, v16, v22);
    yaml_free(0LL, v16, v23);
    return 0LL;
  }
LABEL_12:
  if ( a5 < 0 )
    a5 = strlen(a4);
  v16 = a5;
  if ( !(unsigned int)yaml_check_utf8(a4, a5) )
    goto LABEL_22;
  v18 = (char *)yaml_malloc(a5 + 1);
  v17 = v18;
  if ( !v18 )
    goto LABEL_22;
  qmemcpy(v18, a4, a5);
  v18[a5] = 0;
  v19 = 26LL;
  v20 = (_DWORD *)a1;
  while ( v19 )
  {
    *v20++ = 0;
    --v19;
  }
  *(_DWORD *)a1 = 6;
  *(_QWORD *)(a1 + 8) = v12;
  *(_DWORD *)(a1 + 40) = a6;
  *(_QWORD *)(a1 + 16) = a3;
  *(_DWORD *)(a1 + 44) = a7;
  *(_QWORD *)(a1 + 24) = v18;
  *(_DWORD *)(a1 + 48) = a8;
  result = 1LL;
  *(_QWORD *)(a1 + 32) = a5;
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
    
    *(void **)(0xbabe0000) = yaml_scalar_event_initialize;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
