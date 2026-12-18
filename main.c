/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:35:58 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/16 18:39:45 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*stack;
	t_node	*stackb;
	int		i;
	t_bench	status;

	if (argc < 2)
		return (0);
	status = (t_bench){0};
	i = flags(argc, argv, &status);
	if (i < 0 || (argc - i) < 2)
		return (0);
	stackb = NULL;
	stack = create_stack((argc - i), (argv + i));
	if (!stack)
		return (0);
	status.disorder = compute_disorder(&stack);
	use_strategies(status.strategy, &stack, &stackb, &status);
	if (status.show_bench > 0)
		print_bench(status);
	clearlist(&stackb);
	clearlist(&stack);
	return (0);
}
