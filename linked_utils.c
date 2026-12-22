/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:43:11 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/22 11:59:29 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int data)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->index = 0;
	new_node->data = data;
	new_node->prev = NULL;
	new_node->next = NULL;
	return (new_node);
}

t_node	*push_front(t_node *head, t_node *new)
{
	if (!head)
		return (new);
	new->next = head;
	head->prev = new;
	head = new;
	return (head);
}

t_node	*get_last(t_node *head)
{
	t_node	*curr;

	if (!head)
		return (NULL);
	curr = head;
	while (curr->next != NULL)
		curr = curr->next;
	return (curr);
}

t_node	*push_back(t_node *head, t_node *new)
{
	t_node	*curr;

	if (!head)
		return (new);
	if (!new)
		return (head);
	curr = get_last(head);
	curr->next = new;
	new->prev = curr;
	return (head);
}

void	init_stack(t_stack *stack)
{
	stack->top = NULL;
	stack->bot = NULL;
	stack->size = 0;
}


