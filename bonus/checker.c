/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/24 11:54:26 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void ft_free(char **arr)
{
    int i;

    i = 0;
    if (!arr)
        return ;
    while (arr[i])
    {
        free(arr[i]);
        i++;
    }
    free(arr);
}

int ft_free_arr(char ***arr, int j)
{
    int i;

    i = 0;
    while (i < j)
    {
        ft_free(arr[i]);
        i++;
    }
    free(arr);
    return (1);
}

static int ft_chacke_nmbr(char ***arr, int j, t_stack *stacka)
{
    int *value;

    value = malloc(sizeof(int));
    if (!value)
        return (ft_free_arr(arr, j));
    ft_get_nmbrs(arr, j, value, stacka);
    return (1);
}

static int ft_get_split(int ac, char *av[], t_stack *stacka)
{
    char ***arr;
    int i;
    int j;

    i = 1;
    j = 0;
    arr = malloc(sizeof(char **) * ac);
    if (!arr)
        return (write(1, "Error\n", 6));
    while (i <= ac)
    {
        arr[j] = ft_split(av[i], ' ');
        if (!arr[j] || !arr[j][0])
        {
            ft_free(arr[j]);
            write(1, "Error\n", 6);
			return (ft_free_arr(arr, j));
        }
        j++;
        i++;
    }
    ft_chacke_nmbr(arr, j, stacka);
    return (1);
}

int main(int ac, char *av[])
{
    t_stack stacka;
    t_stack stackb;

    stackb.top = NULL;
    stacka.top = NULL;
    stackb.count = 0;
    stacka.count = 0;
    if (ac > 1)
    {
        ft_get_split(ac - 1, av, &stacka);
        ft_result(&stacka, &stackb);
        free_stack(&stacka);
    }
    return (1);
}
