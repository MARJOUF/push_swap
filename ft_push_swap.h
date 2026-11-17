/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:17:51 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/17 18:37:30 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

#include "ft_printf/ft_printf.h"
#include <unistd.h>
#include <stdlib.h>
#include <limits.h>

////////// STACK A /////////

typedef struct t_link_list
{
    int *countent;
    int *index;
    struct t_link_list *next;
    
} t_stacka;

/////////////////////////////////////////

////////// STACK B /////////

typedef struct t_link_stackb
{
    int *countent;
    int *index;
    struct t_link_stackb *next;
    
} t_stackb;

/////////////// NODES /////////////////

typedef struct t_strategy
{
    int simple;
    int medium;
    int complex;
    int adaptive;
    int bench;
} t_st;

t_stacka *ft_lstnew(int *content);
t_stacka *ft_lstlast(t_stacka *lst);
void    ft_lstadd_back(t_stacka **lst, t_stacka *new);
void	ft_lstdelone(t_stacka *lst);
void    ft_lstclear(t_stacka **lst);
int     ft_atoi_safe(const char *str, int *out);

/////////////////////////////////////////

void    ft_get_nmbr(char ***arr, int j);
char	**ft_split(char const *s, char c);
void    ft_get_split(char *av[], int ac, int i);

/////////////////////////////////////////////////

void ft_strategy(t_stacka *head);

//////////// STRATEGY //////////////

void ft_strategy_simple(t_stacka *head);

////////////// OPERATIONS ///////////////////

unsigned int	ft_lstsize_stacka(t_stacka *lst);
unsigned int	ft_lstsize_stackb(t_stackb *lst);
void ft_operation_sa(t_stacka *head);
void ft_operation_sb(t_stackb *head);
void ft_operation_ss(t_stacka *heada, t_stackb *headb);
t_stacka *ft_operation_pa(t_stacka *heada, t_stackb *headb);
void	ft_lstadd_front_stacka(t_stacka **lst, t_stacka *new);
void	ft_lstadd_front_stackb(t_stackb **lst, t_stackb *new);
t_stackb *ft_operation_pb(t_stacka *heada, t_stackb *headb);


#endif