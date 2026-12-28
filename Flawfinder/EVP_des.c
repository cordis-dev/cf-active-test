#include <openssl/evp.h>

void use_des(EVP_CIPHER_CTX *context, const unsigned char *key, const unsigned char *iv) {
    EVP_EncryptInit_ex(context, EVP_des_ecb(), NULL, key, iv);
    EVP_EncryptInit_ex(context, EVP_des_cbc(), NULL, key, iv);
    EVP_EncryptInit_ex(context, EVP_des_cfb(), NULL, key, iv);
    EVP_EncryptInit_ex(context, EVP_des_ofb(), NULL, key, iv);
    EVP_EncryptInit_ex(context, EVP_desx_cbc(), NULL, key, iv);
}
