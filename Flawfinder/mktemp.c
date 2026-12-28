#include <stdlib.h>

char *temp_name(char *pattern) {
    return mktemp(pattern);
}
