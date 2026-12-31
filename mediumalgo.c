/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mediumalgo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 16:17:30 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/31 18:47:30 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void medium(t_stack *stack_a)
{
    t_node *first;
    t_node *second;
    int rank;

    if (!stack_a)
        return ;
    first = stack_a->top;
    while (first)
    {
        rank = 0;
        second = stack_a->top;
        while(second)
        {
            if(first->data > second->data)
                rank++;
            second = second->next;
        }
        first->index = rank;
        first = first->next;
    }
}
