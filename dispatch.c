#include "dispatch.h"
#include "draw.h"
#include "custom.h"

int dispatch(char** arr, int argc) {
	int retval = 0;

	if (strcmp(arr[0], "exit") == 0) {	
		retval = 1;
		if (argc > 0) {
			printf("'exit' takes zero arguments.\n");
			retval = 0;
		}
	} else if (strcmp(arr[0], "cd") == 0) {
		if (argc == 0 || argc > 1) {
			printf("%s\n", "Invalid number of arguemnts to cd.");
		} else {
			int status = chdir(arr[1]);
			if (status != 0) {
				perror("chdir call failed");
				exit(1);	
			}
		}		
	} else if (strcmp(arr[0], "love") == 0) {
		printLove();
	} else if (strcmp(arr[0], "usage") == 0) {
		printUsage();
	} else if (strcmp(arr[0], "ls") == 0) {
		int pid = fork();
		if (pid == 0) {
			execlp("ls", "ls", arr[1], (char*) NULL);
			perror("ls failed");
			exit(1);
		}

		int status;
		if (pid > 0) {
			waitpid(pid, &status, 0);
		}

	} else if (strcmp(arr[0], "sleep") == 0) {
		int pid = fork();
		if (pid == 0) {
			execlp("sleep", "sleep", arr[1], (char*) NULL);
			perror("sleep failed");
			exit(1);
		}
		int status;
		if (pid > 0) {
			waitpid(pid, &status, 0);
		}
	
	} else if (strcmp(arr[0], "echo") == 0) {
		int pid = fork();
		if (pid == 0) {
			execvp(arr[0], arr);
			perror("echo failed");
			exit(1);
		}
		int status;
		if (pid > 0) {
			waitpid(pid, &status, 0);
		}
	
	} else if (strcmp(arr[0], "draw") == 0) {
		if (argc == 0 || argc > 3) {
			printf("%s\n", "invalid number of arguments.");
		} else {
			draw(arr[1], arr[2][0]);
		}	
	} else {
		printf("%s", "unknown command\n");
	}

	return retval;
}
