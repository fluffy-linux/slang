/* Commands run by the shell: a library of its own, libslang-shell.so, that
 * _pSLshell_function in slsignal.c opens.
 */
/*
This file is part of the S-Lang Library.

The S-Lang Library is free software; you can redistribute it and/or
modify it under the terms of the GNU General Public License as
published by the Free Software Foundation; either version 2 of the
License, or (at your option) any later version.
*/

#include <paths.h>
#include <stdio.h>
#include <unistd.h>

/* The child's part of system(): returns only if there is no shell. */
void slshell_exec (const char *cmd)
{
   execl (_PATH_BSHELL, "sh", "-c", cmd, (char *)NULL);
}

FILE *slshell_popen (const char *cmd, const char *mode)
{
   return popen (cmd, mode);
}
