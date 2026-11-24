/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_nmbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:00:39 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 11:55:14 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void ft_chackedup(t_stack *stacka)
{
    t_node *help;
    t_node *tmp;
    int i;
    int j;

    i = 0;
    help = stacka->top;
    while (i < stacka->count)
    {
        j = i + 1;
        tmp = help->next;
        while (j < stacka->count)
        {
            if (tmp->value == help->value)
            {
                write(1, "Error\n", 6);
                return (free_stack(stacka));
            }
            tmp = tmp->next;
            j++;
        }
        help = help->next;
        i++;
    }
}

int ft_get_nmbrs(char ***arr, int j, int *value, t_stack *stacka)
{
    int a;
    int k;
    int i;

    i = 0;
    while (i < j)
    {
        k = 0;
        while (arr[i][k])
        {
            a = 0;
            if (!ft_atoi_safe(arr[i][k], &a))
                return (zero(value, stacka, arr, j));
            *value = a;
            ft_creat_stack(stacka, value);
            stacka->count++;
            k++;
        }
        i++;
    }
    free(value);
    ft_free_arr(arr, j);
    ft_chackedup(stacka);
    return (0);
}
