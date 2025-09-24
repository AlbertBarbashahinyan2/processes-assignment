#include <stdio.h>
#include <stdlib.h>

void out1(void)
{
	printf("function1 succeeded!\n");
}

void out2(void)
{
	printf("function2 succeeded!\n");
}

int main()
{
	if (atexit(out1))
	{
		fprintf(stderr, "atexit() failed!\n");
	}

	if (atexit(out2))
	{
		fprintf(stderr, "atexit() failed!\n");
	}

	printf("Hello!\n");

	return 0;
}

