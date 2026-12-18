//radix algorithm

#include "push_swap.h"

void	assign_indexes(t_node *stack)
{
	t_node	*cur;
	t_node	*cmp;

	cur = stack;
	while (cur)
	{
		cur->index = 0;
		cmp = stack;
		while (cmp)
		{
			if (cmp->number < cur->number)
				cur->index++;
			cmp = cmp->next;
		}
		cur = cur->next;
	}
}

static int	max_bits(int n)
{
	int	bits;
	int	max;

	bits = 0;
	max = n - 1;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_node **a, t_node **b, t_bench *stats, int bit, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			exec_op(PB, a, b, stats);
		else
			exec_op(RA, a, b, stats);
		i++;
	}
	while (*b)
		exec_op(PA, a, b, stats);
}

void	complex_sort(t_node **stacka, t_node **stackb, t_bench *stats)
{
	int	n;
	int	bits;
	int	bit;

	if (!stacka || !*stacka)
		return ;
	n = size_list(*stacka);
	if (is_sorted(*stacka))
		return ;
	if (n <= 5)
	{
		sort_small_stcack(stacka, stackb, stats, n);
		return ;
	}
	assign_indexes(*stacka);
	bits = max_bits(n);
	bit = 0;
	while (bit < bits)
	{
		radix_pass(stacka, stackb, stats, bit, n);
		bit++;
	}
}
