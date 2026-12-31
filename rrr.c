#include "push_swap.h"

static void rotate_down(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || stack->size < 2)
		return ;
	tmp = stack->bot;
	stack->bot = tmp->prev;
	stack->bot->next = NULL;
	tmp->prev = NULL;
	tmp->next = stack->top;
	stack->top->prev = tmp;
	stack->top = tmp;
}

void rrr(t_stack *stack_a, t_stack *stack_b, t_data *data)
{
	if ((!stack_a || stack_a->size < 2)
		&& (!stack_b || stack_b->size < 2))
		return ;
	rotate_down(stack_a);
	rotate_down(stack_b);
	if (data)
		data->rrr++;
	write(1, "rrr\n", 4);
}
