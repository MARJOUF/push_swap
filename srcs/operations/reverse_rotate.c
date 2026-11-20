/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/11 10:44:10 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	reverse_rotate_top(t_stack *stack)
{
	if (!stack || !stack->top)
		return (0);
	if (stack->size > 1)
	{
		stack->top = stack->top->prev;
		return (1);
	}
	return (0);
}

void	rra(t_stack *a)
{
	if (reverse_rotate_top(a) == 1)
	{
		if (a->bench)
			a->bench->rra++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_stack *b)
{
	if (reverse_rotate_top(b) == 1)
	{
		if (b->bench)
			b->bench->rrb++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_stack *a, t_stack *b)
{
	int	arr;
	int	brr;

	arr = reverse_rotate_top(a);
	brr = reverse_rotate_top(b);
	if (arr == 1 || brr == 1)
	{
		if (a->bench)
			a->bench->rrr++;
		write(1, "rrr\n", 4);
	}
}
