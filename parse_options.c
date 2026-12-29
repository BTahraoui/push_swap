/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:08:56 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/29 10:51:55 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_strategy_option(char *arg, t_conf *config)
{
	if (ft_strcmp(arg, "--simple") == 0)
		config->strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		config->strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		config->strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		config->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

int	parse_options(int argc, char **argv, t_conf *config, int *start)
{
	size_t	i;

	i = 1;
	*start = 1;
	while (i < (size_t)argc)
	{
		if (is_strategy_option(argv[i], config) == 1)
			(*start)++;
		else if (ft_strcmp(argv[i], "--bench") == 0)
		{
			config->benchmark = 1;
			(*start)++;
		}
        else
            break;
		i++;
	}
	return (1);
}
