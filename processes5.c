#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
	pid_t pid = fork();

	if (pid < 0) {
		perror("fork failed");
		return 1;
	}

	if (pid == 0) {
		printf("Child PID: %d\n", getpid());
                printf("Child process exiting.\n");
		exit(0); 
				  
	} else {
		printf("Parent sleeping for 20 seconds.\n");
	//	sleep(120); this was done to observe the child becoming a zombie 
				                 
		printf("Parent waking up and waiting for child.\n");
				              
		wait(NULL); 
				              
	}	
	return 0;
}
