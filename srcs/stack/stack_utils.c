/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*next;
	t_node	*top;

	if (!stack || !stack->top)
		return ;
	top = stack->top;
	current = top->next;
	while (current != top)
	{
		next = current->next;
		free(current);
		current = next;
	}
	free(top);
	stack->top = NULL;
	stack->size = 0;
}
