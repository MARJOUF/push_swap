/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/20 19:46:13 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_bench // operations count;
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_bench;

typedef struct s_stack // the stack it contains the top node and the size of the stack and a pointer to the bench struct
{
	t_node			*top;
	int				size;
	t_bench			*bench;
}					t_stack;

typedef enum e_strategy // the 4 given algoeithms
{
	simple,
	medium,
	complex,
	adaptive
}					t_strategy;

typedef struct s_config // the config contains the strategie selected and if the bench is on it = 1 else = 0
{
	t_strategy		strategy;
	int				bench;
}					t_config;

typedef struct s_strategy_map // to check the strategi that we get from input 
{
	char			*flag;
	t_strategy		strategy;
}					t_strategy_map;

typedef struct s_parse // struct containing the selected config // an array of pointers to char to store wach argument 
{
	t_config		config;
	char			**numbers; // 12 34 56 66 0 0 0 0
	int				count; // 4
}					t_parse;

typedef enum e_flag_result // a struct used to inform our program about the flags state
{
	not_flag,
	flag_ok,
	flag_error
}					t_flag_result;

typedef struct s_position
{
	int				a_index;
	int				b_index;
	int				combination;
}					t_position;

void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);
void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);
void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);
void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);
t_node				*create_node(int value);
void				free_stack(t_stack *stack);
int					stack_init(t_stack *stack, int *values, int count);
int					is_sorted(t_stack *stack);
int					is_whitespace(char str);
int					ft_strcmp(char *s1, char *s2);
char				**ft_split(char *str);
int					handle_numbers(char *arg, t_parse *data, int *capacity);
int					parse_args(int argc, char **argv, t_parse *data);
int					validate_input(t_parse *data, int **numbers);
void				free_parse(t_parse *data);
void				assign_ranks(t_stack *stack);
void				simple_sort(t_stack *a, t_stack *b);
void				medium_sort(t_stack *a, t_stack *b);
int					largest_rank_index(t_stack *stack);
void				calculate_costs(t_stack *a, t_stack *b, t_position pos,
						int costs[4]);
int					find_cheapest_cost(int costs[4]);
int					find_best_position(t_stack *a, t_stack *b,
						t_position *best_pos);
int					max(int a, int b);
void				bring_largestrnk_top(t_stack *b);
int					target_rank_index(t_stack *stack, int rank);
void				complex_sort(t_stack *a, t_stack *b);
void				adaptive_sort(t_stack *a, t_stack *b, double disorder);
void				strategy_select(t_stack *a, t_stack *b, t_parse *data,
						double disorder);
double				compute_disorder(t_stack *stack);
void				ft_putnbr_fd(int n, int fd);
void				print_adaptive(double disorder);
void				print_strategy(t_parse *data);
void				print_total_operations(t_stack *stack);
void				sa_to_rrr(t_stack *stack);
void				benchmark(t_stack *stack, t_parse *data, double disorder);

#endif
