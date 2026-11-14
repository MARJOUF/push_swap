/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:17:36 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/14 18:48:25 by akmarjou         ###   ########.fr       */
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

int main(int ac, char *av[])
{
    int i;
    t_st st;
    
    if (ac > 1)
    {
        ft_all_zero(&st);
        i = 1;
        while (i < ac)
        {
            if (ft_strcmp(av[i], "--simple") == 0)
                st.simple = 1;
            else if (ft_strcmp(av[i], "--medium") == 0)
                st.medium = 1;
            else if (ft_strcmp(av[i], "--complex") == 0)
                st.complex = 1;
            else if (ft_strcmp(av[i], "--adaptive") == 0)
                st.adaptive = 1;
            else if (ft_strcmp(av[i], "--bench") == 0)
                st.bench = 1;
            else
                return (ft_printf("Error"));
            i++;
        }
        
    }
    
}