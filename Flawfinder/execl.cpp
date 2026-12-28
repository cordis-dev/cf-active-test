#include <cstdio>
#include <cstdlib>
#include <unistd.h>
#include <windows.h>

void run_list(const char *path, char *const env[]) {
    execl(path, path, nullptr);
    execlp(path, path, nullptr);
    execle(path, path, nullptr, env);
}

void run_array(const char *path, char *const args[]) {
    execv(path, args);
    execvp(path, args);
}

FILE *run_shell(const char *command) {
    std::system(command);
    return popen(command, "r");
}

void run_windows(LPSTR command, STARTUPINFO *startup, PROCESS_INFORMATION *process) {
    WinExec(command, SW_SHOW);
    ShellExecute(NULL, "open", command, NULL, NULL, SW_SHOW);
    CreateProcess(NULL, command, NULL, NULL, FALSE, 0, NULL, NULL, startup, process);
}
