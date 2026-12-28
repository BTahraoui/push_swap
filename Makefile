NAME = push_swap.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

SRCS = ft_atoi.c \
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
	pa.c \
	pb.c \
	sa.c \
	sb.c \
	ss.c \
	ra.c \
	rb.c \
	rr.c \
	rra.c \
	rrb.c \
	rrr.c \
	tools.c

OBJS = $(SRCS:%.c=obj/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

obj/%.o: %.c push_swap.h
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf obj

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
