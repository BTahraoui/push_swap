/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 10:37:46 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/28 11:14:04 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double disorder(t_stack *stack_a)
{
    t_node  *tmp1;
    t_node  *tmp2;
    double   mistakes;
    double   pairs;
    
    mistakes = 0;
    pairs = 0;
    tmp1 = stack_a->top;
    if (!stack_a || !stack_a->top)
        return (0);
    while(tmp1 != NULL)
    {
        tmp2 = tmp1->next;    
        while(tmp2 != NULL)
        {
            pairs += 1;
            if(tmp1->data > tmp2->data)
                mistakes += 1;
            tmp2 = tmp2->next;
        }
        tmp1 = tmp1->next;   
    }
    return(mistakes / pairs);
}