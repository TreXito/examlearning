#include "ft_list.h"

int cmp(void *data, void *ref_data)
{
	return(strcmp(data, ref_data));
}

int main(void)
{
	t_list **test;
	int i;

	i = 0;

	while (i != 4)
	{
		if (i < 3)
			(*test)->data = "a";
		else 
			(*test)->data = "b";
		(*test) = (*test)->next;  
	}

}