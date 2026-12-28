#include <libgen.h>

void to_dashes(const char *text, char *out) {
    strtrns(text, "_", "-", out);
}
