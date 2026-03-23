#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "../include/character.h"

Character PLAYER = Character();
Character TARGET = Character();

int handle_character_command(Character chr, char *command)
{
	char buffer[50];
	int index;
	int value;

	if (strcmp(command, "set-level") == 0)
	{
		printf("Input new value for character level.\n");
		printf(">> ");
		scanf("%d", &value);

		if (value < 0 || value > 20) printf("Invalid character level.\n");
		
		else set_level(chr, value);

		return 0;
	}

	else if (strcmp(command, "overwrite-stat") == 0)
	{
		printf("Input the stat to overwrite.\n");
		printf(">> ");
		scanf("%s", &buffer);
		//index = get_stat_index(buffer);
		if (index < 0) return 0;

		printf("Input new value for %s stat.\n", buffer);
		printf(">> ");
		scanf("%d", &value);

		if (value < 0) printf("Stat value cannot be negative.\n");

		else 
		{
			//overwrite_stat(chr, index, value);
			//calculate_defences(chr);
		}

		return 0;

	}

	else if (strcmp(command, "overwrite-dc") == 0)
	{
		printf("Input the dc to overwrite.\n");
		printf(">> ");
		scanf("%s", &buffer);
		//index = get_stat_index(buffer);
		if (index < 0) return 0;

		printf("Input new value for %s DC.\n", buffer);
		printf(">> ");
		scanf("%d", &value);

		if (value < 0) printf("Stat value cannot be negative.\n");

		else 
		{
			//overwrite_defence(chr, index, value);
		}

		return 0;
	}

	else if (strcmp(command, "quit") == 0) return -1;

	else
	{
		printf("Invalid character command.\n");
		return 0;
	}
}


int execute_command(char *command)
{
	bool running = true;
	int exit_code;
	char subcommand[50];

	// Update pc stats
	if (strcmp(command, "update-pc") == 0)
	{
		while (running)
		{
			printf("(player) > ");
			scanf("%s", &subcommand);
			exit_code = handle_character_command(PLAYER, subcommand);

			if (exit_code == -1) running = false;
		}

		return 0;
	}

	// Update target stats
	else if (strcmp(command, "update-target") == 0)
	{
		while (running)
		{
			printf("(target) > ");
			scanf("%s", &subcommand);
			exit_code = handle_character_command(TARGET, subcommand);

			if (exit_code == -1) running = false;
		}

		return 0;
	}

	// Plot a spell
	else if (strcmp(command, "plot") == 0)
	{
		printf("Plotting a spell...\n");

		return 0;
	}

	// Quit
	else if (strcmp(command, "quit") == 0) return -1;

	// Default
	else 
	{
		printf("Invalid command.\n");
		return 0;
	}
}

int main()
{
	bool running = true;
	int exit_code;
	char command[50];
	while (running)
	{
		printf(">  ");
		scanf("%s", &command);
		exit_code = execute_command(command);

		if (exit_code == -1) running = false;
	}

	return 0;
}
