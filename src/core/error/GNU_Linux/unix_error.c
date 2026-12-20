#include <stdio.h>
#include <string.h>
#include <errno.h>

#include "core/error/unix_error.h"

void Unix_Error(const char *msg)
{
    fprintf(stderr, "%s: %s\n", msg, strerror(errno));
}
