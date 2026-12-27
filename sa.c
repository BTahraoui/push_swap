/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:11:22 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/24 12:12:03 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sa(t_stack *stack_a)
{
    t_node *first;
    t_node *second;

    first = stack_a->top;
    second = first->next;

    first->next = second->next;
    first->prev = second;

    if (second->next)
        second->next->prev = first;
    else
        stack_a->bot = first;
        
    second->prev = NULL;
    second->next = first;
    stack_a->top = second;
}
