/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:37:09 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/28 14:37:09 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rb(t_stack *stack_b)
{
	t_node	*node;

	if (!stack_b || stack_b->size < 2)
		return ;
	node = stack_b->top;
	stack_b->top = node->next;
	stack_b->top->prev = NULL;
	node->prev = stack_b->bot;
	node->next = NULL;
	stack_b->bot->next = node;
	stack_b->bot = node;
}
