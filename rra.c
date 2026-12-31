/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:38:02 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/28 11:33:43 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rra(t_stack *stack_a, t_data *data)
{
    t_node *tmp;

    if (!stack_a || stack_a->size < 2 || !stack_a->top || !stack_a->bot)
        return ;

    tmp = stack_a->bot;
    stack_a->bot = tmp->prev;
    stack_a->bot->next = NULL;

    tmp->prev = NULL;
    tmp->next = stack_a->top;
    stack_a->top->prev = tmp;
    stack_a->top = tmp;
    if (data)
        data->rra++;
    write(1, "rra\n", 4);
}
