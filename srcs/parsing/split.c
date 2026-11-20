/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:05:39 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/12 17:06:19 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	count_words(char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && is_whitespace(*str))
			str++;
		if (*str)
			count++;
		while (*str && !(is_whitespace(*str)))
			str++;
	}
	return (count);
}

static char	*duplicate(char *str)
{
	char	*cpy;
	int		len;
	int		i;

	i = 0;
	len = 0;
	while (str[len] && !(is_whitespace(str[len])))
		len++;
	cpy = malloc(len + 1);
	if (!cpy)
		return (NULL);
	while (i < len)
	{
		cpy[i] = str[i];
		i++;
	}
	cpy[i] = '\0';
	return (cpy);
}

static void	free_split(char **split, int j)
{
	while (j > 0)
		free(split[--j]);
	free(split);
}

static int	fill_split(char *str, char **split, int *j)
{
	while (*str)
	{
		while (*str && is_whitespace(*str))
			str++;
		if (*str)
		{
			split[*j] = duplicate(str);
			if (!split[*j])
			{
				free_split(split, *j);
				return (0);
			}
			(*j)++;
		}
		while (*str && !(is_whitespace(*str)))
			str++;
	}
	return (1);
}

char	**ft_split(char *str)
{
	int		j;
	int		words_len;
	char	**split;

	j = 0;
	words_len = count_words(str);
	split = malloc((words_len + 1) * sizeof(char *));
	if (!split)
		return (NULL);
	if (fill_split(str, split, &j) == 0)
		return (NULL);
	split[j] = NULL;
	return (split);
}
