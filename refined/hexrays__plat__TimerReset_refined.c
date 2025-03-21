#include <defs.h>

_QWORD *platform_timer_reset()
{
    _QWORD *result;

    // Reset system and TPM time to 0
    s_lastSystemTime = 0LL;
    s_tpmTime = 0LL;

    // Set default adjustment rate for the timer
    const int DEFAULT_ADJUST_RATE = 30000;
    s_adjustRate = DEFAULT_ADJUST_RATE;

    // Indicate that the timer has been reset and stopped
    s_timerReset = 1;
    s_timerStopped = 1;

    // Reset host monotonic adjust time
    s_hostMonotonicAdjustTime = 0LL;

    // Reset suspended elapsed time and return its address
    result = &s_suspendedElapsedTime;
    s_suspendedElapsedTime = 0LL;

    return result;
}