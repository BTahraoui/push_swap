/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:04:07 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/27 15:21:55 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ra(t_stack *stack_a)
{
    t_node *tmp ;
    
    tmp = stack_a->top;
    stack_a->top = tmp->next;
    stack_a->top->prev = NULL;
    stack_a->bot->next = tmp;
    stack_a->bot = tmp;
    tmp->next = NULL;
}
