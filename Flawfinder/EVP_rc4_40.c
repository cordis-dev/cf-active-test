#include <openssl/evp.h>

void use_short_key(EVP_CIPHER_CTX *context, const unsigned char *key, const unsigned char *iv) {
    EVP_EncryptInit_ex(context, EVP_rc4_40(), NULL, key, iv);
    EVP_EncryptInit_ex(context, EVP_rc2_40_cbc(), NULL, key, iv);
    EVP_EncryptInit_ex(context, EVP_rc2_64_cbc(), NULL, key, iv);
}
