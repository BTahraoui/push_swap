/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 12:20:29 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/28 14:28:03 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define INVALID_NUMBER 2147483648L

/* structs*/
typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;

}					t_node;

typedef struct s_stack
{
	int				size;
	t_node			*top;
	t_node			*bot;

}					t_stack;

/* linked list */
t_node				*new_node(int data);
void				stack_add_back(t_stack *stack, t_node *new);
void				stack_add_front(t_stack *stack, t_node *new);
void				stack_clear(t_stack *stack);
int					stack_size(t_stack *stack);
t_node				*stack_last(t_stack *stack);
void				stack_init(t_stack *stack);

/* parsing tools*/
long				ft_atoi(char *str);
int					is_valid_number(char *str);
int					process_number(t_stack *stack, char *str);
int					has_duplicate(t_stack *stack, int value);
char				*ft_substr(char const *s, unsigned int start, size_t len);
size_t				ft_strlen(const char *str);
int					process_args(t_stack *stack, int argc, char **argv);
char				**ft_split(char const *s, char c);

/* stack operations */
void				sa(t_stack *stack_a);
void				sb(t_stack *stack_b);
void				ss(t_stack *stack_a, t_stack *stack_b);
void				pa(t_stack *stack_a, t_stack *stack_b);
void				pb(t_stack *stack_a, t_stack *stack_b);
void				ra(t_stack *stack_a);
void				rb(t_stack *stack_b);
void				rr(t_stack *stack_a, t_stack *stack_b);
void				rra(t_stack *stack_a);
void				rrb(t_stack *stack_b);
void				rrr(t_stack *stack_a, t_stack *stack_b);
#endif