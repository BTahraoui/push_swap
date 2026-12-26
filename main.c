#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_stack	stack;
	t_node	*curr;
	int		result;

	stack_init(&stack);
	result = process_args(&stack, argc, argv);
	printf("Parsing result: %d\n", result);
	printf("Stack size: %d\n", stack.size);
	curr = stack.top;
	while (curr)
	{
		printf("Value: %d\n", curr->data);
		curr = curr->next;
	}
	stack_clear(&stack);
	return (0);
}
