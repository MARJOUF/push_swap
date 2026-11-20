/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

double	compute_disorder(t_stack *stack)
{
	t_node	*current;
	t_node	*next;
	int		j;
	int		i;
	int		mistakes;

	if (!stack || !stack->top || stack->size < 2)
		return (0);
	current = stack->top;
	mistakes = 0;
	i = 0;
	while (i < stack->size)
	{
		next = current->next;
		j = i + 1;
		while (j < stack->size)
		{
			mistakes += (current->rank > next->rank);
			next = next->next;
			j++;
		}
		current = current->next;
		i++;
	}
	return ((double)mistakes / (stack->size * (stack->size - 1) / 2));
}
