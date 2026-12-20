#include <stdio.h>
#include <string.h>
#include <errno.h>

#include "unix_error.h"

inline void Unix_Error(char *msg)
{
    fprintf(stderr, "%s: %s", msg, strerror(errno));
}
