#ifndef _CORE_ERROR_UNIX_ERROR_H_
#define _CORE_ERROR_UNIX_ERROR_H_

#include <stdio.h>
#include <string.h>
#include <errno.h>

inline void Unix_Error(char *msg);

inline void Unix_Error(char *msg)
{
    fprintf(stderr, "%s: %s", msg, strerror(errno));
}

#endif
