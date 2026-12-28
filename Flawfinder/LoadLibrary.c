#include <windows.h>

HMODULE load(void) {
    return LoadLibrary(TEXT("plugin.dll"));
}

HMODULE load_with_flags(void) {
    return LoadLibraryEx(TEXT("plugin.dll"), NULL, LOAD_WITH_ALTERED_SEARCH_PATH);
}
