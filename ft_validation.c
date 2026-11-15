/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validation.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:55:08 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/15 17:18:24 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"
#include <stdio.h>

int ft_chacke_overflow(int sign, long result)
{
    if (sign == 1)
    {
        if (result > 2147483647)
            return (0);
    }
    else if (sign == -1)
    {
        if (result > 2147483648)
            return (0);
    }
    return (1);
}

int ft_isint(char c)
{
    if (c >= '0' && c <= '9')
        return (1);
    return (0);
}

int ft_overflow(const char *str, long *res, int sign, int i)
{
    long result;

    result = 0;
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        if (!ft_chacke_overflow(sign, result))
            return (0);
        i++;
    }
    if (!ft_isint(str[i]))
    {
        if (ft_isint(str[i - 1]) && str[i] == '\0')
        {
            *res = result;
            return (1);
        }
        return (0);
    }
    *res = result;
    return (1);
}

int	ft_atoi_safe(const char *str, int *out)
{
    long result;
    int sign;
    int i;

    i = 0;
    sign = 1;
    result = 0;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    if (ft_overflow(str, &result, sign, i) == 1)
    {
        *out = (int)result * sign;
        return (1);
    }
    return (0);
}
