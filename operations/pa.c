/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:37:09 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/28 14:37:09 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*node;

	if (!stack_a || !stack_b || stack_b->size == 0)
		return ;
	node = stack_b->top;
	stack_b->top = node->next;
	if (stack_b->top)
		stack_b->top->prev = NULL;
	else
		stack_b->bot = NULL;
	stack_b->size--;
	node->prev = NULL;
	node->next = stack_a->top;
	if (stack_a->top)
		stack_a->top->prev = node;
	else
		stack_a->bot = node;
	stack_a->top = node;
	stack_a->size++;
}
