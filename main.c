#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	stack;

	stack_init(&stack);
	if (!process_args(&stack, argc, argv))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	stack_clear(&stack);
	return (0);
}
