#include "push_swap.h"

static void swap_top(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	else
		stack->bot = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	stack->top = second;
}

void ss(t_stack *stack_a, t_stack *stack_b, t_data *data)
{
	if ((!stack_a || stack_a->size < 2)
		&& (!stack_b || stack_b->size < 2))
		return ;
	swap_top(stack_a);
	swap_top(stack_b);
	if (data)
		data->ss++;
	write(1, "ss\n", 3);
}
