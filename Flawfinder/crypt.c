#include <crypt.h>

char *hash(const char *password, const char *salt) {
    return crypt(password, salt);
}

char *hash_reentrant(const char *password, const char *salt, struct crypt_data *data) {
    return crypt_r(password, salt, data);
}
