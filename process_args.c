/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_args.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:55:37 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/23 15:14:41 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split(char **split_args)
{
	size_t	i;

	if (!split_args)
    	return;
	i = 0;
	while (split_args[i])
	{
		free(split_args[i]);
		i++;
	}
	free(split_args);
}
int	process_split_args(t_stack *stack, char **split_args)
{
	size_t i;

	i = 0;
	while (split_args[i])
	{
		if (process_number(stack, split_args[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	process_args(t_stack *stack, int argc, char **argv)
{
	size_t i;
	char **split_args;

	if (argc == 1)
		return (1);
	i = 1;
	while (i < argc)
	{
		split_args = ft_split(argv[i], ' ');
		if (!split_args)
		{
			stack_clear (stack);
			return (0);
		}
		if (process_split_args(stack, split_args) == 0)
		{
			free_split(split_args);
			stack_clear(stack);
			return (0);
		}
		free_split(split_args);
		i++;
	}
	return (1);
}
