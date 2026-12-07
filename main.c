#include "libft/libft.h"
#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_node	*stack;
	//t_node	*stackb;
	t_node	*tmp;

	//stackb = NULL;
	stack = create_stack(argc, argv);
	if (!stack)
		return (0);
	ft_reverse_rotate(&stack);
	tmp = stack;
	while (tmp)
	{
		printf("%d\n", tmp->number);
		tmp = tmp->next;
	}
	//printf("\n%d", stackb->number);
	//clearlist(&stackb);
	clearlist(&stack);
	return (0);
}