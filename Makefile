NAME = push_swap.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = ft_push_swap.c ft_linking.c ft_get_nmbr.c \
	ft_validation.c ft_split_the_argm.c \
	ft_printf/ft_printf.c ft_printf/ft_base.c ft_printf/ft_format_handel.c \
	ft_printf/ft_itoa.c ft_printf/ft_itoaf.c \
	ft_printf/ft_putchar.c ft_printf/ft_putstr.c \
	ft_printf/ft_strlen.c \
	operation/ft_operation_1.c operation/ft_operation_stacks_size.c \
	operation/ft_operation_2.c operation/ft_operation_3.c

OBJ = $(SRCS:.c=.o)

all:$(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o:%.c ft_push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean:clean
	rm -f $(NAME)

re:fclean all

.PHONY:clean