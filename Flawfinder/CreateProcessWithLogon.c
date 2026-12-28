#include <windows.h>

BOOL run_as(LPCWSTR user, LPCWSTR password, LPWSTR command, STARTUPINFOW *startup, PROCESS_INFORMATION *process) {
    return CreateProcessWithLogon(user, NULL, password, 0, NULL, command, 0, NULL, NULL, startup, process);
}
