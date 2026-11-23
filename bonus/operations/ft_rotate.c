/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:00:01 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/23 20:00:03 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

static void rotate(t_stack *stack)
{
    if (!stack)
        return ;
    if (stack->count <= 1)
        return ;
    else
        stack->top = stack->top->next;
}

void ra(t_stack *stacka)
{
    rotate(stacka);
}
void rb(t_stack *stackb)
{
    rotate(stackb);
}

void rr(t_stack *stacka, t_stack *stackb)
{
    rotate(stacka);
    rotate(stackb);
}