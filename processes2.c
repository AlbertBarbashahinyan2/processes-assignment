#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int pid1, pid2, status;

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
	waitpid(pid1, &status, 0);
    	printf("parent process: pid = %d\nchild process 1 exited with status: %d\n", getpid(), WEXITSTATUS(status));
    }

    wait(NULL);
    return 0;
}
