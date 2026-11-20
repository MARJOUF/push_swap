/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	add_node_back(t_stack *stack, t_node *node)
{
	t_node	*tail;

	if (!stack->top)
		stack->top = node;
	else
	{
		tail = stack->top->prev;
		node->prev = tail;
		node->next = stack->top;
		tail->next = node;
		stack->top->prev = node;
	}
	stack->size++;
}

int	stack_init(t_stack *stack, int *values, int count)
{
	int		i;
	t_node	*new_node;

	if (!stack || !values || count <= 0)
		return (0);
	stack->top = NULL;
	stack->size = 0;
	i = 0;
	while (i < count)
	{
		new_node = create_node(values[i]);
		if (!new_node)
		{
			free_stack(stack);
			return (0);
		}
		add_node_back(stack, new_node);
		i++;
	}
	return (1);
}
