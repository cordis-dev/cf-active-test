#include <windows.h>

UINT temp_name(LPCTSTR folder, LPTSTR name) {
    return GetTempFileName(folder, TEXT("app"), 0, name);
}
