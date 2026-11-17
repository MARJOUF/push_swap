/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:17:36 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/17 11:17:31 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void ft_all_zero(t_st *st)
{
    st->simple = 0;
    st->medium = 0;
    st->complex = 0;
    st->adaptive = 0;
    st->bench = 0;
    return ;
}

int	ft_strcmp(const char *s1, const char *s2)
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

int ft_valid_flags(char *str, t_st *st)
{
    int i;

    i = 0;
    if (ft_strcmp(&str[i], "--simple") == 0)
        st->simple = 1;
    else if (ft_strcmp(&str[i], "--medium") == 0)
        st->medium = 1;
    else if (ft_strcmp(&str[i], "--complex") == 0)
        st->complex = 1;
    else if (ft_strcmp(&str[i], "--adaptive") == 0)
        st->adaptive = 1;
    else
        return (0);
    return (1);
}

void ft_get_split(char *av[], int ac, int i)
{
    char ***arr;
    int j;

    j = 0;
    arr = malloc(sizeof(char **) * (ac + 1));
    if (!arr)
        return ;
    while (i < ac)
    {
        arr[j] = ft_split(av[i], ' ');
        if (!arr[j][0])
        {
            while (j > 0)
				free(arr[--j]);
			free(arr);
            ft_printf("Error\n");
            return ;
        }
        j++;
        i++;
    }
    ft_get_nmbr(arr, j);
}

int main(int ac, char *av[])
{
    int i;
    int strategy;
    t_st st;
    
    strategy = 0;
    if (ac > 1)
    {
        ft_all_zero(&st);
        i = 1;
        while (i < 3 && av[i][0] == '-' && av[i][0] == '-')
        {
            if (ft_strcmp(av[i], "--bench") == 0)
                st.bench = 1;
            else
                strategy += ft_valid_flags(av[i], &st);
            if (strategy > 1)
                return (ft_printf("Error"));
            i++;
        }
        ft_get_split(av, ac, i);
    }
}
