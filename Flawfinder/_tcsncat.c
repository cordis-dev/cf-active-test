#include <tchar.h>
#include <windows.h>

void append(const TCHAR *name) {
    TCHAR path[64] = _T("home");
    _tcsncat(path, name, sizeof(path));
}
