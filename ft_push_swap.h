/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:17:51 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/14 12:02:05 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>

////////// struct for linked_list /////////

typedef struct t_link_list
{
    void *countent;
    void *index;
    struct t_link_list *next;
    
} t_list;

/////////////////////////////////////////

t_list *ft_lstnew(void *content);
t_list *ft_lstlast(t_list *lst);
void ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstdelone(t_list *lst);
void ft_lstclear(t_list **lst);

/////////////////////////////////////////
#endif