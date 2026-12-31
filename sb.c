/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:58:07 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/28 11:34:52 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sb(t_stack *stack_b, t_data *data)
{
    t_node *first;
    t_node *second;
    
    if (!stack_b || stack_b->size < 2 || !stack_b->top
        || !stack_b->top->next)
        return ;
    first = stack_b->top;
    second = stack_b->top->next;
    
    first->next = second->next;
    first->prev = second;
    
    if(second->next)
        second->next->prev = first;
    else
        stack_b->bot = first;

    second->prev = NULL;
    second->next = first;
    stack_b->top = second;
    if (data)
        data->sb++;
    write(1, "sb\n", 3);
}
