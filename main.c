#include "libft/libft.h"
#include "push_swap.h"
#include <stdio.h>

int	strategy_selector(char	*argv)
{
	if (ft_strncmp("--simple", argv, 9) == 0)
		return (1);
	else if (ft_strncmp("--medium", argv, 9) == 0)
		return (2);
	else if (ft_strncmp("--complex", argv, 10) == 0)
		return (3);
	else if (ft_strncmp("--adaptive", argv, 11) == 0)
		return (4);
	return (0);
}

void	use_strategies(int	selector, t_node **stacka, t_node **stackb)
{
	if(selector == 1)
		selection_sort(stacka, stackb);
}

int	main(int argc, char **argv)
{
	t_node	*stack;
	t_node	*stackb;
	t_node	*tmp;
	int		strategy;

	strategy = strategy_selector(argv[1]);
	if (strategy > 0)
	{
		argv[1] = argv[0];
		argv++;
		argc--;
	}
	stackb = NULL;
	stack = create_stack(argc, argv);
	if (!stack)
		return (0);
	use_strategies(strategy, &stack, &stackb);
	tmp = stack; // while e printf test para ver se esta ordenado.
	while (tmp)
	{
		printf("%d\n", tmp->number);
		tmp = tmp->next;
	}
	if (stackb)
		printf("\n%d", stackb->number);
	clearlist(&stackb);
	clearlist(&stack);
	return (0);
}
