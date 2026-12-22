/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlassiou <hlassiou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:15:58 by hlassiou          #+#    #+#             */
/*   Updated: 2026/12/21 18:12:09 by hlassiou         ###   ########.fr       */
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

/*  parsing */
char                *ft_substr(char const *s, unsigned int start, size_t len);
char                **ft_split(char const *s, char c);
int                    is_dup(const int *arr, int len);
size_t                ft_strlen(const char *s);
size_t                count_words(const char *str, char sep);
t_node                *new_node(int data);
t_node                *push_front(t_node *head, t_node *new);
t_node                *get_last(t_node *head);
t_node                *push_back(t_node *head, t_node *new);
void                init_stack(t_stack *stack);

/* Swap operations */
void    sa(t_stack **stack_a);
void    sb(t_stack **stack_b);
void    ss(t_stack **stack_a, t_stack **stack_b);

/* Push operations */
void    pa(t_stack **stack_a, t_stack **stack_b);
void    pb(t_stack **stack_a, t_stack **stack_b);

/* Rotate operations */
void    ra(t_stack **stack_a);
void    rb(t_stack **stack_b);
void    rr(t_stack **stack_a, t_stack **stack_b);

/* Reverse rotate operations */
void    rra(t_stack **stack_a);
void    rrb(t_stack **stack_b);
void    rrr(t_stack **stack_a, t_stack **stack_b);

#endif

