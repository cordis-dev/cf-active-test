#include <windows.h>

BOOL allow(PACL acl, PSID user) {
    return AddAccessAllowedAce(acl, ACL_REVISION, GENERIC_READ, user);
}
