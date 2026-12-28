#include <windows.h>

BOOL allow_everyone(PSECURITY_DESCRIPTOR descriptor) {
    return SetSecurityDescriptorDacl(descriptor, TRUE, NULL, FALSE);
}
