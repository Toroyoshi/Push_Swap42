/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:33:16 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/18 18:48:21 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_node **stack, t_bench *stats)
{
	int	f;
	int	s;
	int	t;

	f = (*stack)->number;
	s = (*stack)->next->number;
	t = (*stack)->next->next->number;
	if (f > s && s < t && f < t)
		exec_op(SA, stack, NULL, stats);
	else if (f < s && s > t && f < t)
	{
		exec_op(RRA, stack, NULL, stats);
		exec_op(SA, stack, NULL, stats);
	}
	else if (f < s && s > t && f > t)
		exec_op(RRA, stack, NULL, stats);
	else if (f > s && s < t && f > t)
		exec_op(RA, stack, NULL, stats);
	else if (f > s && s > t)
	{
		exec_op(SA, stack, NULL, stats);
		exec_op(RRA, stack, NULL, stats);
	}
}

void	sort_four(t_node **a, t_node **b, t_bench *stats)
{
	sort_number(a, b, stats);
	sort_three(a, stats);
	exec_op(PA, a, b, stats);
}

void	sort_five(t_node **a, t_node **b, t_bench *stats)
{
	sort_number(a, b, stats);
	sort_number(a, b, stats);
	sort_three(a, stats);
	exec_op(PA, a, b, stats);
	exec_op(PA, a, b, stats);
}

void	sort_small_stcack(t_node **a, t_node **b, t_bench *stats, int n)
{
	if (n == 2)
	{
		if ((*a)->number > (*a)->next->number)
			exec_op(SA, a, b, stats);
	}
	else if (n == 3)
		sort_three(a, stats);
	else if (n == 4)
		sort_four(a, b, stats);
	else
		sort_five(a, b, stats);
}
