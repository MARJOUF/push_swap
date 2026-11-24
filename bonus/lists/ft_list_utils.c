/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:59:38 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 12:13:39 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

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
	stack->count = 0;
}
