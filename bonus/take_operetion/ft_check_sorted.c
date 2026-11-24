/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_sorted.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:00:13 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 11:14:28 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

int ft_check_sorted(t_stack *stacka)
{
    t_node *tmp;
    int i;

    if (!stacka || stacka->count <= 1)
        return (1);
    tmp = stacka->top;
    i = 0;
    while (i < stacka->count - 1)
    {
        if (tmp->value > tmp->next->value)
            return (0);
        tmp = tmp->next;
        i++;
    }
    return (1);
}