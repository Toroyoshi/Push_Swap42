/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_strategies.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:32:31 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/17 17:17:58 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	adaptive_sort(t_node **stacka, t_node **stackb, t_bench *stats)
{
	if ((*stats).disorder < 0.2)
		selection_sort(stacka, stackb, stats);
	else if ((*stats).disorder >= 0.2 && (*stats).disorder < 0.5)
		chunk_sort(stacka, stackb, stats);
	else
		complex_sort(stacka, stackb, stats);
}

void	use_strategies(int s, t_node **stacka, t_node **stackb, t_bench *a)
{
	if (s == 1)
		selection_sort(stacka, stackb, a);
	else if (s == 2)
		chunk_sort(stacka, stackb, a);
	else if (s == 3)
		complex_sort(stacka, stackb, a);
	else
		adaptive_sort(stacka, stackb, a);
}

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
		tmp2 = tmp2->next;
	}
	if (mistakes == 0)
		return (0);
	return (mistakes / total_pairs);
}
