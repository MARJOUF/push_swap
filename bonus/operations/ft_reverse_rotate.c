/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:59:56 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/23 19:59:58 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

static void reverse_rotate(t_stack *stack)
{
    if (!stack)
        return ;
    if (stack->count <= 1)
        return ;
    else
        stack->top = stack->top->prev;
}

void rra(t_stack *stacka)
{
    reverse_rotate(stacka);
}
void rrb(t_stack *stackb)
{
    reverse_rotate(stackb);
}
void rrr(t_stack *stacka, t_stack *stackb)
{
    reverse_rotate(stacka);
    reverse_rotate(stackb);
}