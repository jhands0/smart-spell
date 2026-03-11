#include <stdio.h>
#include <stdbool.h>

int main()
{
	bool running = true;
	char command[50];
	while (running)
	{
		printf(">  ");
		scanf("%s", &command);
		printf("%s\n", command);
	}

	return 0;
}
