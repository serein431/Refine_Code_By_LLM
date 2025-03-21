#define __LEAF
#define __THROW	__attribute__ ((__nothrow__ __LEAF))
#define __nonnull(params) __attribute__ ((__nonnull__ params))
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/string.h:61:1  */
extern void *memset (void *__s, int __c, size_t __n) __THROW __nonnull ((1));

#define _GL_EXTERN_C extern
/** clang-extract: from :708:1  */
_GL_EXTERN_C void free (void *);

/** clang-extract: from /usr/include/stdlib.h:565:1  */
extern void free (void *__ptr) __THROW;

#define NULL ((void*)0)
/** clang-extract: from /src/libtasn1/lib/includes/libtasn1.h:184:11  */
struct asn1_node_st;

/** clang-extract: from /src/libtasn1/lib/includes/libtasn1.h:184:3  */
typedef struct asn1_node_st asn1_node_st;

/** clang-extract: from /src/libtasn1/lib/includes/libtasn1.h:186:3  */
typedef asn1_node_st *asn1_node;

#define ASN1_MAX_NAME_SIZE 64
#define ASN1_DELETE_FLAG_ZEROIZE 1
#define ASN1_SMALL_VALUE_SIZE 16
/** clang-extract: from /src/libtasn1/lib/int.h:45:1  */
struct asn1_node_st
{
  /* public fields: */
  char name[ASN1_MAX_NAME_SIZE + 1];	/* Node name */
  unsigned int name_hash;
  unsigned int type;		/* Node type */
  unsigned char *value;		/* Node value */
  int value_len;
  asn1_node down;		/* Pointer to the son node */
  asn1_node right;		/* Pointer to the brother node */
  asn1_node left;		/* Pointer to the next list element */
  /* private fields: */
  unsigned char small_value[ASN1_SMALL_VALUE_SIZE];	/* For small values */

  /* values used during decoding/coding */
  int tmp_ival;
  unsigned start;		/* the start of the DER sequence - if decoded */
  unsigned end;			/* the end of the DER sequence - if decoded */
};

/** clang-extract: from /src/libtasn1/lib/parser_aux.h:30:1  */
typedef struct list_struct
{
  asn1_node node;
  struct list_struct *next;
} list_type;

/** clang-extract: from /src/libtasn1/lib/parser_aux.h:43:1  */


/** clang-extract: from /src/libtasn1/lib/parser_aux.h:66:1  */
void _asn1_remove_node (asn1_node node, unsigned int flags);

/** clang-extract: from /src/libtasn1/lib/gstr.h:32:1  */
inline static void
safe_memset (void *data, int c, size_t size)
{
  volatile unsigned volatile_zero = 0;
  volatile char *vdata = (volatile char *) data;

  /* This is based on a nice trick for safe memset,
   * sent by David Jacobson in the openssl-dev mailing list.
   */

  if (size > 0)
    do
      {
	memset (data, c, size);
      }
    while (vdata[volatile_zero] != c);
}

/** clang-extract: from parser_aux.c:495:1  */
void
_asn1_remove_node (asn1_node node, unsigned int flags)
{
  if (node == NULL)
    return;

  if (node->value != NULL)
    {
      if (flags & ASN1_DELETE_FLAG_ZEROIZE)
	{
	  safe_memset (node->value, 0, node->value_len);
	}

      if (node->value != node->small_value)
	free (node->value);
    }
  free (node);
}

/** clang-extract: from parser_aux.c:597:1  */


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
    
    *(void **)(0xbabe0000) = _asn1_delete_list_and_nodes;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
