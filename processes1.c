#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int res;

    res = fork();

    if(res == 0){
	    printf("child process: pid = %d\n", getpid());
	    exit(0);
    }
    else
    	printf("parent process: pid = %d\n", getpid());

    return 0;
}
