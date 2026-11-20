/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/11 10:20:01 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	swap_multiple_nodes(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*before;
	t_node	*after;

	first = stack->top;
	second = first->next;
	before = first->prev;
	after = second->next;
	before->next = second;
	second->prev = before;
	second->next = first;
	first->prev = second;
	first->next = after;
	after->prev = first;
	stack->top = second;
}

static int	swap_top(t_stack *stack)
{
	t_node	*ex_top;

	if (!stack)
		return (0);
	if (!stack->top || stack->size == 0 || stack->size == 1)
		return (0);
	else if (stack->size == 2)
	{
		ex_top = stack->top;
		stack->top = stack->top->next;
		stack->top->prev = ex_top;
		stack->top->next = ex_top;
		ex_top->next = stack->top;
		ex_top->prev = stack->top;
		return (1);
	}
	else if (stack->size > 2)
	{
		swap_multiple_nodes(stack);
		return (1);
	}
	return (0);
}

void	sa(t_stack *a)
{
	if (swap_top(a) == 1)
	{
		if (a->bench)
			a->bench->sa++;
		write(1, "sa\n", 3);
	}
}

void	sb(t_stack *b)
{
	if (swap_top(b) == 1)
	{
		if (b->bench)
			b->bench->sb++;
		write(1, "sb\n", 3);
	}
}

void	ss(t_stack *a, t_stack *b)
{
	int	as;
	int	bs;

	as = swap_top(a);
	bs = swap_top(b);
	if (as == 1 || bs == 1)
	{
		if (a->bench)
			a->bench->ss++;
		write(1, "ss\n", 3);
	}
}
