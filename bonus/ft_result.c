/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_result.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:51:11 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 11:24:00 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int ft_free(t_stack *stacka, t_stack *stackb, char *operetion)
{
    free(operetion);
    write(1, "Error\n", 6);
    free_stack(stacka);
    free_stack(stackb);
    return (1);
}

int ft_result(t_stack *stacka, t_stack *stackb)
{
    char *operetion;
    
    if (stacka->top != NULL)
    {
        while (1)
        {
            operetion = get_next_line(0);
            if (!operetion)
                break;
            if (ft_take_operetions(operetion, stacka, stackb) == 0)
                return (ft_free(stacka, stackb, operetion));
            free(operetion);
        }
        if (stackb->top == NULL)
        {
            if (ft_check_sorted(stacka) == 1)
                write(1, "OK\n", 3);
            else
                write(1, "KO\n", 3);
        }
        else
            write(1, "KO\n", 3);
    }
    return (1);
}
