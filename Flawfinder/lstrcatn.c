#include <windows.h>

void append(LPCTSTR name) {
    TCHAR path[64] = TEXT("home");
    lstrcatn(path, name, sizeof(path));
}
