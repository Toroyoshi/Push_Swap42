/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:18:20 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/07 20:57:09 by viribeir         ###   ########.fr       */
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

void	ft_swap(t_node **stack);
void	ft_swap_ss(t_node **stack_a, t_node **stack_b);
void	ft_push(t_node	**stack1, t_node **stack2);
void	ft_rotate(t_node **stack);
void	ft_rotate_rr(t_node **stack1, t_node **stack2);
void	ft_reverse_rotate(t_node **stack);
void	ft_reverse_rotate_rrr(t_node **stack1, t_node **stack2);
double	compute_disorder(t_node **stack);
t_node	*create_stack(int argc, char **argv);
void	clearlist(t_node **list);

#endif