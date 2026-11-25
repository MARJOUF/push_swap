/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:10:01 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/25 16:20:10 by akmarjou         ###   ########.fr       */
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

static int	is_sortd(t_stack *stacka)
{
	t_node	*crnt;
	int		i;
	int		sortd;

	sortd = 0;
	crnt = stacka->top;
	i = 0;
	while (i < stacka->size - 1)
	{
		if (crnt->value > crnt->next->value)
			return (0);
		else
			sortd++;
		crnt = crnt->next;
		i++;
	}
	if (sortd == stacka->size)
		return (1);
	return (1);
}

static int	sort(int sheft, t_stack *stacka, t_stack *stackb)
{
	int	rank;
	int	size;
	int	j;

	j = 0;
	size = stacka->size;
	while (j < size)
	{
		if (stackb->top == NULL && is_sortd(stacka) == 1)
			return (1);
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
	return (0);
}

void	radix(t_stack *stacka, t_stack *stackb)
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
		if (sort(sheft, stacka, stackb) == 1)
			break ;
		if (is_sortd(stacka) == 1)
			break ;
		sheft++;
	}
}
