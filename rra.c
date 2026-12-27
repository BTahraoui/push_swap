/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:38:02 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/27 15:50:30 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rra(t_stack *stack_a)
{
    t_node *tmp;

    if (!stack_a || stack_a->size < 2)
        return ;

    tmp = stack_a->bot;
    stack_a->bot = tmp->prev;
    stack_a->bot->next = NULL;

    tmp->prev = NULL;
    tmp->next = stack_a->top;
    stack_a->top->prev = tmp;
    stack_a->top = tmp;
}