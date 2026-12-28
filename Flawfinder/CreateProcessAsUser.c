#include <windows.h>

BOOL run_as(HANDLE token, LPTSTR command, STARTUPINFO *startup, PROCESS_INFORMATION *process) {
    return CreateProcessAsUser(token, NULL, command, NULL, NULL, FALSE, 0, NULL, NULL, startup, process);
}
