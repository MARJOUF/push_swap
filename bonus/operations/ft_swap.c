/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:00:06 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/23 20:00:08 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

static void swap(t_stack *stack)
{
    t_node *tmp;

    if (!stack)
        return ;
    if (stack->count < 1)
        return ;
    tmp = stack->top->next;
    if (stack->count > 1)
    {
        tmp->prev = stack->top->prev;
        stack->top->prev->next = tmp;
        stack->top->next = tmp->next;
        tmp->next->prev = stack->top;
        tmp->next = stack->top;
        stack->top->prev = tmp;
        stack->top = tmp;
    }
}

void sb(t_stack *stackb)
{
    swap(stackb);
}
void sa(t_stack *stacka)
{
    swap(stacka);
}
void ss(t_stack *stacka, t_stack *stackb)
{
    swap(stackb);
    swap(stacka);
}
