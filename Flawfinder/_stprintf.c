#include <tchar.h>
#include <windows.h>

void format_name(TCHAR *out, const TCHAR *format, const TCHAR *name) {
    _stprintf(out, format, name);
}
