/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zero.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:59:26 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 11:54:43 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker.h"

int zero(int *value, t_stack *stacka, char ***arr, int j)
{
    free(value);
    free_stack(stacka);
    ft_free_arr(arr, j);
    write(1, "Error\n", 6);
    return (1);
}