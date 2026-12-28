#include <pwd.h>

int user_entry(uid_t user, char *entry) {
    return getpw(user, entry);
}
