/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:24:06 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/27 15:36:10 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ra(t_stack *stack_b)
{
    t_node *tmp ;
    
    tmp = stack_b->top;
    stack_b->top = tmp->next;
    stack_b->top->prev = NULL;
    stack_b->bot->next = tmp;
    stack_b->bot = tmp;
    tmp->next = NULL;
}
