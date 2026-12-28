#include <sys/stat.h>

int make_private(const char *path) {
    return chmod(path, 0600);
}
