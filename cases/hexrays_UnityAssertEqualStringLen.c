#define __THROWNL	__attribute__ ((__nothrow__))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/setjmp.h:31:1  */
typedef long int __jmp_buf[8];

#define _SIGSET_NWORDS (1024 / (8 * sizeof (unsigned long int)))
/** clang-extract: from /usr/include/x86_64-linux-gnu/bits/types/__sigset_t.h:5:1  */
typedef struct
{
  unsigned long int __val[_SIGSET_NWORDS];
} __sigset_t;

/** clang-extract: from /usr/include/setjmp.h:33:1  */
struct __jmp_buf_tag
  {
    /* NOTE: The machine-dependent definitions of `__sigsetjmp'
       assume that a `jmp_buf' begins with a `__jmp_buf' and that
       `__mask_was_saved' follows it.  Do not move these members
       or add others before it.  */
    __jmp_buf __jmpbuf;		/* Calling environment.  */
    int __mask_was_saved;	/* Saved the signal mask?  */
    __sigset_t __saved_mask;	/* Saved signal mask.  */
  };

/** clang-extract: from /usr/include/setjmp.h:45:1  */
typedef struct __jmp_buf_tag jmp_buf[1];

/** clang-extract: from /usr/include/setjmp.h:67:1  */
extern void longjmp (struct __jmp_buf_tag __env[1], int __val)
     __THROWNL __attribute__ ((__noreturn__));

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:94:5  */
typedef unsigned int    UNITY_UINT32;

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:130:5  */
typedef unsigned long      UNITY_UINT64;

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:131:5  */
typedef signed long        UNITY_INT64;

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:135:5  */
typedef UNITY_UINT64 UNITY_UINT;

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:136:5  */
typedef UNITY_INT64 UNITY_INT;

/** clang-extract: from /usr/include/stdio.h:528:1  */
extern int putchar (int __c);

#define UNITY_OUTPUT_CHAR(a) (void)putchar(a)
#define UNITY_LINE_TYPE UNITY_UINT
#define UNITY_COUNTER_TYPE UNITY_UINT
/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:385:1  */
struct UNITY_STORAGE_T
{
    const char* TestFile;
    const char* CurrentTestName;
#ifndef UNITY_EXCLUDE_DETAILS
    const char* CurrentDetail1;
    const char* CurrentDetail2;
#endif
    UNITY_LINE_TYPE CurrentTestLineNumber;
    UNITY_COUNTER_TYPE NumberOfTests;
    UNITY_COUNTER_TYPE TestFailures;
    UNITY_COUNTER_TYPE TestIgnores;
    UNITY_COUNTER_TYPE CurrentTestFailed;
    UNITY_COUNTER_TYPE CurrentTestIgnored;
#ifndef UNITY_EXCLUDE_SETJMP_H
    jmp_buf AbortFrame;
#endif
};

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:404:1  */
extern struct UNITY_STORAGE_T Unity;

#define UNITY_DETAIL1_NAME "Function"
#define UNITY_DETAIL2_NAME "Argument"
/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:441:1  */
void UnityPrint(const char* string);

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:442:1  */
void UnityPrintLen(const char* string, const UNITY_UINT32 length);

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:445:1  */
void UnityPrintNumber(const UNITY_INT number);

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:446:1  */
void UnityPrintNumberUnsigned(const UNITY_UINT number);

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:447:1  */
void UnityPrintNumberHex(const UNITY_UINT number, const char nibbles);

/** clang-extract: from /src/libzmq/external/unity/unity_internals.h:493:1  */

#define TEST_ABORT() longjmp(Unity.AbortFrame, 1)
#define NULL ((void*)0)
#define UNITY_FAIL_AND_BAIL   { Unity.CurrentTestFailed  = 1; TEST_ABORT(); }
#define RETURN_IF_FAIL_OR_IGNORE if (Unity.CurrentTestFailed || Unity.CurrentTestIgnored) return
/** clang-extract: from external/unity/unity.c:21:1  */
struct UNITY_STORAGE_T Unity;

/** clang-extract: from external/unity/unity.c:31:1  */
static const char UnityStrFail[]                   = "FAIL";

/** clang-extract: from external/unity/unity.c:34:1  */
static const char UnityStrNull[]                   = "NULL";

/** clang-extract: from external/unity/unity.c:35:1  */
static const char UnityStrSpacer[]                 = ". ";

/** clang-extract: from external/unity/unity.c:36:1  */
static const char UnityStrExpected[]               = " Expected ";

/** clang-extract: from external/unity/unity.c:37:1  */
static const char UnityStrWas[]                    = " Was ";

/** clang-extract: from external/unity/unity.c:63:1  */
static const char UnityStrDetail1Name[]            = UNITY_DETAIL1_NAME " ";

/** clang-extract: from external/unity/unity.c:64:1  */
static const char UnityStrDetail2Name[]            = " " UNITY_DETAIL2_NAME " ";

/** clang-extract: from external/unity/unity.c:70:1  */
void UnityPrint(const char* string)
{
    const char* pch = string;

    if (pch != NULL)
    {
        while (*pch)
        {
            /* printable characters plus CR & LF are printed */
            if ((*pch <= 126) && (*pch >= 32))
            {
                UNITY_OUTPUT_CHAR(*pch);
            }
            /* write escaped carriage returns */
            else if (*pch == 13)
            {
                UNITY_OUTPUT_CHAR('\\');
                UNITY_OUTPUT_CHAR('r');
            }
            /* write escaped line feeds */
            else if (*pch == 10)
            {
                UNITY_OUTPUT_CHAR('\\');
                UNITY_OUTPUT_CHAR('n');
            }
#ifdef UNITY_OUTPUT_COLOR
            /* print ANSI escape code */
            else if (*pch == 27 && *(pch + 1) == '[')
            {
                while (*pch && *pch != 'm')
                {
                    UNITY_OUTPUT_CHAR(*pch);
                    pch++;
                }
                UNITY_OUTPUT_CHAR('m');
            }
#endif
            /* unprintable characters are shown as codes */
            else
            {
                UNITY_OUTPUT_CHAR('\\');
                UNITY_OUTPUT_CHAR('x');
                UnityPrintNumberHex((UNITY_UINT)*pch, 2);
            }
            pch++;
        }
    }
}

/** clang-extract: from external/unity/unity.c:119:1  */
void UnityPrintLen(const char* string, const UNITY_UINT32 length)
{
    const char* pch = string;

    if (pch != NULL)
    {
        while (*pch && (UNITY_UINT32)(pch - string) < length)
        {
            /* printable characters plus CR & LF are printed */
            if ((*pch <= 126) && (*pch >= 32))
            {
                UNITY_OUTPUT_CHAR(*pch);
            }
            /* write escaped carriage returns */
            else if (*pch == 13)
            {
                UNITY_OUTPUT_CHAR('\\');
                UNITY_OUTPUT_CHAR('r');
            }
            /* write escaped line feeds */
            else if (*pch == 10)
            {
                UNITY_OUTPUT_CHAR('\\');
                UNITY_OUTPUT_CHAR('n');
            }
            /* unprintable characters are shown as codes */
            else
            {
                UNITY_OUTPUT_CHAR('\\');
                UNITY_OUTPUT_CHAR('x');
                UnityPrintNumberHex((UNITY_UINT)*pch, 2);
            }
            pch++;
        }
    }
}

/** clang-extract: from external/unity/unity.c:176:1  */
void UnityPrintNumber(const UNITY_INT number_to_print)
{
    UNITY_UINT number = (UNITY_UINT)number_to_print;

    if (number_to_print < 0)
    {
        /* A negative number, including MIN negative */
        UNITY_OUTPUT_CHAR('-');
        number = (UNITY_UINT)(-number_to_print);
    }
    UnityPrintNumberUnsigned(number);
}

/** clang-extract: from external/unity/unity.c:357:1  */
static void UnityTestResultsBegin(const char* file, const UNITY_LINE_TYPE line)
{
    UnityPrint(file);
    UNITY_OUTPUT_CHAR(':');
    UnityPrintNumber((UNITY_INT)line);
    UNITY_OUTPUT_CHAR(':');
    UnityPrint(Unity.CurrentTestName);
    UNITY_OUTPUT_CHAR(':');
}

/** clang-extract: from external/unity/unity.c:368:1  */
static void UnityTestResultsFailBegin(const UNITY_LINE_TYPE line)
{
    UnityTestResultsBegin(Unity.TestFile, line);
    UnityPrint(UnityStrFail);
    UNITY_OUTPUT_CHAR(':');
}

/** clang-extract: from external/unity/unity.c:399:1  */
static void UnityAddMsgIfSpecified(const char* msg)
{
    if (msg)
    {
        UnityPrint(UnityStrSpacer);
#ifndef UNITY_EXCLUDE_DETAILS
        if (Unity.CurrentDetail1)
        {
            UnityPrint(UnityStrDetail1Name);
            UnityPrint(Unity.CurrentDetail1);
            if (Unity.CurrentDetail2)
            {
                UnityPrint(UnityStrDetail2Name);
                UnityPrint(Unity.CurrentDetail2);
            }
            UnityPrint(UnityStrSpacer);
        }
#endif
        UnityPrint(msg);
    }
}

/** clang-extract: from external/unity/unity.c:449:1  */
static void UnityPrintExpectedAndActualStringsLen(const char* expected,
                                                  const char* actual,
                                                  const UNITY_UINT32 length)
{
    UnityPrint(UnityStrExpected);
    if (expected != NULL)
    {
        UNITY_OUTPUT_CHAR('\'');
        UnityPrintLen(expected, length);
        UNITY_OUTPUT_CHAR('\'');
    }
    else
    {
        UnityPrint(UnityStrNull);
    }
    UnityPrint(UnityStrWas);
    if (actual != NULL)
    {
        UNITY_OUTPUT_CHAR('\'');
        UnityPrintLen(actual, length);
        UNITY_OUTPUT_CHAR('\'');
    }
    else
    {
        UnityPrint(UnityStrNull);
    }
}

/** clang-extract: from external/unity/unity.c:1043:1  */


#include <defs.h>

static __int64 __fastcall UnityAssertEqualStringLen(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  char v8; // cl
  char v9; // dl
  bool v10; // zf

  result = *((_QWORD *)&Unity + 9) | *((_QWORD *)&Unity + 8);
  if ( *((_OWORD *)&Unity + 4) == 0LL )
  {
    if ( a1 && a2 )
    {
      while ( a3 > (unsigned int)result )
      {
        v8 = *(_BYTE *)(a1 + result);
        v9 = *(_BYTE *)(a2 + result);
        if ( !v8 )
        {
          v10 = v9 == 0;
          goto LABEL_10;
        }
        ++result;
        if ( v8 != v9 )
          goto LABEL_7;
      }
    }
    else
    {
      v10 = a1 == a2;
LABEL_10:
      if ( !v10 )
      {
LABEL_7:
        *((_QWORD *)&Unity + 8) = 1LL;
        UnityTestResultsFailBegin(a5);
        UnityPrintExpectedAndActualStringsLen(a1, a2, a3);
        UnityAddMsgIfSpecified(a4);
        *((_QWORD *)&Unity + 8) = 1LL;
        longjmp((struct __jmp_buf_tag *)((char *)&Unity + 80), 1);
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
    
    *(void **)(0xbabe0000) = UnityAssertEqualStringLen;
}

__attribute__((destructor)) void finalizer() {
    syscall(MUNMAP, (void *)0xbabe0000, 4096);
}
