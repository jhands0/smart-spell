#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>


void execute_command(char *command)
{
	// Update pc stats
	if (strcmp(command, "update-character") == 0)
	{
		printf("Updating character...\n");
	}

	// Update target stats
	else if (strcmp(command, "update-target") == 0)
	{
		printf("Updating target...\n");
	}

	// Plot a spell
	else if (strcmp(command, "plot") == 0)
	{
		printf("Plotting a spell...\n");
	}

	// Quit
	else if (strcmp(command, "quit") == 0)
	{
		exit(0);
	}

	// Default
	else 
	{
		printf("Invalid command.\n");
	}
}

int main()
{
	

	bool running = true;
	char command[50];
	while (running)
	{
		printf(">  ");
		scanf("%s", &command);
		execute_command(command);
	}

	return 0;
}
