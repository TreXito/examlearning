/*
Assignment name  : max
Expected files   : max.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following function:

int		max(int* tab, unsigned int len);

The first parameter is an array of int, the second is the number of elements in
the array.

The function returns the largest number found in the array.

If the array is empty, the function returns 0.
*/

#include <stdio.h>

int		max(int* tab, unsigned int len)
{
	int biggest;
	int i;

	biggest = 0;
	i = 0;
	while (len >= i)
	{
		if (tab[i] > biggest)
			biggest = tab[i];
		i++;
	}
	return (biggest);
}

int main(void)
{
	int	banana[8] = {35, 23, 13, 74, 134, 5346734, 23532, 2147483646};

	printf("%i", max(banana, 8));

}