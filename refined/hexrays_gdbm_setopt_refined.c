#include <defs.h>

static int64_t gdbm_setopt(const char **option, int64_t option_code, int64_t value, unsigned int flag) {
    int64_t return_value;
    int64_t (*option_handler)(const char **, int64_t, uint64_t);
    int original_errno, temp_errno;
    int *errno_ptr;

    // Check if the GDBM_NEED_RECOVERY flag is set
    if ((*((uint8_t *)option + 9) & 1) != 0) {
        // If debugging is enabled, print a debug message
        if (gdbm_debug_printer && (gdbm_debug_flags & 1) != 0) {
            original_errno = *(_DWORD *)((int64_t (*)())gdbm_errno_location)();
            errno_ptr = __errno_location();
            temp_errno = *errno_ptr;
            
            gdbm_debug_printer(
                "/tmp/gdbm_gdbm_setopt.c:1041:%s: %s: error GDBM_NEED_RECOVERY%s\n",
                "gdbm_setopt",
                *option,
                " (needs recovery)"
            );
            
            *errno_ptr = temp_errno;
            *(_DWORD *)((int64_t (*)())gdbm_errno_location)() = original_errno;
        }
        
        gdbm_set_errno(option, 29LL, 1LL);
    } else {
        return_value = (int)option_code;
        
        // Check if the option code is within valid range
        if ((unsigned int)option_code <= 0x15) {
            option_code = value;
            option_handler = (int64_t (*)(const char **, int64_t, uint64_t))setopt_handler_tab[return_value];
            
            if (option_handler) {
                return option_handler(option, value, flag);
            }
        }
        
        // If debugging is enabled, print a debug message for bad option value
        if (gdbm_debug_printer) {
            if ((gdbm_debug_flags & 1) != 0) {
                original_errno = *(_DWORD *)gdbm_errno_location(option, option_code);
                errno_ptr = __errno_location();
                temp_errno = *errno_ptr;
                
                gdbm_debug_printer(
                    "/tmp/gdbm_gdbm_setopt.c:1048:%s: %s: error GDBM_OPT_BADVAL%s\n",
                    "gdbm_setopt",
                    *option,
                    ""
                );
                
                *errno_ptr = temp_errno;
                *(_DWORD *)gdbm_errno_location("/tmp/gdbm_gdbm_setopt.c:1048:%s: %s: error GDBM_OPT_BADVAL%s\n", "gdbm_setopt") = original_errno;
            }
        }
        
        gdbm_set_errno(option, 20LL, 0LL);
    }
    
    return -1LL;  // Return an error code
}