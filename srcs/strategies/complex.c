/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int	target_rank_index(t_stack *stack, int rank)
{
	int		index;
	int		target_index;
	int		target_rank;
	t_node	*current;

	if (!stack || !stack->top)
		return (-1);
	index = 0;
	target_rank = -1;
	current = stack->top;
	target_index = 0;
	while (index < stack->size)
	{
		if (current->rank < rank && current->rank > target_rank)
		{
			target_rank = current->rank;
			target_index = index;
		}
		index++;
		current = current->next;
	}
	if (target_rank == -1)
		return (largest_rank_index(stack));
	else
		return (target_index);
}

void	execute_rr(t_stack *a, t_stack *b, t_position pos)
{
	int	a_rotations;
	int	b_rotations;

	if (!a || !a->top || !b || !b->top)
		return ;
	a_rotations = pos.a_index;
	b_rotations = pos.b_index;
	while (a_rotations > 0 && b_rotations > 0)
	{
		rr(a, b);
		a_rotations--;
		b_rotations--;
	}
	if (a_rotations > 0)
	{
		while (a_rotations--)
			ra(a);
	}
	if (b_rotations > 0)
	{
		while (b_rotations--)
			rb(b);
	}
}

void	execute_rrr(t_stack *a, t_stack *b, t_position pos)
{
	int	a_rotations;
	int	b_rotations;

	if (!a || !a->top || !b || !b->top)
		return ;
	a_rotations = (a->size - pos.a_index) % a->size;
	b_rotations = (b->size - pos.b_index) % b->size;
	while (a_rotations > 0 && b_rotations > 0)
	{
		rrr(a, b);
		a_rotations--;
		b_rotations--;
	}
	if (a_rotations > 0)
	{
		while (a_rotations--)
			rra(a);
	}
	if (b_rotations > 0)
	{
		while (b_rotations--)
			rrb(b);
	}
}

void	execute_mixed(t_stack *a, t_stack *b, t_position pos, int combination)
{
	int	a_r;
	int	a_rr;
	int	b_r;
	int	b_rr;

	if (!a || !a->top || !b || !b->top)
		return ;
	a_r = pos.a_index;
	a_rr = (a->size - pos.a_index) % a->size;
	b_r = pos.b_index;
	b_rr = (b->size - pos.b_index) % b->size;
	if (combination == 2)
	{
		while (a_r--)
			ra(a);
		while (b_rr--)
			rrb(b);
	}
	if (combination == 3)
	{
		while (b_r--)
			rb(b);
		while (a_rr--)
			rra(a);
	}
}

void	complex_sort(t_stack *a, t_stack *b)
{
	int			combination;
	t_position	pos;

	if (!a || !a->top || a->size < 2)
		return ;
	pb(a, b);
	pb(a, b);
	while (a->size)
	{
		combination = find_best_position(a, b, &pos);
		if (combination == 0)
			execute_rr(a, b, pos);
		else if (combination == 1)
			execute_rrr(a, b, pos);
		else
			execute_mixed(a, b, pos, combination);
		pb(a, b);
	}
	bring_largestrnk_top(b);
	while (b->size)
	{
		pa(a, b);
	}
}
