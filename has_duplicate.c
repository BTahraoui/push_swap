/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_duplicate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:46:45 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/25 15:40:50 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicate(t_stack *stack, int value)
{
	t_node	*curr;

	if (!stack)
		return (0);
	curr = stack->top;
	while (curr)
	{
		if (curr->data == value)
			return (1);
		curr = curr->next;
	}
	return (0);
}
