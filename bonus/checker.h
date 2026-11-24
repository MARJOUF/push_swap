/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:08:14 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 12:11:56 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				count;
}					t_stack;

char				**ft_split(char const *s, char c);
int					main(int ac, char *av[]);
int					ft_atoi_safe(char *str, int *out);
int					ft_get_nmbrs(char ***arr, int j, int *value,
						t_stack *stacka);
int					ft_free_arr(char ***arr, int j);
void				ft_creat_stack(t_stack *stacka, int *value);
void				free_stack(t_stack *stack);
int					zero(int *value, t_stack *stacka, char ***arr, int j);

void				pa(t_stack *stacka, t_stack *stackb);
void				pb(t_stack *stacka, t_stack *stackb);
void				sb(t_stack *stackb);
void				sa(t_stack *stacka);
void				ss(t_stack *stacka, t_stack *stackb);
void				ra(t_stack *stacka);
void				rb(t_stack *stackb);
void				rr(t_stack *stacka, t_stack *stackb);
void				rra(t_stack *stacka);
void				rrb(t_stack *stackb);
void				rrr(t_stack *stacka, t_stack *stackb);

////////////////////////////////////////////////////////////////

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 4
# endif

char				*get_next_line(int fd);
char				*ft_join(char *stash, char *buffer);
char				*ft_get_read(char *stash, int fd, ssize_t *a);
char				*ft_get_one_line(char *stash);
char				*ft_free1(char *stash);
char				*ft_get_new_stash(char *stash);
char				*ft_strchr(char *str, char c);
int					ft_get_strline(char *str);
char				*ft_get_join(char *s1, char *s2);
/////////////////////////////////////////

int					ft_take_operetions(char *str, t_stack *stacka,
						t_stack *stackb);
int					ft_check_sorted(t_stack *stacka);
int					ft_result(t_stack *stacka, t_stack *stackb);

#endif
