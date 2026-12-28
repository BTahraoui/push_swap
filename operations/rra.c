/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:37:09 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/28 14:37:09 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *stack_a)
{
	t_node	*node;

	if (!stack_a || stack_a->size < 2)
		return ;
	node = stack_a->bot;
	stack_a->bot = node->prev;
	stack_a->bot->next = NULL;
	node->prev = NULL;
	node->next = stack_a->top;
	stack_a->top->prev = node;
	stack_a->top = node;
}
