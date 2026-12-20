#include <unistd.h>

#include "core/process/process.h"
#include "core/error/unix_error.h"

pid_t Fork(void)
{
    pid_t pid;

    if ((pid = fork()) == -1)
        Unix_Error("fork error");
    return pid;
}
int Execve(const char *filename, char *const argv[], char *const envp[])
{
    execve(filename, argv, envp);
    Unix_Error("execve error");
    return -1;
}
