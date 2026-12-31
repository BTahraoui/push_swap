#include "push_swap.h"

void pb(t_stack *stack_a, t_stack *stack_b, t_data *data)
{
	t_node	*tmp;

	if (!stack_a || !stack_b || !stack_a->top)
		return ;
	tmp = stack_a->top;
	stack_a->top = tmp->next;
	if (stack_a->top)
		stack_a->top->prev = NULL;
	else
		stack_a->bot = NULL;
	stack_a->size--;
	tmp->prev = NULL;
	tmp->next = stack_b->top;
	if (stack_b->top)
		stack_b->top->prev = tmp;
	else
		stack_b->bot = tmp;
	stack_b->top = tmp;
	stack_b->size++;
	if (data)
		data->pb++;
	write(1, "pb\n", 3);
}
