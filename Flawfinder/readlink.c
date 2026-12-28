#include <unistd.h>

ssize_t link_target(const char *path, char *target, size_t size) {
    return readlink(path, target, size - 1);
}
