#include "groups.h"

int change_group(const char *path) {
    return chgrp(path, 0);
}
