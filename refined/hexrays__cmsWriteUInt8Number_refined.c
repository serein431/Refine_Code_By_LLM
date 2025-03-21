#include <defs.h>

bool write_uint8_to_io(__int64 io_object, char byte_value) {
    char buffer[12]; // Temporary buffer to hold the byte value

    buffer[0] = byte_value;
    if (!io_object) {
        __assert_fail("(io != ((void*)0))", "/tmp/lcms__cmsWriteUInt8Number.c", 149, "write_uint8_to_io");
    }

    // Call the function pointer at offset 312 with the provided parameters.
    return (*(unsigned int (__fastcall **)(__int64, __int64, char *))(io_object + 312))(io_object, 1LL, buffer) == 1;
}