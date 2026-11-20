/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	validate_number(char *str, int *number)
{
	int				sign;
	unsigned long	res;

	sign = 1;
	res = 0;
	while (is_whitespace(*str))
		str++;
	if ((*str == '-' || *str == '+') && (*(str + 1) >= '0' && *(str
				+ 1) <= '9'))
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		if (res > ((2147483647UL + (sign == -1)) - (*str - '0')) / 10)
			return (0);
		res = (res * 10) + ((*str) - '0');
		str++;
	}
	if (*str != '\0')
		return (0);
	*number = (long)res * sign;
	return (1);
}

static int	check_duplicates(int *numbers, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (numbers[i] == numbers[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	validate_input(t_parse *data, int **numbers)
{
	int	i;
	int	number;

	*numbers = malloc(data->count * sizeof(int));
	if (!(*numbers))
		return (0);
	i = 0;
	while (i < data->count)
	{
		if (validate_number(data->numbers[i], &number))
			(*numbers)[i] = number;
		else
		{
			free(*numbers);
			return (0);
		}
		i++;
	}
	if (check_duplicates(*numbers, data->count))
	{
		free(*numbers);
		return (0);
	}
	return (1);
}
