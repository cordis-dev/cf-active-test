#include <stdarg.h>
#include <wchar.h>

void format_args(wchar_t *out, size_t size, const wchar_t *format, va_list args) {
    vswprintf(out, size, format, args);
}
