/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:27:59 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/11 18:28:23 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	push(t_node	**stack1, t_node **stack2)
{
	t_node	*first1;

	if (!stack1 || !*stack1)
		return ;
	first1 = *stack1;
	*stack1 = (*stack1)->next;
	first1->next = *stack2;
	*stack2 = first1;
}

void	rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = first;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	reverse_rotate(t_node **stack)
{
	t_node	*last;
	t_node	*prevlast;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	prevlast = NULL;
	while (last->next)
	{
		prevlast = last;
		last = last->next;
	}
	prevlast->next = NULL;
	last->next = *stack;
	*stack = last;
}
