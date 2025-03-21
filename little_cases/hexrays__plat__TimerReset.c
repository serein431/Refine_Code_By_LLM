
/** clang-extract: from /src/libtpms/src/tpm2/Clock.c:143:12  */


#include <defs.h>

_QWORD *plat__TimerReset()
{
  _QWORD *result; // rax

  s_lastSystemTime = 0LL;
  s_tpmTime = 0LL;
  s_adjustRate = 30000;
  s_timerReset = 1;
  s_timerStopped = 1;
  s_hostMonotonicAdjustTime = 0LL;
  result = &s_suspendedElapsedTime;
  s_suspendedElapsedTime = 0LL;
  return result;
}

