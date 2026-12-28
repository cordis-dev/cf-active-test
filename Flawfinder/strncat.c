#include <string.h>

void append(const char *name) {
    char path[64] = "/home/";
    strncat(path, name, sizeof(path));
}
