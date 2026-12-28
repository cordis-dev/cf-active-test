#include <unistd.h>

char *ask_password(void) {
    return getpass("Password: ");
}
