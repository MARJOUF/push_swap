/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 15:04:14 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/16 15:07:54 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int	largest_rank_index(t_stack *stack)
{
	int		index;
	int		largest_rank;
	t_node	*current;
	int		largest_index;

	index = 0;
	current = stack->top;
	largest_rank = current->rank;
	largest_index = 0;
	while (index < stack->size)
	{
		if (current->rank > largest_rank)
		{
			largest_rank = current->rank;
			largest_index = index;
		}
		current = current->next;
		index++;
	}
	return (largest_index);
}

void	calculate_costs(t_stack *a, t_stack *b, t_position pos, int costs[4])
{
	int	a_forward;
	int	b_forward;
	int	a_reverse;
	int	b_reverse;

	if (!a || !b || !a->top || !b->top)
		return ;
	a_forward = pos.a_index;
	b_forward = pos.b_index;
	a_reverse = (a->size - pos.a_index) % a->size;
	b_reverse = (b->size - pos.b_index) % b->size;
	costs[0] = max(a_forward, b_forward);
	costs[1] = max(a_reverse, b_reverse);
	costs[2] = a_forward + b_reverse;
	costs[3] = a_reverse + b_forward;
}

int	find_cheapest_cost(int costs[4])
{
	int	i;
	int	cheapest_index;

	i = 1;
	cheapest_index = 0;
	while (i < 4)
	{
		if (costs[i] < costs[cheapest_index])
			cheapest_index = i;
		i++;
	}
	return (cheapest_index);
}

int	find_best_position(t_stack *a, t_stack *b, t_position *best_pos)
{
	int			best_cost;
	int			costs[4];
	int			combination;
	t_position	current_pos;
	t_node		*current;

	best_cost = INT_MAX;
	current_pos.a_index = -1;
	current = a->top;
	while (++current_pos.a_index < a->size)
	{
		current_pos.b_index = target_rank_index(b, current->rank);
		if (current_pos.b_index == -1)
			return (-1);
		calculate_costs(a, b, current_pos, costs);
		combination = find_cheapest_cost(costs);
		if (costs[combination] < best_cost)
		{
			best_cost = costs[combination];
			*best_pos = (t_position){current_pos.a_index, current_pos.b_index,
				combination};
		}
		current = current->next;
	}
	return (best_pos->combination);
}

void	bring_largestrnk_top(t_stack *b)
{
	int	index;
	int	count;

	index = largest_rank_index(b);
	if (index <= b->size / 2)
	{
		while (index--)
			rb(b);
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
