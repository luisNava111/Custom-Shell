#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

#include "draw.h"
#include "dispatch.h"
#include "custom.h"

#define DRAW "draw"

int tokenize(char** arr, char* line) {
	const char* delimiter = " \n";
	char* token = strtok(line, delimiter);

	int i = 0;
	while (token != NULL) {
		arr[i] = token;
		i++;
		token = strtok(NULL, delimiter);
	}
	
	arr[i] = NULL;

	return i - 1;
}


int main(int argc, char** argv) {
	char* arr[1024];
	printUsage();

	while (1) {
		char pathBuffer[1024];
		
		if (getcwd(pathBuffer, sizeof(pathBuffer)) == NULL) {
			perror("getcwd failed");
			continue;
		}

		printf("shell@%s: ", pathBuffer);
		fflush(stdout);

		char line_buffer[1024];
	
		fgets(line_buffer, sizeof(line_buffer), stdin);

		if (line_buffer[0] == '\n') {
			printUsage();
			continue;
		}

		int argument_count = tokenize(arr, line_buffer);
		
		int status_d = dispatch(arr, argument_count);
		if (status_d < 0) {
			perror("dispatch failed");
			exit(1);
		} else if (status_d == 1) {
			break;
		}
	}

	return 0;
}
