/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 17:14:38 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/22 21:46:32 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_add_back(t_stack *stack, t_node *new)
{
	if (stack->size == 0)
	{
		stack->top = new;
		stack->bot = new;
	}
	else
	{
		new->prev = stack->bot;
		stack->bot->next = new;
		stack->bot = new;
	}
	stack->size++;
}