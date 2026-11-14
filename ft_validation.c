/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validation.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:55:08 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/14 20:54:03 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"
#include <stdio.h>

int ft_overflow(const char *str, long *res, long limit, int i)
{
    long result;

    result = 0;
    if (str[i] >= '0' && str[i] <= '9')
    {
        while (str[i] >= '0' && str[i] <= '9')
        {
            result = result * 10 + (str[i] - '0');
            if (result > limit)
                return (0);
            i++;
        }
    }
    if (str[i] == '\0')
        return (1);
    else
        return (0);
    return (1);
}

int	ft_atoi_safe(const char *str, int *out)
{
    long result;
    long limit;
    int sign;
    int i;

    i = 0;
    sign = 1;
    result = 0;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
        {
            sign *= -1;
            limit = (long)INT_MAX + 1;
        }
        else
            limit = INT_MAX;
        i++;
    }
    if (ft_overflow(str, &result, limit, i) == 1)
    {
        *out = (int)result * sign;
        // printf("hello\n");
        return (1);
    }    
    return (0);
}
int main()
{
    int a;
    char *str = "";

    a = 0;
    if (!ft_atoi_safe(str, &a))
        printf("Error!\n");
    else if (ft_atoi_safe(str, &a) == 1)
        printf("salam %d\n", a);
}