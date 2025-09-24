#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int pid1, pid2, status1, status2;

    pid1 = fork();

    if(pid1 == 0){
	    printf("child process 1: pid = %d\n", getpid());
	    exit(11);
    }

    pid2 = fork();

    if(pid2 == 0){
	    sleep(3);
	    printf("child process 2: pid = %d\n", getpid());
            exit(22);
    }
    else{
	printf("parent process: pid = %d\n", getpid());
	waitpid(pid1, &status1, 0);
    	if(WIFEXITED(status1))
		printf("child process 1 exited with status: %d\n", WEXITSTATUS(status1));
	else
		printf("child process 1 did not exit normally");
	waitpid(pid2, &status2, 0);
	if(WIFEXITED(status2))
		printf("child process 2 exited with status: %d\n", WEXITSTATUS(status2));
	else
		printf("child process 2 did not exit normally");
    }

    wait(NULL);

    return 0;
}
