#include <unistd.h>

int enter_jail(const char *path) {
    return chroot(path);
}
