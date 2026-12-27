/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:47:26 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/27 15:50:55 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rra(t_stack *stack_b)
{
    t_node *tmp;

    if (!stack_b || stack_b->size < 2)
        return ;

    tmp = stack_b->bot;
    stack_b->bot = tmp->prev;
    stack_b->bot->next = NULL;

    tmp->prev = NULL;
    tmp->next = stack_b->top;
    stack_b->top->prev = tmp;
    stack_b->top = tmp;
}