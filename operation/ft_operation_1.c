/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operation_1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:56:41 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/17 14:10:59 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_push_swap.h"

void ft_operation_sa(t_stacka *head)
{
    t_stacka *tmp;
    t_stacka *next;

    tmp = head;
    if (ft_lstsize_stacka(tmp) <= 1)
        return ;
    next = tmp->next;
    tmp->next = next->next;
    next->next = tmp;
    head = next;
}

void ft_operation_sb(t_stackb *head)
{
    t_stackb *tmp;
    t_stackb *next;

    tmp = head;
    if (ft_lstsize_stackb(tmp) <= 1)
        return ;
    next = tmp->next;
    tmp->next = next->next;
    next->next = tmp;
    head = next;
}

void ft_operation_ss(t_stacka *heada, t_stackb *headb)
{
    ft_operation_sa(heada);
    ft_operation_sb(headb);
}

void ft_operation_pa(t_stacka *heada, t_stackb *headb)
{
    t_stacka *new;
    
    if (ft_lstsize_stackb(headb) == 0)
        return ;
    new = ft_lstnew(*headb->countent);
        
}