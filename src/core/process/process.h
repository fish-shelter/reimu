#ifndef CORE_PROCESS_PROCESS_H
#define CORE_PROCESS_PROCESS_H

#include <sys/types.h>

pid_t Fork(void);
int Execve(const char *filename, char *const argv[], char *const envp[]);

#endif
