/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:10:01 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/25 16:34:56 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	find_steps(int top_rank)
{
	int	bits;

	bits = 0;
	while (top_rank)
	{
		top_rank = top_rank / 2;
		bits++;
	}
	return (bits);
}

static void	sort(int sheft, t_stack *stacka, t_stack *stackb)
{
	int	rank;
	int	size;
	int	j;

	j = 0;
	size = stacka->size;
	while (j < size)
	{
		if (is_sorted(stacka))
			break ;
		rank = stacka->top->rank;
		if (rank & (1 << sheft))
			ra(stacka);
		else
			pb(stacka, stackb);
		j++;
	}
	size = stackb->size;
	j = 0;
	while (j < size)
	{
		pa(stacka, stackb);
		j++;
	}
}

void	complex_sort(t_stack *stacka, t_stack *stackb)
{
	int	top_rank;
	int	step;
	int	sheft;

	if (!stacka || !stacka->top)
		return ;
	top_rank = stacka->size - 1;
	step = find_steps(top_rank);
	sheft = 0;
	while (sheft < step)
	{
		sort(sheft, stacka, stackb);
		if (is_sorted(stacka) == 1)
			break ;
		sheft++;
	}
}
