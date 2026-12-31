#include "push_swap.h"

void pa(t_stack *stack_a, t_stack *stack_b, t_data *data)
{
	t_node	*tmp;

	if (!stack_a || !stack_b || !stack_b->top)
		return ;
	tmp = stack_b->top;
	stack_b->top = tmp->next;
	if (stack_b->top)
		stack_b->top->prev = NULL;
	else
		stack_b->bot = NULL;
	stack_b->size--;
	tmp->prev = NULL;
	tmp->next = stack_a->top;
	if (stack_a->top)
		stack_a->top->prev = tmp;
	else
		stack_a->bot = tmp;
	stack_a->top = tmp;
	stack_a->size++;
	if (data)
		data->pa++;
	write(1, "pa\n", 3);
}
