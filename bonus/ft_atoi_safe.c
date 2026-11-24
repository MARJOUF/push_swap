/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_safe.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:00:31 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/24 10:03:16 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

int ft_atoi_over(char *str, int i, long *result, int sign)
{
    while (str[i] >= '0' && str[i] <= '9')
    {
        *result = (*result) * 10 + (str[i] - '0');
        if ((*result > INT_MAX && sign == 1) || (*result > (long)INT_MAX +1 && sign == -1))
            return (0);
        i++;
    }
    if (ft_isdigit(str[i]) == 0 && str[i] != '\0')
        return (0);
    return (1);
}

int ft_atoi_safe(char *str, int *out)
{
    int i;
    long result;
    int sign;

    sign = 1;
    result = 0;
    i = 0;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    if (ft_isdigit(str[i]) == 1)
    {
        if (ft_atoi_over(str, i, &result, sign) == 1)
        {
            *out = result * sign;
            return (1);
        }
    }
    return (0);
}
