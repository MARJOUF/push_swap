/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 16:34:07 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/12 17:05:31 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int	is_whitespace(char str)
{
	return (str == ' ' || str == '\t' || str == '\n' || str == '\r'
		|| str == '\v' || str == '\f');
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 || *s2)
	{
		if ((unsigned char)*s1 != (unsigned char)*s2)
			return ((unsigned char)*s1 - (unsigned char)*s2);
		s1++;
		s2++;
	}
	return (0);
}

void	free_parse(t_parse *data)
{
	int	i;

	i = 0;
	while (i < data->count)
		free(data->numbers[i++]);
	free(data->numbers);
}
