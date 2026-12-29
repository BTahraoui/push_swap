NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g -I.

SRCS = ft_atoi.c \
	main.c \
	ft_split.c \
	has_duplicate.c \
	process_args.c \
	process_number.c \
	stack_add_back.c \
	stack_addfront.c \
	stack_clear.c \
	stack_init.c \
	stack_last.c \
	stack_new.c \
	stack_size.c \
	operations/pa.c \
	operations/pb.c \
	operations/sa.c \
	operations/sb.c \
	operations/ss.c \
	operations/ra.c \
	operations/rb.c \
	operations/rr.c \
	operations/rra.c \
	operations/rrb.c \
	operations/rrr.c \
	init_config.c\
	parse_options.c \
	helper_functions2.c\
	helper_function1.c

OBJS = $(SRCS:%.c=obj/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

obj/%.o: %.c push_swap.h
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf obj

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
