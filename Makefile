
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I.

SRCS = srcs/main.c \
       srcs/analysis/disorder.c \
       srcs/analysis/rank.c \
       srcs/benchmark/benchmark.c \
       srcs/benchmark/bench_utils.c \
       srcs/benchmark/operation_count.c \
       srcs/operations/push.c \
       srcs/operations/reverse_rotate.c \
       srcs/operations/rotate.c \
       srcs/operations/swap.c \
       srcs/parsing/parse_args.c \
       srcs/parsing/parse_numbers.c \
       srcs/parsing/parse_utils.c \
       srcs/parsing/split.c \
       srcs/parsing/validate_input.c \
       srcs/stack/stack_check.c \
       srcs/stack/stack_init.c \
       srcs/stack/stack_node.c \
       srcs/stack/stack_utils.c \
       srcs/strategies/adaptive.c \
       srcs/strategies/medium.c \
       srcs/strategies/simple.c \
       srcs/strategies/strategy_select.c \
       srcs/strategies/complex.c

BONUS_SRCS = bonus/checker.c \
       bonus/parsing/ft_atoi_safe.c \
       bonus/parsing/ft_get_nmbr.c \
       bonus/parsing/ft_get_split.c \
       bonus/take_operetion/ft_result.c \
       bonus/lists/ft_add_nodes.c \
       bonus/lists/ft_list_utils.c \
       bonus/lists/zero_lyk/zero.c \
       bonus/operations/ft_push.c \
       bonus/operations/ft_swap.c \
       bonus/operations/ft_rotate.c \
       bonus/operations/ft_reverse_rotate.c \
       bonus/get_operation_line/get_next_line_utils.c \
       bonus/get_operation_line/get_next_line.c \
       bonus/take_operetion/ft_opretions.c \
       bonus/take_operetion/ft_check_sorted.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
