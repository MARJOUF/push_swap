/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/26 13:31:17 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	add_number(t_parse *data, int *capacity, char *token)
{
	char	**new_numbers;
	int		new_capacity;
	int		i;

	if (data->count == *capacity)
	{
		new_capacity = *capacity * 2;
		new_numbers = malloc(new_capacity * sizeof(char *));
		if (!new_numbers)
			return (0);
		i = 0;
		while (i < data->count)
		{
			new_numbers[i] = data->numbers[i];
			i++;
		}
		free(data->numbers);
		data->numbers = new_numbers;
		*capacity = new_capacity;
	}
	data->numbers[data->count] = token;
	data->count++;
	return (1);
}

int	handle_numbers(char *arg, t_parse *data, int *capacity)
{
	char	**tokens;
	int		i;

	tokens = ft_split(arg);
	if (!tokens || !tokens[0])
	{
		free(tokens);
		return (0);
	}
	i = 0;
	while (tokens[i])
	{
		if (!add_number(data, capacity, tokens[i]))
		{
			while (tokens[i])
				free(tokens[i++]);
			free(tokens);
			return (0);
		}
		i++;
	}
	free(tokens);
	return (1);
}
