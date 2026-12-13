/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viribeir <viribeir@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:46:25 by viribeir          #+#    #+#             */
/*   Updated: 2026/12/13 16:01:27 by viribeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	isnumber(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j] != '\0')
		{
			if (j == 0 && (argv[i][j] == '-' || argv[i][j] == '+'))
				j++;
			if (ft_isdigit(argv[i][j]) == 1)
				j++;
			else
				return (0);
		}
		if (argv[i][0] == '\0')
			return (0);
		i++;
	}
	return (1);
}

int	repeated_numbers(int argc, char **argv)
{
	int	i;
	int	j;
	int	number1;
	int	number2;

	i = 1;
	while (i < argc)
	{
		j = 1 + i;
		number1 = ft_atoi(argv[i]);
		while (j < argc)
		{
			number2 = ft_atoi(argv[j]);
			if (number1 == number2)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

t_node	*newnode(int content)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->number = content;
	new->next = NULL;
	return (new);
}

void	make_list(int argc, char **argv, t_node **stack)
{
	int		i;
	t_node	*new;
	t_node	*last;

	i = 1;
	while (i < argc)
	{
		new = newnode(ft_atoi(argv[i++]));
		if (!new)
		{
			clearlist(stack);
			return ;
		}
		if (!*stack)
			*stack = new;
		else
		{
			last = *stack;
			while (last->next)
				last = last->next;
			last->next = new;
		}
	}
}

t_node	*create_stack(int argc, char **argv)
{
	t_node	*stack;
	int		i;

	i = 0;
	stack = NULL;
	if (isnumber(argc, argv) == 0)
		i++;
	if (repeated_numbers(argc, argv) == 0)
		i++;
	if (is_int(argc, argv) == 0)
		i++;
	if (i > 0)
	{
		ft_putstr_fd("Error\n", 2);
		return (NULL);
	}
	make_list(argc, argv, &stack);
	if (!stack)
	{
		ft_putstr_fd("Error\n", 2);
		return (NULL);
	}
	return (stack);
}
