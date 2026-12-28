#include <stdarg.h>
#include <tchar.h>
#include <windows.h>

void format_args(TCHAR *out, const TCHAR *format, va_list args) {
    _vstprintf(out, format, args);
}
