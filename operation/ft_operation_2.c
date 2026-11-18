/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operation_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:16:16 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/18 15:10:57 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_push_swap.h"

void ft_operation_ra(t_stack **stacka)
{
    t_stack *first;
    t_stack *last;
    t_stack *tmp;

    first = *stacka;
    tmp = (*stacka)->next;
    last = ft_lstlast(*stacka);
    last->next = first;
    first->next = NULL;
    *stacka = tmp;
}
void ft_operation_rb(t_stack **stackb)
{
    t_stack *first;
    t_stack *last;
    t_stack *tmp;

    first = *stackb;
    tmp = (*stackb)->next;
    last = ft_lstlast(*stackb);
    last->next = first;
    first->next = NULL;
    *stackb = tmp;
}
void ft_operation_rr(t_stack **stacka, t_stack **stackb)
{
    ft_operation_ra(stacka);
    ft_operation_rb(stackb);
}
void ft_operation_rra(t_stack **stacka)
{
    t_stack *first;
    t_stack *last;
    t_stack *tmp;

    first = *stacka;
    while ((*stacka)->next->next != NULL)
        *stacka = (*stacka)->next;
    tmp = *stacka;
    last = (*stacka)->next;
    last->next = first;
    tmp->next = NULL;
    *stacka = last;
}
void ft_operation_rrb(t_stack **stackb)
{
    t_stack *first;
    t_stack *last;
    t_stack *tmp;

    first = *stackb;
    while ((*stackb)->next->next != NULL)
        *stackb = (*stackb)->next;
    tmp = *stackb;
    last = (*stackb)->next;
    last->next = first;
    tmp->next = NULL;
    *stackb = last;
}