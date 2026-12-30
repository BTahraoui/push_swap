/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 12:20:29 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/30 11:01:31 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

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

typedef enum e_strategy
{
	SIMPLE, //0
	MEDIUM, //1
	COMPLEX, //2
	ADAPTIVE //3
}					t_strategy;

typedef struct s_conf
{
	t_strategy		strategy;
	int				benchmark;
}					t_conf;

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
int					process_args(t_stack *stack, int argc, char **argv,
						int start);
char				**ft_split(char const *s, char c);
void				init_config(t_conf *config);
int					parse_options(int argc, char **argv, t_conf *config,
						int *start);
int					ft_strcmp(const char *s1, const char *s2);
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