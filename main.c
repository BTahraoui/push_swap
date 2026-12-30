/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 10:51:46 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/30 10:52:00 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	stack_cleanup(t_stack *stack1, t_stack *stack2)
{
	stack_clear(stack1);
	stack_clear(stack2);
}

static int	validate_input(int argc, char **argv, t_stack *stack_a,
		t_conf *config)
{
	int	start;

	if (parse_options(argc, argv, config, &start) == 0)
		return (0);
	if (process_args(stack_a, argc, argv, start) == 0)
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_conf	config;

	init_config(&config);
	stack_init(&stack_a);
	stack_init(&stack_b);
	if (validate_input(argc, argv, &stack_a, &config) == 0)
	{
		write(2, "Error\n", 6);
		stack_cleanup(&stack_a, &stack_b);
		return (1);
	}
	stack_cleanup(&stack_a, &stack_b);
	return (0);
}
