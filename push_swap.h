/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:18:20 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/11 17:35:10 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

typedef struct s_node
{
	int				number;
	struct s_node	*next;
}				t_node;

enum	e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
};

void	swap(t_node **stack);
void	ss(t_node **stack_a, t_node **stack_b);
void	push(t_node	**stack1, t_node **stack2);
void	rotate(t_node **stack);
void	rr(t_node **stack1, t_node **stack2);
void	reverse_rotate(t_node **stack);
void	rrr(t_node **stack1, t_node **stack2);
void	selection_sort(t_node **stacka, t_node **stackb);
double	compute_disorder(t_node **stack);
t_node	*create_stack(int argc, char **argv);
void	clearlist(t_node **list);
int		int_range(const char *nptr);
int		is_int(int argc, char **argv);
void	exec_op(int op, t_node **stacka, t_node **stackb);
int		node_min(t_node *stack);
int		index_min(t_node *stack, int min);
int		size_list(t_node *stack);

#endif