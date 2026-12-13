/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:05:54 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/13 18:39:56 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_bench(char *argv)
{
	if (ft_strncmp("--bench", argv, 8) == 0)
		return (1);
	return (0);
}

int	flags(int argc, char **argv, t_bench *status)
{
	int	i;

	i = 1;
	while (argc > i)
	{
		if (is_bench(argv[i]))
			(*status).show_bench = 1;
		else if (strategy_selector(argv[i]) > 0)
			(*status).strategy = strategy_selector(argv[i]);
		else
			break ;
		i++;
	}
	return (i - 1);
}
