/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_clear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 21:52:53 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/25 15:40:17 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_clear(t_stack *stack)
{
	t_node	*tempo;

	while (stack->top != NULL)
	{
		tempo = stack->top->next;
		free(stack->top);
		stack->top = tempo;
	}
	stack->bot = NULL;
	stack->size = 0;
}
