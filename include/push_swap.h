/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 12:20:29 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/22 11:20:32 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define INVALID_NUMBER 2147483648L
/*structs */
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

/*  parsing */
char				*ft_substr(char const *s, unsigned int start, size_t len);
char				**ft_split(char const *s, char c);
int					is_dup(const int *arr, int len);
size_t				ft_strlen(const char *s);
size_t				count_words(const char *str, char sep);
t_node				*new_node(int data);
t_node				*push_front(t_node *head, t_node *new);
t_node				*get_last(t_node *head);
t_node				*push_back(t_node *head, t_node *new);
void				init_stack(t_stack *stack);
long				ft_atoi(const char *str);
int					number_validator(char *str);
#endif