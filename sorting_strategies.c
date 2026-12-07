#include "push_swap.h"
#include <stdio.h>

double	compute_disorder(t_node **stack)
{
	double		mistakes;
	double		total_pairs;
	t_node		*tmp;
	t_node		*tmp2;

	mistakes = 0;
	total_pairs = 0;
	tmp2 = (*stack);
	while (tmp2->next != NULL)
	{
		tmp = tmp2->next;
		while (tmp != NULL)
		{
			total_pairs++;
			if (tmp2->number > tmp->number)
				mistakes++;
			tmp = tmp->next;
		}
		tmp2= tmp2->next;
	}
	printf("%f\n%f\n", mistakes, total_pairs);
	if (total_pairs == 0 || mistakes == 0)
		return (0);
	return (mistakes / total_pairs);
}