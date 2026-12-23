/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_number.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:12:46 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/23 14:54:10 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	process_number(t_stack *stack, char *str)
{
	long	nmbr;
	t_node	*new_n;

	if (!is_valid_number(str))
		return (0);
	nmbr = ft_atoi(str);
	if (nmbr == INVALID_NUMBER)
		return (0);
	if (has_duplicate(stack, (int)nmbr) == 1)
		return (0);
	new_n = new_node((int)nmbr);
	if (!new_n)
		return (0);
	stack_add_back(stack, new_n);
	return (1);
}
