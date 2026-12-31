/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:04:07 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/28 11:34:13 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ra(t_stack *stack_a, t_data *data)
{
    t_node *tmp ;

    if (!stack_a || !stack_a->top || !stack_a->top->next)
        return ;
    tmp = stack_a->top;
    stack_a->top = tmp->next;
    stack_a->top->prev = NULL;
    tmp->prev = stack_a->bot;
    stack_a->bot->next = tmp;
    stack_a->bot = tmp;
    tmp->next = NULL;
    if (data)
        data->ra++;
    write(1, "ra\n", 3);
}
