/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_opretions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:00:17 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/23 20:00:19 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

int ft_take_operetions(char *str, t_stack *stacka, t_stack *stackb)
{
    if (ft_strcmp(str, "pa\n") == 0)
        pa(stacka, stackb);
    else if (ft_strcmp(str, "pb\n") == 0)
        pb(stacka, stackb);
    else if (ft_strcmp(str, "sb\n") == 0)
        sb(stackb);
    else if (ft_strcmp(str, "sa\n") == 0)
        sa(stacka);
    else if (ft_strcmp(str, "ss\n") == 0)
        ss(stacka, stackb);
    else if (ft_strcmp(str, "ra\n") == 0)
        ra(stacka);
    else if (ft_strcmp(str, "rb\n") == 0)
        rb(stackb);
    else if (ft_strcmp(str, "rr\n") == 0)
        rr(stacka, stackb);
    else if (ft_strcmp(str, "rra\n") == 0)
        rra(stacka);
    else if (ft_strcmp(str, "rrb\n") == 0)
        rrb(stackb);
    else if (ft_strcmp(str, "rrr\n") == 0)
        rrr(stacka, stackb);
    else
        return (0);
    return (1);
}
