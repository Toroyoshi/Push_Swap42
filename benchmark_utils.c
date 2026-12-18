/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:05:54 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/15 19:33:56 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_bench(char *argv)
{
	if (ft_strncmp("--bench", argv, 8) == 0)
		return (1);
	return (0);
}

int	repeat_flags(int i, int bench, int strategy)
{
	if (bench > 1 || strategy > 1)
	{
		ft_putstr_fd("Error\n", 2);
		return (-1);
	}
	return (i);
}

int	flags(int argc, char **argv, t_bench *status)
{
	int	i;
	int	count_bench;
	int	count_strategy;

	i = 1;
	count_bench = 0;
	count_strategy = 0;
	while (argc > i)
	{
		if (is_bench(argv[i]))
		{
			(*status).show_bench = 1;
			count_bench++;
		}
		else if (strategy_selector(argv[i]) > 0)
		{
			(*status).strategy = strategy_selector(argv[i]);
			count_strategy++;
		}
		else
			break ;
		i++;
	}
	i = repeat_flags(i, count_bench, count_strategy);
	return (i - 1);
}
