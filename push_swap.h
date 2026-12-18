/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:18:20 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/18 18:50:53 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <unistd.h>

typedef struct s_node
{
	int				number;
	int				index;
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
	RRR,
	OPS
};

typedef struct s_bench
{
	int		show_bench;
	double	disorder;
	int		strategy;
	int		cont_op[OPS];
}				t_bench;

void	swap(t_node **stack);
void	ss(t_node **stack_a, t_node **stack_b);
void	push(t_node	**stack1, t_node **stack2);
void	rotate(t_node **stack);
void	rr(t_node **stack1, t_node **stack2);
void	reverse_rotate(t_node **stack);
void	rrr(t_node **stack1, t_node **stack2);
void	selection_sort(t_node **stacka, t_node **stackb, t_bench *stats);
double	compute_disorder(t_node **stack);
t_node	*create_stack(int argc, char **argv);
void	clearlist(t_node **list);
int		int_range(const char *nptr);
int		is_int(int argc, char **argv);
void	exec_op(int op, t_node **stacka, t_node **stackb, t_bench *status);
int		node_min(t_node *stack);
int		index_min(t_node *stack, int min);
int		size_list(t_node *stack);
int		strategy_selector(char	*argv);
void	use_strategies(int s, t_node **stacka, t_node **stackb, t_bench *a);
int		is_bench(char *argv);
int		flags(int argc, char **argv, t_bench *status);
void	print_bench(t_bench stats);
void	chunk_sort(t_node **stacka, t_node **stackb, t_bench *stats);
int		is_sorted(t_node *stack);
int		ft_sqrt(int n);
void	set_index(t_node *stack);
void	complex_sort(t_node **stacka, t_node **stackb, t_bench *stats);
void	sort_three(t_node **stack, t_bench *stats);
int		index_min(t_node *stack, int min);
void	sort_number(t_node **stacka, t_node **stackb, t_bench *stats);
void	sort_small_stcack(t_node **a, t_node **b, t_bench *stats, int n);

#endif