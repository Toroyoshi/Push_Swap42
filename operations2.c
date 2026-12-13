/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:03:47 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/12 17:03:23 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ss(t_node **stack_a, t_node **stack_b)
{
	swap(stack_a);
	swap(stack_b);
}

void	rrr(t_node **stack1, t_node **stack2)
{
	reverse_rotate(stack1);
	reverse_rotate(stack2);
}

void	rr(t_node **stack1, t_node **stack2)
{
	rotate(stack1);
	rotate(stack2);
}

void	print_op(int op)
{
	if (op == SA)
		ft_putstr_fd("sa\n", 1);
	else if (op == SB)
		ft_putstr_fd("sb\n", 1);
	else if (op == SS)
		ft_putstr_fd("ss\n", 1);
	else if (op == PA)
		ft_putstr_fd("pa\n", 1);
	else if (op == PB)
		ft_putstr_fd("pb\n", 1);
	else if (op == RA)
		ft_putstr_fd("ra\n", 1);
	else if (op == RB)
		ft_putstr_fd("rb\n", 1);
	else if (op == RR)
		ft_putstr_fd("rr\n", 1);
	else if (op == RRA)
		ft_putstr_fd("rra\n", 1);
	else if (op == RRB)
		ft_putstr_fd("rrb\n", 1);
	else if (op == RRR)
		ft_putstr_fd("rrr\n", 1);
}

void	exec_op(int op, t_node **stacka, t_node **stackb, t_bench *status)
{
	if (op == SA)
		swap(stacka);
	else if (op == SB)
		swap(stackb);
	else if (op == SS)
		ss(stacka, stackb);
	else if (op == PA)
		push(stackb, stacka);
	else if (op == PB)
		push(stacka, stackb);
	else if (op == RA)
		rotate(stacka);
	else if (op == RB)
		rotate(stackb);
	else if (op == RR)
		rr(stackb, stacka);
	else if (op == RRA)
		reverse_rotate(stacka);
	else if (op == RRB)
		reverse_rotate(stackb);
	else if (op == RRR)
		rrr(stacka, stackb);
	print_op(op);
	status->cont_op[op]++;
}
