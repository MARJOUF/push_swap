/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:04:37 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 18:04:40 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	get_chunk_size(int size)
{
	int	i;
	int	chunk_size;

	if (size <= 0)
		return (0);
	i = 1;
	while (i <= size / i)
		i++;
	chunk_size = i - 1;
	return (chunk_size);
}

static void	push_chunk(t_stack *a, t_stack *b, int min_rank, int max_rank)
{
	int	chunk_count;
	int	rank;
	int	middle;
	int	pushed;

	if (!a || !a->top || !b)
		return ;
	middle = (min_rank + max_rank) / 2;
	chunk_count = max_rank - min_rank + 1;
	pushed = 0;
	while (pushed < chunk_count)
	{
		if (a->top->rank >= min_rank && a->top->rank <= max_rank)
		{
			rank = a->top->rank;
			pb(a, b);
			pushed++;
			if (rank <= middle)
				rb(b);
		}
		else
			ra(a);
	}
}

static int	find_max_rank_index(t_stack *b)
{
	int		index;
	int		rank;
	t_node	*current;

	if (!b || !b->top)
		return (-1);
	index = 0;
	current = b->top;
	rank = b->size - 1;
	while (index < b->size)
	{
		if (rank == current->rank)
			return (index);
		current = current->next;
		index++;
	}
	return (-1);
}

static void	bring_max_to_top(t_stack *b, int index)
{
	int	count;

	if (index <= 0)
		return ;
	if (index <= b->size / 2)
	{
		count = 0;
		while (count < index)
		{
			rb(b);
			count++;
		}
	}
	else
	{
		count = 0;
		while (count < (b->size - index))
		{
			rrb(b);
			count++;
		}
	}
}

void	medium_sort(t_stack *a, t_stack *b)
{
	int	chunk_size;
	int	min_rank;
	int	max_rank;
	int	index;
	int	size;

	chunk_size = get_chunk_size(a->size);
	size = a->size;
	min_rank = 0;
	while (min_rank < size)
	{
		max_rank = min_rank + chunk_size - 1;
		if (max_rank >= size)
			max_rank = size - 1;
		push_chunk(a, b, min_rank, max_rank);
		min_rank += chunk_size;
	}
	while (b->size > 0)
	{
		index = find_max_rank_index(b);
		if (index == -1)
			return ;
		bring_max_to_top(b, index);
		pa(a, b);
	}
}
