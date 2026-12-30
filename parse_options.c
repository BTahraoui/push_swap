/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:08:56 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/30 10:52:56 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
// Parses command-line options and sets the configuration accordingly.
static int	get_strategy(char *arg, t_strategy *strategy)
{
	if (ft_strcmp(arg, "--simple") == 0)
		*strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		*strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		*strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		*strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}
// Sets the strategy in the configuration if it hasn't been set already.

static int	set_strategy(t_conf *config, t_strategy strategy,
		int *strategy_found, int *start)
{
	if (*strategy_found == 1)
		return (0);
	config->strategy = strategy;
	*strategy_found = 1;
	(*start)++;
	return (1);
}
// Parses command-line options and sets the configuration accordingly.

int	parse_options(int argc, char **argv, t_conf *config, int *start)
{
	t_strategy	strategy;
	size_t		i;
	int			strategy_found;

	i = 1;
	*start = 1;
	strategy_found = 0;
	while (i < (size_t)argc)
	{
		if (get_strategy(argv[i], &strategy) == 1)
		{
			if (set_strategy(config, strategy, &strategy_found, start) == 0)
				return (0);
		}
		else if (ft_strcmp(argv[i], "--bench") == 0)
		{
			config->benchmark = 1;
			(*start)++;
		}
		else
			break ;
		i++;
	}
	return (1);
}
