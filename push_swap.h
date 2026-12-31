/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:15:58 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/30 16:20:14 by hlassiou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define INVALID_NUMBER 2147483648L

typedef struct s_node
{
    int                data;
    int                index;
    struct s_node    *prev;
    struct s_node    *next;

}                    t_node;

typedef struct s_stack
{
    t_node            *top;
    t_node            *bot;
    int                size;
}                    t_stack;

typedef struct s_data
{
	t_node	*a;
	t_node	*b;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	double	disorder;
}	t_data;

void    medium(t_stack *stack_a);

/* Swap operations */
void    sa(t_stack *stack_a, t_data *data);
void    sb(t_stack *stack_b, t_data *data);
void    ss(t_stack *stack_a, t_stack *stack_b, t_data *data);

/* Push operations */
void    pa(t_stack *stack_a, t_stack *stack_b, t_data *data);
void    pb(t_stack *stack_a, t_stack *stack_b, t_data *data);

/* Rotate operations */
void    ra(t_stack *stack_a, t_data *data);
void    rb(t_stack *stack_b, t_data *data);
void    rr(t_stack *stack_a, t_stack *stack_b, t_data *data);

/* Reverse rotate operations */
void    rra(t_stack *stack_a, t_data *data);
void    rrb(t_stack *stack_b, t_data *data);
void    rrr(t_stack *stack_a, t_stack *stack_b, t_data *data);

#endif
