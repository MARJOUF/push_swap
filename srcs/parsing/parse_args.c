/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	get_strategy(char *argv, t_strategy *strat)
{
	int				i;
	t_strategy_map	strategies[4];

	strategies[0].flag = "--simple";
	strategies[0].strategy = simple;
	strategies[1].flag = "--medium";
	strategies[1].strategy = medium;
	strategies[2].flag = "--complex";
	strategies[2].strategy = complex;
	strategies[3].flag = "--adaptive";
	strategies[3].strategy = adaptive;
	i = 0;
	while (i < 4)
	{
		if (ft_strcmp(argv, strategies[i].flag) == 0)
		{
			*strat = strategies[i].strategy;
			return (1);
		}
		i++;
	}
	return (0);
}

static t_flag_result	handle_flag(char *argv, t_parse *data,
		int *strategy_found)
{
	if (argv[0] != '-' || argv[1] != '-')
		return (not_flag);
	else
	{
		if (ft_strcmp(argv, "--bench") == 0)
		{
			data->config.bench = 1;
			return (flag_ok);
		}
		else if (*strategy_found == 0)
		{
			if (get_strategy(argv, &data->config.strategy))
			{
				*strategy_found = 1;
				return (flag_ok);
			}
		}
	}
	return (flag_error);
}

static int	process_args(int argc, char **argv, t_parse *data)
{
	int				capacity;
	int				strategy_found;
	int				i;
	t_flag_result	result;

	capacity = 4;
	strategy_found = 0;
	i = 1;
	data->numbers = malloc(capacity * sizeof(char *));
	if (!data->numbers)
		return (0);
	while (i < argc)
	{
		result = handle_flag(argv[i], data, &strategy_found);
		if (result == flag_error)
			return (0);
		if (result == not_flag)
			if (!handle_numbers(argv[i], data, &capacity))
				return (0);
		i++;
	}
	return (1);
}

int	parse_args(int argc, char **argv, t_parse *data)
{
	int	i;

	data->count = 0;
	data->config.strategy = adaptive;
	data->config.bench = 0;
	i = 0;
	if (process_args(argc, argv, data))
		return (1);
	while (i < data->count)
		free(data->numbers[i++]);
	free(data->numbers);
	return (0);
}
