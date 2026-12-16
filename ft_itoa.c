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
	long digits;
	long isnegative;
	long nbrlong;
	long count;
	
	count = 0;
	digits = 1;
	nbrlong = (long)nbr;
	isnegative = 0;
	if (nbrlong < 0)
	{
		isnegative = 1;
		nbrlong = -nbrlong;
	}
	while (nbrlong / digits > 9)
	{
		digits = digits * 10;
		count++;
	}
	n = malloc(count + isnegative + 1);
	if (isnegative == 1)
		*n = '-';
	while (nbrlong > 9)
	{
		ft_itoa(nbr / 10);
		*n = nbr % 10;
		n++;
		nbrlong = nbrlong / 10;
	}
	*n++ = '\0';
	return (n);
}

int main(void)
{
	printf("%s", ft_itoa(-32834));
}