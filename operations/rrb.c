/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:37:09 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/28 14:37:09 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrb(t_stack *stack_b)
{
	t_node	*node;

	if (!stack_b || stack_b->size < 2)
		return ;
	node = stack_b->bot;
	stack_b->bot = node->prev;
	stack_b->bot->next = NULL;
	node->prev = NULL;
	node->next = stack_b->top;
	stack_b->top->prev = node;
	stack_b->top = node;
}
