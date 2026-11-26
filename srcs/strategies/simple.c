/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:02:59 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 12:03:02 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	find_rank_index(t_stack *stack, int rank)
{
	int		index;
	t_node	*current;

	if (!stack || !stack->top)
		return (-1);
	index = 0;
	current = stack->top;
	while (index < stack->size)
	{
		if (current->rank == rank)
			return (index);
		current = current->next;
		index++;
	}
	return (-1);
}

static void	bring_to_top(t_stack *a, int index)
{
	int	count;

	if (index < 0 || index >= a->size)
		return ;
	if (index <= a->size / 2)
	{
		count = 0;
		while (count < index)
		{
			ra(a);
			count++;
		}
	}
	else
	{
		count = 0;
		while (count < (a->size - index))
		{
			rra(a);
			count++;
		}
	}
}

void	simple_sort(t_stack *a, t_stack *b)
{
	int	size;
	int	i;
	int	index;

	if (!a || !a->top)
		return ;
	size = a->size;
	i = 0;
	while (i < size)
	{
		index = find_rank_index(a, i);
		if (index == -1)
			return ;
		bring_to_top(a, index);
		if (is_sorted(a))
			break ;
		pb(a, b);
		i++;
	}
	while (b->size > 0)
	{
		pa(a, b);
	}
}
