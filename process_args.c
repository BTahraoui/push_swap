/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_args.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:55:37 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/30 10:55:53 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Return 0 on failure, 1 on success. */
/*function to check if the argument is empty*/
static int	is_valid_arg(char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] && str[i] == ' ')
		i++;
	if (str[i] == '\0')
		return (0);
	return (1);
}
/*function to free the split arguments array*/

static void	free_split(char **split_args)
{
	size_t	i;

	if (!split_args)
		return ;
	i = 0;
	while (split_args[i])
	{
		free(split_args[i]);
		i++;
	}
	free(split_args);
}
/*function to process the split arguments and add them to the stack*/

static int	process_split_args(t_stack *stack, char **split_args)
{
	size_t	i;

	i = 0;
	while (split_args[i])
	{
		if (process_number(stack, split_args[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}
/*function to process a single argument,
split it into numbers,and add them to the stack*/

static int	process_single_arg(t_stack *stack, char *arg)
{
	char	**split_args;

	if (!arg || is_valid_arg(arg) == 0)
		return (0);
	split_args = ft_split(arg, ' ');
	if (!split_args)
		return (0);
	if (process_split_args(stack, split_args) == 0)
	{
		free_split(split_args);
		return (0);
	}
	free_split(split_args);
	return (1);
}
/* func	tion to process all the arguments passed
 to the program and add them to the stack*/

int	process_args(t_stack *stack, int argc, char **argv, int start)
{
	size_t	i;

	if (argc == 1)
		return (1);
	i = (size_t)start;
	while (i < (size_t)argc)
	{
		if (process_single_arg(stack, argv[i]) == 0)
		{
			stack_clear(stack);
			return (0);
		}
		i++;
	}
	return (1);
}
