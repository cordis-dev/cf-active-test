#include <windows.h>
#include <ddeml.h>
#include <objbase.h>
#include <rpc.h>
#include <sspi.h>

void impersonate(HANDLE handle, HWND client, HWND server, PCtxtHandle context) {
    RpcImpersonateClient(NULL);
    ImpersonateLoggedOnUser(handle);
    CoImpersonateClient();
    ImpersonateNamedPipeClient(handle);
    ImpersonateDdeClientWindow(client, server);
    ImpersonateSecurityContext(context);
    SetThreadToken(NULL, handle);
}
