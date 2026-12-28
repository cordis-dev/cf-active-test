#include <wchar.h>

void format_name(wchar_t *out, size_t size, const wchar_t *format, const wchar_t *name) {
    swprintf(out, size, format, name);
}
