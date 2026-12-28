#include <mbstring.h>

void append(const unsigned char *name) {
    unsigned char path[64] = "home";
    _mbsnbcat(path, name, sizeof(path));
}
