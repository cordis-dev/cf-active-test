#include <unistd.h>

char *current_folder(char *path) {
    return getwd(path);
}
