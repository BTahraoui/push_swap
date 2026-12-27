/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 11:57:35 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/26 20:14:26 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    pa(t_stack *stack_a, t_stack *stack_b)
{
    t_node *tmp;
    
    tmp = stack_a->top;
    
    if(stack_b->top && stack_b->size >= 1)
    {        
        stack_a->top->next->prev = NULL;
        stack_a->top = stack_a->top->next;
        tmp->next= stack_b->top;
        stack_b->top->prev = tmp;
        stack_b->top = tmp;
        stack_a->size--;
        stack_b->size++;    
    }
}