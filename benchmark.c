/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:56:01 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/13 18:39:34 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_strategy(t_bench stats)
{
	ft_putstr_fd("[bench] strategy:  ", 2);
	if (stats.strategy == 1)
		ft_putstr_fd("simple / O(n^2)\n", 2);
	else if (stats.strategy == 2)
		ft_putstr_fd("medium / O(n√n)\n", 2);
	else if (stats.strategy == 3)
		ft_putstr_fd("complex / O(n log n)\n", 2);
	else if (stats.strategy == 4)
	{
		ft_putstr_fd("adaptive / ", 2);
		if (stats.disorder < 0.2)
			ft_putstr_fd("O(n^2)\n", 2);
		else if (stats.disorder >= 0.2 && stats.disorder < 0.5)
			ft_putstr_fd("O(n√n)\n", 2);
		else
			ft_putstr_fd("O(n log n)\n", 2);
	}
}

void	print_total(t_bench stats)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total += stats.cont_op[i];
		i++;
	}
	ft_putstr_fd("[bench] total_ops:  ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
}

void	types_ops(int op)
{
	if (op == SA)
		ft_putstr_fd("sa:  ", 2);
	else if (op == SB)
		ft_putstr_fd("  sb:  ", 2);
	else if (op == SS)
		ft_putstr_fd("  ss:  ", 2);
	else if (op == PA)
		ft_putstr_fd("  pa:  ", 2);
	else if (op == PB)
		ft_putstr_fd("  pb:  ", 2);
	else if (op == RA)
		ft_putstr_fd("ra:  ", 2);
	else if (op == RB)
		ft_putstr_fd("  rb:  ", 2);
	else if (op == RR)
		ft_putstr_fd("  rr:  ", 2);
	else if (op == RRA)
		ft_putstr_fd("  rra:  ", 2);
	else if (op == RRB)
		ft_putstr_fd("  rrb:  ", 2);
	else if (op == RRR)
		ft_putstr_fd("  rrr:  ", 2);
}

void	print_ops(t_bench stats)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		if (i == 0 || i == 5)
			ft_putstr_fd("[bench] ", 2);
		types_ops(i);
		ft_putnbr_fd(stats.cont_op[i], 2);
		if (i == 4)
			ft_putchar_fd('\n', 2);
		i++;
	}
}

void	print_bench(t_bench stats)
{
	long	tmp;

	tmp = stats.disorder * 10000;
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd((tmp / 100), 2);
	ft_putstr_fd(".", 2);
	if (tmp % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd((tmp % 100), 2);
	ft_putstr_fd("%\n", 2); //b.o aqui?
	print_strategy(stats);
	print_total(stats);
	print_ops(stats);
}
