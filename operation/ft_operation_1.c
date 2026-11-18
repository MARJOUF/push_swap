/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operation_1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:56:41 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/18 11:16:02 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_push_swap.h"

void ft_operation_sa(t_stack **head)
{
    t_stack *tmp;
    t_stack *next;

    tmp = *head;
    if (ft_lstsize_stack(tmp) <= 1)
        return ;
    next = tmp->next;
    tmp->next = next->next;
    next->next = tmp;
    *head = next;
}

void ft_operation_sb(t_stack **head)
{
    t_stack *tmp;
    t_stack *next;

    tmp = *head;
    if (ft_lstsize_stack(tmp) <= 1)
        return ;
    next = tmp->next;
    tmp->next = next->next;
    next->next = tmp;
    *head = next;
}

void ft_operation_ss(t_stack **heada, t_stack **headb)
{
    ft_operation_sa(heada);
    ft_operation_sb(headb);
}

void ft_operation_pa(t_stack **heada, t_stack **headb)
{
    t_stack *new;
    
    if (ft_lstsize_stack(*headb) == 0)
        return ;
    new = ft_lstnew((*headb)->countent);
    ft_lstadd_front_stack(heada, new);
}

void ft_operation_pb(t_stack **heada, t_stack **headb)
{
    t_stack *new;
    
    if (ft_lstsize_stack(*heada) == 0)
        return ;
    new = ft_lstnew((*heada)->countent);
    ft_lstadd_front_stack(headb, new);
}
