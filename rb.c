/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:24:06 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/28 11:34:05 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rb(t_stack *stack_b, t_data *data)
{
    t_node *tmp ;
    
    if (!stack_b || !stack_b->top || !stack_b->top->next)
        return ;
    tmp = stack_b->top;
    stack_b->top = tmp->next;
    stack_b->top->prev = NULL;
    tmp->prev = stack_b->bot;
    stack_b->bot->next = tmp;
    stack_b->bot = tmp;
    tmp->next = NULL;
    if (data)
        data->rb++;
    write(1, "rb\n", 3);
}
