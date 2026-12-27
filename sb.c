/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:58:07 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/24 12:12:04 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sb(t_stack *stack_b)
{
    t_node *first;
    t_node *second;
    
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
}
