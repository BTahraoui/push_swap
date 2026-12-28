/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:37:09 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/28 14:37:09 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*node;

	if (!stack_a || !stack_b || stack_a->size == 0)
		return ;
	node = stack_a->top;
	stack_a->top = node->next;
	if (stack_a->top)
		stack_a->top->prev = NULL;
	else
		stack_a->bot = NULL;
	stack_a->size--;
	node->prev = NULL;
	node->next = stack_b->top;
	if (stack_b->top)
		stack_b->top->prev = node;
	else
		stack_b->bot = node;
	stack_b->top = node;
	stack_b->size++;
}
