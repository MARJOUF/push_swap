/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operation_stacks_size.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:55:22 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/17 18:28:48 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_push_swap.h"

unsigned int	ft_lstsize_stacka(t_stacka *lst)
{
	unsigned int	count;

	count = 0;
	while (lst)
	{
		lst = lst->next;
		count += 1;
	}
	return (count);
}

unsigned int	ft_lstsize_stackb(t_stackb *lst)
{
	unsigned int	count;

	count = 0;
	while (lst)
	{
		lst = lst->next;
		count += 1;
	}
	return (count);
}

void	ft_lstadd_front_stacka(t_stacka **lst, t_stacka *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

void	ft_lstadd_front_stackb(t_stackb **lst, t_stackb *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
