#include <unistd.h>

int take_ownership(const char *path) {
    return chown(path, 0, 0);
}
