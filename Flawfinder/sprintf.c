#include <stdio.h>

void format_name(char *out, const char *format, const char *name) {
    sprintf(out, format, name);
}
