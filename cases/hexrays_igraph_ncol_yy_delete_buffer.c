#define yy_delete_buffer igraph_ncol_yy_delete_buffer
#define yyfree igraph_ncol_yyfree
/** clang-extract: from /usr/local/lib/clang/18/include/__stddef_size_t.h:15:1  */
typedef __SIZE_TYPE__ size_t;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types.h:44:1  */
typedef signed long int __int64_t;

#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#undef __STD_TYPE
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/stdint-intn.h:27:1  */
typedef __int64_t int64_t;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:351:1  */
typedef void* yyscan_t;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:401:9  */
struct yy_buffer_state;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:401:1  */
typedef struct yy_buffer_state *YY_BUFFER_STATE;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:452:1  */
struct yy_buffer_state
	{
	FILE *yy_input_file;

	char *yy_ch_buf;		/* input buffer */
	char *yy_buf_pos;		/* current position in input buffer */

	/* Size of input buffer in bytes, not including room for EOB
	 * characters.
	 */
	int yy_buf_size;

	/* Number of characters read into yy_ch_buf, not including EOB
	 * characters.
	 */
	int yy_n_chars;

	/* Whether we "own" the buffer - i.e., we know we created it,
	 * and can realloc() it to grow it, and should free() it to
	 * delete it.
	 */
	int yy_is_our_buffer;

	/* Whether this is an "interactive" input source; if so, and
	 * if we're using stdio for input, then we want to use getc()
	 * instead of fread(), to make sure we stop fetching input after
	 * each newline.
	 */
	int yy_is_interactive;

	/* Whether we're considered to be at the beginning of a line.
	 * If so, '^' rules will be active on the next match, otherwise
	 * not.
	 */
	int yy_at_bol;

    int yy_bs_lineno; /**< The line count. */
    int yy_bs_column; /**< The column count. */

	/* Whether to try to fill the input buffer when we reach the
	 * end of it.
	 */
	int yy_fill_buffer;

	int yy_buffer_status;

#define YY_BUFFER_NEW 0
#define YY_BUFFER_NORMAL 1
	/* When an EOF's been seen but there's still some text to process
	 * then we mark the buffer as YY_EOF_PENDING, to indicate that we
	 * shouldn't try reading from the input source any more.  We might
	 * still have a bunch of tokens to match, though, because of
	 * possible backing-up.
	 *
	 * When we actually see the EOF, we change the status to "new"
	 * (via yyrestart()), so that the user can continue scanning by
	 * just pointing yyin at a new input file.
	 */
#define YY_BUFFER_EOF_PENDING 2

	};

#define YY_CURRENT_BUFFER ( yyg->yy_buffer_stack \
                          ? yyg->yy_buffer_stack[yyg->yy_buffer_stack_top] \
                          : NULL)
#define YY_CURRENT_BUFFER_LVALUE yyg->yy_buffer_stack[yyg->yy_buffer_stack_top]
/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:532:1  */


/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:548:1  */
void yyfree ( void * , yyscan_t yyscanner );

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:577:1  */
typedef int yy_state_type;

#define IGRAPH_BOOL_TYPE bool
/** clang-extract: from /src/igraph/include/igraph_error.h:279:1  */
typedef enum {
    IGRAPH_SUCCESS           = 0,
    IGRAPH_FAILURE           = 1,
    IGRAPH_ENOMEM            = 2,
    IGRAPH_PARSEERROR        = 3,
    IGRAPH_EINVAL            = 4,
    IGRAPH_EXISTS            = 5,
    /* IGRAPH_EINVEVECTOR       = 6, */   /* removed in 1.0 */
    IGRAPH_EINVVID           = 7,
    IGRAPH_EINVEID           = 8,         /* used to be IGRAPH_NONSQUARE before 1.0 */
    IGRAPH_EINVMODE          = 9,
    IGRAPH_EFILE             = 10,
    IGRAPH_UNIMPLEMENTED     = 12,
    IGRAPH_INTERRUPTED       = 13,
    IGRAPH_DIVERGED          = 14,
    IGRAPH_EARPACK           = 15,
    /* ARPACK error codes from 15 to 36 were moved to igraph_arpack_error_t in 1.0 */
    IGRAPH_ENEGLOOP          = 37,
    IGRAPH_EINTERNAL         = 38,
    /* ARPACK error codes from 39 to 41 were moved to igraph_arpack_error_t in 1.0 */
    /* IGRAPH_EDIVZERO          = 42, */   /* removed in 1.0 */
    /* IGRAPH_GLP_EBOUND        = 43, */   /* removed in 1.0 */
    /* IGRAPH_GLP_EROOT         = 44, */   /* removed in 1.0 */
    /* IGRAPH_GLP_ENOPFS        = 45, */   /* removed in 1.0 */
    /* IGRAPH_GLP_ENODFS        = 46, */   /* removed in 1.0 */
    /* IGRAPH_GLP_EFAIL         = 47, */   /* removed in 1.0 */
    /* IGRAPH_GLP_EMIPGAP       = 48, */   /* removed in 1.0 */
    /* IGRAPH_GLP_ETMLIM        = 49, */   /* removed in 1.0 */
    /* IGRAPH_GLP_ESTOP         = 50, */   /* removed in 1.0 */
    /* IGRAPH_EATTRIBUTES       = 51, */   /* rempved in 1.0 */
    IGRAPH_EATTRCOMBINE      = 52,
    /* IGRAPH_ELAPACK           = 53, */   /* removed in 1.0 */
    /* IGRAPH_EDRL              = 54, */   /* deprecated in 0.10.2, removed in 1.0 */
    IGRAPH_EOVERFLOW         = 55,
    /* IGRAPH_EGLP              = 56, */   /* removed in 1.0 */
    /* IGRAPH_CPUTIME           = 57, */   /* removed in 1.0 */
    IGRAPH_EUNDERFLOW        = 58,
    IGRAPH_ERWSTUCK          = 59,
    IGRAPH_STOP              = 60,
    IGRAPH_ERANGE            = 61,
    IGRAPH_ENOSOL            = 62
} igraph_error_type_t;

/** clang-extract: from /src/igraph/include/igraph_error.h:348:1  */
typedef igraph_error_type_t igraph_error_t;

/** clang-extract: from /src/igraph/include/igraph_error.h:503:1  */
typedef void igraph_finally_func_t(void *);

#define bool _Bool
/** clang-extract: from /src/igraph/include/igraph_types.h:48:1  */
typedef int64_t igraph_integer_t;

/** clang-extract: from /src/igraph/include/igraph_types.h:57:1  */
typedef double igraph_real_t;

/** clang-extract: from /src/igraph/include/igraph_types.h:62:1  */
typedef IGRAPH_BOOL_TYPE igraph_bool_t;

#define CONCAT2x(a,b) a ## _ ## b
#define CONCAT2(a,b) CONCAT2x(a,b)
#define BASE igraph_real_t
#define TYPE(a) CONCAT2(a,t)
/** clang-extract: from /src/igraph/include/igraph_vector_type.h:29:1  */
typedef struct TYPE(igraph_vector) {
    BASE* stor_begin;
    BASE* stor_end;
    BASE* end;
} TYPE(igraph_vector);

#undef BASE
#undef CONCAT2
#undef CONCAT2x
#undef TYPE
#define CONCAT3x(a,b,c) a ## _ ## b ## _ ## c
#define CONCAT3(a,b,c) CONCAT3x(a,b,c)
#define BASE igraph_integer_t
#define SHORT int
#define TYPE(a) CONCAT3(a,SHORT,t)
/** clang-extract: from /src/igraph/include/igraph_vector_type.h:29:1  */
typedef struct TYPE(igraph_vector) {
    BASE* stor_begin;
    BASE* stor_end;
    BASE* end;
} TYPE(igraph_vector);

#undef BASE
#undef CONCAT3
#undef CONCAT3x
#undef SHORT
#undef TYPE
/** clang-extract: from /src/igraph/include/igraph_strvector.h:38:1  */
typedef struct s_igraph_strvector {
    /* Empty strings "" are represented using NULL. */
    const char **stor_begin;
    const char **stor_end;
    const char **end;
} igraph_strvector_t;

/** clang-extract: from /src/igraph/include/igraph_vector_ptr.h:42:1  */
typedef struct s_vector_ptr {
    void** stor_begin;
    void** stor_end;
    void** end;
    igraph_finally_func_t* item_destructor;
} igraph_vector_ptr_t;

/** clang-extract: from /src/igraph/src/core/trie.h:39:1  */
typedef struct s_igraph_trie_node {
    igraph_strvector_t strs;
    igraph_vector_ptr_t children;
    igraph_vector_int_t values;
} igraph_trie_node_t;

/** clang-extract: from /src/igraph/src/core/trie.h:45:1  */
typedef struct s_igraph_trie {
    igraph_trie_node_t node;
    igraph_integer_t maxvalue;
    igraph_bool_t storekeys;
    igraph_strvector_t keys;
} igraph_trie_t;

/** clang-extract: from /src/igraph/src/io/ncol-header.h:28:1  */
typedef struct {
    void *scanner;
    char errmsg[300];
    igraph_error_t igraph_errno;
    igraph_bool_t has_weights;
    igraph_vector_int_t *vector;
    igraph_vector_t *weights;
    igraph_trie_t *trie;
} igraph_i_ncol_parsedata_t;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-parser.h:70:1  */
union YYSTYPE;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-parser.h:71:1  */
typedef union YYSTYPE YYSTYPE;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-parser.h:78:9  */
struct YYLTYPE;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-parser.h:78:1  */
typedef struct YYLTYPE YYLTYPE;

/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-parser.h:79:1  */
struct YYLTYPE;

#define YY_EXTRA_TYPE igraph_i_ncol_parsedata_t*
#define NULL ((void*)0)
/** clang-extract: from /src/igraph/build/src/io/parsers/ncol-lexer.c:766:1  */
struct yyguts_t
    {

    /* User-defined. Not touched by flex. */
    YY_EXTRA_TYPE yyextra_r;

    /* The rest are the same as the globals declared in the non-reentrant scanner. */
    FILE *yyin_r, *yyout_r;
    size_t yy_buffer_stack_top; /**< index of top of stack. */
    size_t yy_buffer_stack_max; /**< capacity of stack. */
    YY_BUFFER_STATE * yy_buffer_stack; /**< Stack as an array. */
    char yy_hold_char;
    int yy_n_chars;
    int yyleng_r;
    char *yy_c_buf_p;
    int yy_init;
    int yy_start;
    int yy_did_buffer_switch_on_eof;
    int yy_start_stack_ptr;
    int yy_start_stack_depth;
    int *yy_start_stack;
    yy_state_type yy_last_accepting_state;
    char* yy_last_accepting_cpos;

    int yylineno_r;
    int yy_flex_debug_r;

    char *yytext_r;
    int yy_more_flag;
    int yy_more_len;

    YYSTYPE * yylval_r;

    YYLTYPE * yylloc_r;

    };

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
    
    *(void **)(0xbabe0000) = igraph_ncol_yy_delete_buffer;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
