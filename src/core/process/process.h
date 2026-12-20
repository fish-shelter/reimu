#ifndef CORE_PROCESS_PROCESS_H
#define CORE_PROCESS_PROCESS_H

#include <sys/types.h>

inline pid_t Fork();
inline int Execve(const char *filename, char *const argv[], char *const envp[]);

#endif
