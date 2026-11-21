

#ifndef CHACKER_H
# define CHACKER_H

#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include <stdio.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
}					t_stack;

char	**ft_split(char const *s, char c);
int main(int ac, char *av[]);
int ft_atoi_safe(char *str, int *out);
int ft_get_nmbrs(char ***arr, int j, int *value);
int ft_free_arr(char ***arr, int j);
int ft_creat_stack(t_stack *stacka, int *value);



#endif