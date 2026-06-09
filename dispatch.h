#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

/* 
 *	Dispatch(char** command, int argument_count)
 *	
 *	This function handles the execution of each command passed to it, built-in or external.
 *
 *	Returns:
 *	-1 on failure
 *	0 on success
 *	1 for exit shell
 *
 */
int dispatch(char** command, int argc); 
