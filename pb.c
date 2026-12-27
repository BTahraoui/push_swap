/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 20:09:02 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/26 20:15:45 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    pb(t_stack *stack_a, t_stack *stack_b)
{
    t_node *tmp;

    tmp = stack_a->top;

    if (stack_a->size >= 1 && stack_b->top)
    {
        stack_b->top->prev = NULL;
        stack_b->top = stack_b->top->next;
        tmp->next = stack_a->top;
        stack_a->top->prev = tmp;
        stack_a->top = tmp;
        stack_a->size--;
        stack_b->size++;
        if(stack_b->size == 0)   
        {
            stack_b->top = NULL;
            stack_b->bot = NULL; 
        }
    }
}