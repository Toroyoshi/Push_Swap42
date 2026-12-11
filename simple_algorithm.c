/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:23:14 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/11 18:31:48 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_node *stack)
{
	while (stack->next)
	{
		if (stack->number > stack->next->number)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	sort_number(t_node **stacka, t_node **stackb)
{
	int	index;
	int	size;

	index = index_min(*stacka, node_min(*stacka));
	size = size_list(*stacka);
	if (size / 2 > index)
	{
		while (index > 0)
		{
			exec_op(RA, stacka, stackb);
			index--;
		}
	}
	else
	{
		while (index != size)
		{
			exec_op(RRA, stacka, stackb);
			index++;
		}
	}
	if (is_sorted(*stacka) == 1)
		return ;
	exec_op(PB, stacka, stackb);
}

void	sort_three(t_node **stack)
{
	int	f;
	int	s;
	int	t;

	f = (*stack)->number;
	s = (*stack)->next->number;
	t = (*stack)->next->next->number;
	if (f > s && s < t && f < t)
		exec_op(SA, stack, NULL);
	else if (f < s && s > t && f < t)
	{
		exec_op(RRA, stack, NULL);
		exec_op(SA, stack, NULL);
	}
	else if (f < s && s > t && f > t)
		exec_op(RRA, stack, NULL);
	else if (f > s && s < t && f > t)
		exec_op(RA, stack, NULL);
	else if (f > s && s > t)
	{
		exec_op(SA, stack, NULL);
		exec_op(RRA, stack, NULL);
	}
}

void	selection_sort(t_node **stacka, t_node **stackb)
{
	while (is_sorted(*stacka) != 1)
	{
		if (size_list(*stacka) == 3)
		{
			sort_three(stacka);
			break ;
		}
		sort_number(stacka, stackb);
	}
	while (*stackb)
		exec_op(PA, stacka, stackb);
}
