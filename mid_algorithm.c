//chunk based algorithm

#include "push_swap.h"

static void push_chunks(t_node **stacka, t_node **stackb)
{
    int crange;
    int size;
    int pushed;

    sizes = size_list(stacka);
    range = ((sizes * ft_sqrt(size)) / 10);
    if(range < 1)
        range = 1;
    pushed = 0;
    while(a->size > 0)
    {
        if (a->number[0] <= pushed)
        {
            pb(a, b);
            if(b->size > 1)
                rb(b);
            pushed++;
        }
        else if(a->number[0] <= pushed + range)
        {
            pb(a, b);
            pushed++;
        }
        else
            ra(a);
    }
}
static void	return_from_b(t_stack *a, t_stack *b)
{
	int	pos;
	int	i;

	while (b->size > 0)
	{
		pos = 0;
		i = 1;
		while (i < b->size)
		{
			if (b->values[i] > b->values[pos])
				pos = i;
			i++;
		}
		if (pos <= b->size / 2)
			while (pos-- > 0)
				rb(b);
		else
			while (pos++ < b->size)
				rrb(b);
		pa(a, b);
	}
}

void	chunk_sort(t_stack *a, t_stack *b)
{
	if (a->size < 2 || is_sorted(a))
		return ;
	push_chunks(a, b);
	return_from_b(a, b);
}