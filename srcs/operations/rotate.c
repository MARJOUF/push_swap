/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/11 10:35:08 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	rotate_top(t_stack *stack)
{
	if (!stack || !stack->top)
		return (0);
	if (stack->size > 1)
	{
		stack->top = stack->top->next;
		return (1);
	}
	return (0);
}

void	ra(t_stack *a)
{
	if (rotate_top(a) == 1)
	{
		if (a->bench)
			a->bench->ra++;
		write(1, "ra\n", 3);
	}
}

void	rb(t_stack *b)
{
	if (rotate_top(b) == 1)
	{
		if (b->bench)
			b->bench->rb++;
		write(1, "rb\n", 3);
	}
}

void	rr(t_stack *a, t_stack *b)
{
	int	ar;
	int	br;

	ar = rotate_top(a);
	br = rotate_top(b);
	if (ar == 1 || br == 1)
	{
		if (a->bench)
			a->bench->rr++;
		write(1, "rr\n", 3);
	}
}
