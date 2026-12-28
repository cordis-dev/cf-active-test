#include <stdarg.h>
#include <stdio.h>

void format_args(char *out, const char *format, va_list args) {
    vsprintf(out, format, args);
}
