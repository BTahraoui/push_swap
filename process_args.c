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

int	process_args(t_stack *stack, int argc, char **argv)
{
	int i;

	i = 1;
	while (i < argc)
	{
		if (process_number(stack, argv[i]) == 0)
		{
			stack_clear(stack);
			return (0);
		}
		i++;
	}
	return (1);
}