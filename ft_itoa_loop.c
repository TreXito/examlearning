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
#include <stdio.h>

char	*ft_itoa(int nbr)
{
	int isneg;
	int i;
	char *n;
	long nbrdouble;
	int charcount;
	long div;

	div = 1;
	charcount = 1;
	isneg = 0;
	i = 0;
	nbrdouble = (double)nbr;

	if (nbrdouble < 0)
	{
		nbrdouble = -nbrdouble;
		isneg = 1;
	}
	if (nbrdouble == 0)
	{
		n = malloc(2);
		n = "0";
		return (n);
	}
	while (nbrdouble / div > 9)
	{
		div = div * 10;
		charcount++;
	}
	n = malloc(charcount + isneg + 1);
	n[charcount + isneg + 1] = '\0';

	if (isneg == 1)
		n[0] = '-';
	while (nbrdouble > 9)
	{
		n[charcount + isneg - 1] = nbrdouble % 10 + '0';
		charcount--;
		nbrdouble = nbrdouble / 10;
	}
	n[charcount + isneg - 1] = nbrdouble % 10 + '0';
	return (n);
}

int main(void)
{
	char *v;

	v = ft_itoa(-34344);

	printf("%s", ft_itoa(-2147483648));
	/*printf("%c", v[0]);
	printf("%c", v[1]);
	printf("%c", v[2]);
	printf("%c", v[3]);
	printf("%c", v[4]);
	printf("%c", v[5]);
	printf("%c", v[6]);*/

	
	
}