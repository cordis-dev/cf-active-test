#include <stdlib.h>

char *resolve(const char *path, char *resolved) {
    return realpath(path, resolved);
}
