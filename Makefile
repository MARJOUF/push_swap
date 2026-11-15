NAME = push_swap.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = ft_push_swap.c ft_linking.c ft_get_nmbr.c \
	ft_validation.c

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