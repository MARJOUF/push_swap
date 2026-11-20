/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 14:44:17 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static t_node	*detach_node(t_stack *src)
{
	t_node	*tmp;

	if (!src)
		return (NULL);
	if (src->size == 0)
		return (NULL);
	tmp = src->top;
	if (src->size == 1)
	{
		src->top = NULL;
		src->size = 0;
		tmp->next = tmp;
		tmp->prev = tmp;
	}
	else if (src->size > 1)
	{
		src->top->prev->next = src->top->next;
		src->top->next->prev = src->top->prev;
		src->top = src->top->next;
		src->size--;
		tmp->next = tmp;
		tmp->prev = tmp;
	}
	return (tmp);
}

static void	attach_node(t_node *node, t_stack *dst)
{
	t_node	*old;

	if (!node || !dst)
		return ;
	if (!dst->top)
	{
		dst->top = node;
		dst->size++;
	}
	else if (dst->top)
	{
		old = dst->top->prev;
		node->next = dst->top;
		node->prev = old;
		dst->top->prev = node;
		old->next = node;
		dst->top = node;
		dst->size++;
	}
}

static int	push(t_stack *src, t_stack *dst)
{
	t_node	*node;

	if (!src || !dst || !src->top)
		return (0);
	node = detach_node(src);
	if (!node)
		return (0);
	attach_node(node, dst);
	return (1);
}

void	pa(t_stack *a, t_stack *b)
{
	if (push(b, a) == 1)
	{
		if (a->bench)
			a->bench->pa++;
		write(1, "pa\n", 3);
	}
}

void	pb(t_stack *a, t_stack *b)
{
	if (push(a, b) == 1)
	{
		if (b->bench)
			b->bench->pb++;
		write(1, "pb\n", 3);
	}
}
