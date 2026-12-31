#include "push_swap.h"

static void rotate_up(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || stack->size < 2)
		return ;
	tmp = stack->top;
	stack->top = tmp->next;
	stack->top->prev = NULL;
	tmp->prev = stack->bot;
	stack->bot->next = tmp;
	stack->bot = tmp;
	tmp->next = NULL;
}

void rr(t_stack *stack_a, t_stack *stack_b, t_data *data)
{
	if ((!stack_a || stack_a->size < 2)
		&& (!stack_b || stack_b->size < 2))
		return ;
	rotate_up(stack_a);
	rotate_up(stack_b);
	if (data)
		data->rr++;
	write(1, "rr\n", 3);
}
