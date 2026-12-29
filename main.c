#include "push_swap.h"

static void	stack_cleanup(t_stack *stack1, t_stack *stack2)
{
	stack_clear(stack1);
	stack_clear(stack2);
}
int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_conf	config;
	int		valid;
	int		exit_status;
	int		start;

	init_config(&config);
	stack_init(&stack_a);
	stack_init(&stack_b);
	exit_status = 0;
	if (parse_options(argc, argv, &config, &start) == 0)
	{
		write(2, "Error\n", 6);
		stack_cleanup(&stack_a, &stack_b);
		exit_status = 1;
		return (exit_status);
	}
	valid = process_args(&stack_a, argc, argv, start);
	if (valid == 0)
	{
		write(2, "Error\n", 6);
		exit_status = 1;
	}
	stack_cleanup(&stack_a, &stack_b);
	return (exit_status);
}
