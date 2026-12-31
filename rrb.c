/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:47:26 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/28 11:33:49 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rrb(t_stack *stack_b, t_data *data)
{
    t_node *tmp;

    if (!stack_b || stack_b->size < 2 || !stack_b->top || !stack_b->bot)
        return ;

    tmp = stack_b->bot;
    stack_b->bot = tmp->prev;
    stack_b->bot->next = NULL;

    tmp->prev = NULL;
    tmp->next = stack_b->top;
    stack_b->top->prev = tmp;
    stack_b->top = tmp;
    if (data)
        data->rrb++;
    write(1, "rrb\n", 4);
}
