/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	assign_ranks(t_stack *stack)
{
	int		i;
	int		j;
	t_node	*current;
	t_node	*next;

	if (!stack || !stack->top)
		return ;
	i = 0;
	current = stack->top;
	while (i < stack->size)
	{
		current->rank = 0;
		next = current->next;
		j = 0;
		while (j < stack->size)
		{
			if (current->value > next->value)
				current->rank++;
			next = next->next;
			j++;
		}
		current = current->next;
		i++;
	}
}
