#include <stdarg.h>
#include <stdio.h>
#include <tchar.h>
#include <wchar.h>

void read_input(char *name) {
    scanf("%s", name);
}

void read_file(FILE *file, char *name) {
    fscanf(file, "%s", name);
}

void read_string(const char *text, char *name) {
    sscanf(text, "%s", name);
}

void read_wide(FILE *file, wchar_t *name) {
    wscanf(L"%s", name);
    fwscanf(file, L"%s", name);
}

void read_generic(FILE *file, TCHAR *name) {
    _tscanf(_T("%s"), name);
    _ftscanf(file, _T("%s"), name);
}

void read_args(FILE *file, const char *text, va_list args) {
    vscanf("%s", args);
    vfscanf(file, "%s", args);
    vsscanf(text, "%s", args);
}

void read_wide_args(FILE *file, const wchar_t *text, va_list args) {
    vwscanf(L"%s", args);
    vfwscanf(file, L"%s", args);
    vswscanf(text, L"%s", args);
}
