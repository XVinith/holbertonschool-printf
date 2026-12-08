#include "main.h"

/**
 * var_detect - detecte variables
 * @c: char
 *
 * Return: 0 or 1
 */
int var_detect(char c)
{
	int i;
	char *ident = "dicspux";

	for (i = 0; ident[i]; i++)
	{
		if (ident[i] == c)
			return (1);
	}

	return (0);
}
