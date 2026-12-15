/*
Assignment name  : ft_itoa
Expected files   : ft_itoa.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes an int and converts it to a null-terminated string.
The function returns the result in a char array that you must allocate.

Your function must be declared as follows:

char	*ft_itoa(int nbr);
*/

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

char	*ft_itoa(int nbr)
{
	char *n;
	int i;
	int negative;
	int div;

	negative = 0;
	i = 1;
	div = 1;

	while (nbr / div > 9 || nbr / div < -9)
	{
		div *= 10;
		i++;
	}
	if (nbr < 0)
		negative = 1;
	printf("%i", i);
	//n = malloc(i);

	//if (nbr < 0) negative = 1;
}

int main(void)
{
	ft_itoa(-32834);
}