#include <wchar.h>

void append(const wchar_t *name) {
    wchar_t path[64] = L"/home/";
    wcsncat(path, name, sizeof(path));
}
