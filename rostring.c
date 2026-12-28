/*
Assignment name  : rostring
Expected files   : rostring.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string and displays this string after rotating it
one word to the left.

Thus, the first word becomes the last, and others stay in the same order.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

Words will be separated by only one space in the output.

If there's less than one argument, the program displays \n.

Example:

$>./rostring "abc   " | cat -e
abc$
$>
$>./rostring "Que la      lumiere soit et la lumiere fut"
la lumiere soit et la lumiere fut Que
$>
$>./rostring "     AkjhZ zLKIJz , 23y"
zLKIJz , 23y AkjhZ
$>
$>./rostring "first" "2" "11000000"
first
$>
$>./rostring | cat -e
$
$>
*/

#include <stdlib.h>
#include <unistd.h>

int skipSpaces(int i, char *argv1);

int main (int argc, char **argv)
{
	char *front;
	static int i;
	int size;

	size = 0;

	if (!argv[1])
	{
		write(1, "\n", 1);
		return 0;
	}
	while (argv[1][i] && (argv[1][i] == 32 || argv[1][i] == ','))
		i++;
	while (argv[1][i + size] != 32 && argv[1][i + size] != ',' && argv[1][i + size])
		size++;

	front = malloc(size + 1);
	front[size] = '\0';
	if (front  == NULL)
		return (0);
	while (argv[1][i] != 32 && argv[1][i] != ',' && argv[1][i])
	{
		front[i] = argv[1][i];
		//write(1, argv[1][i], 1);
		i++;
	}
	while (argv[1][i])
	{
		if (argv[1][i] == 32 || argv[1][i] == ',')
			i = skipSpaces(i, argv[1]);
		else
		{
			write(1, &argv[1][i], 1);
			i++;
		}
	}
	if (*front)
		write(1, " ", 1);
	while (*front)
	{
		write(1, &*front, 1);
		front++;
	}
	write(1, "\n", 1);

}

int skipSpaces(int i, char *argv1)
{
	if ((argv1[i] == 32 || argv1[i] == ',') && argv1[i])
		{
			write(1, &argv1[i], 1);
			i++;
		}
	while ((argv1[i] == 32 || argv1[i] == ',') && argv1[i])
		i++;
	return (i);
}