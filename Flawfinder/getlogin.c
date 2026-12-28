#include <unistd.h>

char *current_user(void) {
    return getlogin();
}
