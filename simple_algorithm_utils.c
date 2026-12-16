/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm_utils.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:31:13 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/11 18:30:00 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	node_min(t_node *stack)
{
	int		min;

	min = stack->number;
	while (stack)
	{
		if (min > stack->number)
			min = stack->number;
		stack = stack->next;
	}
	return (min);
}

int	index_min(t_node *stack, int min)
{
	int	i;

	i = 0;
	while (stack && stack->number != min)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

int	size_list(t_node *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack = (stack)->next;
		i++;
	}
	return (i);
}

void    set_index(t_node *stack)
{
    t_node  *current;
    t_node  *compare;
    int     rank;

    current = stack;
    while (current)
    {
        rank = 0;
        compare = stack;
        while (compare)
        {
            if (compare->number < current->number)
                rank++;
            compare = compare->next;
        }
        current->index = rank;
        current = current->next;
    }
}