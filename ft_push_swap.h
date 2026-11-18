/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:17:51 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/18 15:13:12 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

#include "ft_printf/ft_printf.h"
#include <unistd.h>
#include <stdlib.h>
#include <limits.h>

////////// STACK /////////

typedef struct t_link_list
{
    int *countent;
    int *index;
    struct t_link_list *next;
    
} t_stack;

/////////////////////////////////////////
/////////////// NODES /////////////////

typedef struct t_strategy
{
    int simple;
    int medium;
    int complex;
    int adaptive;
    int bench;
} t_st;

t_stack *ft_lstnew(int *content);
t_stack *ft_lstlast(t_stack *lst);
void    ft_lstadd_back(t_stack **lst, t_stack *new);
void	ft_lstdelone(t_stack *lst);
void    ft_lstclear(t_stack **lst);
int     ft_atoi_safe(const char *str, int *out);

/////////////////////////////////////////

void    ft_get_nmbr(char ***arr, int j);
char	**ft_split(char const *s, char c);
void    ft_get_split(char *av[], int ac, int i);

/////////////////////////////////////////////////

void ft_strategy(t_stack *head);

//////////// STRATEGY //////////////

void ft_strategy_simple(t_stack *head);

////////////// OPERATIONS ///////////////////

unsigned int	ft_lstsize_stack(t_stack *lst);
void ft_operation_sa(t_stack **head);
void ft_operation_sb(t_stack **head);
void ft_operation_ss(t_stack **heada, t_stack **headb);
void ft_operation_pa(t_stack **heada, t_stack **headb);
void	ft_lstadd_front_stack(t_stack **lst, t_stack *new);
void ft_operation_pb(t_stack **heada, t_stack **headb);
void ft_operation_ra(t_stack **stacka);
void ft_operation_rb(t_stack **stackb);
void ft_operation_rr(t_stack **stacka, t_stack **stackb);
void ft_operation_rra(t_stack **stacka);
void ft_operation_rrb(t_stack **stackb);
void ft_operation_rrr(t_stack **stacka, t_stack **stackb);

#endif