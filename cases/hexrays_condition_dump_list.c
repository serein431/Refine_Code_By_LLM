#define RELATIVE_SOURCE_PATH "../../src/systemd"
#define __SLONGWORD_TYPE	long int
#define __SQUAD_TYPE		long int
#define __STD_TYPE		typedef
#define __SYSCALL_SLONG_TYPE	__SLONGWORD_TYPE
#define __OFF_T_TYPE		__SYSCALL_SLONG_TYPE
#define __OFF64_T_TYPE		__SQUAD_TYPE
#undef __STD_TYPE
#define EINVAL		22
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__FILE.h:4:8  */
struct _IO_FILE;

/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/FILE.h:7:1  */
typedef struct _IO_FILE FILE;

/** clang-extract: from /usr/include/stdio.h:326:1  */
extern int fprintf (FILE *__restrict __stream,
		    const char *__restrict __format, ...);

#define bool _Bool
#define true 1
#define false 0
#define _const_ __attribute__((__const__))
#define _noreturn_ _Noreturn
#define _unlikely_(x) (__builtin_expect(!!(x), 0))
#define XCONCATENATE(x, y) x ## y
#define CONCATENATE(x, y) XCONCATENATE(x, y)
#define UNIQ_T(x, uniq) CONCATENATE(__unique_prefix_, CONCATENATE(x, uniq))
#define UNIQ __COUNTER__
#define STRLEN(x) (sizeof(""x"") - sizeof(typeof(x[0])))
#define assert_message_se(expr, message)                                \
        do {                                                            \
                if (_unlikely_(!(expr)))                                \
                        log_assert_failed(message, PROJECT_FILE, __LINE__, __func__); \
        } while (false)
#define assert(expr) assert_message_se(expr, #expr)
#define LIST_FIELDS(t,name)                                             \
        t *name##_next, *name##_prev
#define LIST_FOREACH_WITH_NEXT(name,i,n,head)                           \
        for (typeof(*(head)) *n, *i = (head); i && (n = i->name##_next, true); i = n)
#define LIST_FOREACH(name,i,head)                                       \
        LIST_FOREACH_WITH_NEXT(name, i, UNIQ_T(n, UNIQ), head)
#define PROJECT_FILE (&__FILE__[STRLEN(RELATIVE_SOURCE_PATH) + 1])
/** clang-extract: from :192:1  */
_noreturn_ void log_assert_failed(
                const char *text,
                const char *file,
                int line,
                const char *func);

#define STR_C(str)       (str)
/** clang-extract: from /work/build/../../src/systemd/src/fundamental/string-util-fundamental.h:23:1  */
typedef char sd_char;

/** clang-extract: from /work/build/../../src/systemd/src/fundamental/string-util-fundamental.h:69:1  */
static inline const sd_char *strempty(const sd_char *s) {
        return s ?: STR_C("");
}

/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:10:1  */
typedef enum ConditionType {
        CONDITION_ARCHITECTURE,
        CONDITION_FIRMWARE,
        CONDITION_VIRTUALIZATION,
        CONDITION_HOST,
        CONDITION_KERNEL_COMMAND_LINE,
        CONDITION_KERNEL_VERSION,
        CONDITION_CREDENTIAL,
        CONDITION_SECURITY,
        CONDITION_CAPABILITY,
        CONDITION_AC_POWER,
        CONDITION_MEMORY,
        CONDITION_CPUS,
        CONDITION_ENVIRONMENT,
        CONDITION_CPU_FEATURE,
        CONDITION_OS_RELEASE,
        CONDITION_MEMORY_PRESSURE,
        CONDITION_CPU_PRESSURE,
        CONDITION_IO_PRESSURE,

        CONDITION_NEEDS_UPDATE,
        CONDITION_FIRST_BOOT,

        CONDITION_PATH_EXISTS,
        CONDITION_PATH_EXISTS_GLOB,
        CONDITION_PATH_IS_DIRECTORY,
        CONDITION_PATH_IS_SYMBOLIC_LINK,
        CONDITION_PATH_IS_MOUNT_POINT,
        CONDITION_PATH_IS_READ_WRITE,
        CONDITION_PATH_IS_ENCRYPTED,
        CONDITION_DIRECTORY_NOT_EMPTY,
        CONDITION_FILE_NOT_EMPTY,
        CONDITION_FILE_IS_EXECUTABLE,

        CONDITION_USER,
        CONDITION_GROUP,

        CONDITION_CONTROL_GROUP_CONTROLLER,

        _CONDITION_TYPE_MAX,
        _CONDITION_TYPE_INVALID = -EINVAL,
} ConditionType;

/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:53:1  */
typedef enum ConditionResult {
        CONDITION_UNTESTED,
        CONDITION_SUCCEEDED,
        CONDITION_FAILED,
        CONDITION_ERROR,
        _CONDITION_RESULT_MAX,
        _CONDITION_RESULT_INVALID = -EINVAL,
} ConditionResult;

/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:62:1  */
typedef struct Condition {
        ConditionType type:8;

        bool trigger:1;
        bool negate:1;

        ConditionResult result:6;

        char *parameter;

        LIST_FIELDS(struct Condition, conditions);
} Condition;

/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:85:1  */
typedef const char* (*condition_to_string_t)(ConditionType t) _const_;

/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:88:1  */
void condition_dump(Condition *c, FILE *f, const char *prefix, condition_to_string_t to_string);

/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:89:1  */


/** clang-extract: from /work/build/../../src/systemd/src/shared/condition.h:97:1  */
const char* condition_result_to_string(ConditionResult r) _const_;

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
    
    *(void **)(0xbabe0000) = condition_dump_list;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
