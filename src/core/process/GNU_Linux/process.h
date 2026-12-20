#ifndef _CORE_PROCESS_PROCESS_H_
#ifndef _CORE_PROCESS_PROCESS_H_

#include <unistd.h>
#include <sys/types.h>

#include "core/error/GNU_Linux/unix_error.h"

inline pid_t Fork();
inline int Execve(const char *filename, const char *argv[], const char *envp[]);

inline pid_t Fork()
{
    pid_t pid;

    if ((pid = fork()) == -1)
        Unix_Error("fork error");
    return pid;
}
inline int Execve(const char *filename, const char *argv[], const char *envp[])
{
    execve(filename, argv, envp);
    Unix_Error("execve error");
    return -1;
}

#endif
