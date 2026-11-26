/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/26 11:22:08 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	parsing(int argc, char **argv, t_parse *data)
{
	if (!parse_args(argc, argv, data))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	return (0);
}

static int	program_init(t_stack *a, t_parse *data, int **numbers)
{
	if (!validate_input(data, numbers))
	{
		write(2, "Error\n", 6);
		free_parse(data);
		return (1);
	}
	if (!stack_init(a, *numbers, data->count))
	{
		write(2, "Error\n", 6);
		free(*numbers);
		free_parse(data);
		return (1);
	}
	return (0);
}

void	the_party(t_stack *a, t_stack *b, t_parse *data)
{
	double	disorder;

	if (is_sorted(a))
	{
		disorder = 0;
		if (data->config.bench)
			benchmark(a, data, disorder);
		free_stack(a);
		free_parse(data);
		return ;
	}
	assign_ranks(a);
	disorder = compute_disorder(a);
	strategy_select(a, b, data, disorder);
	if (data->config.bench)
		benchmark(a, data, disorder);
	free_parse(data);
	free_stack(a);
}

int	main(int argc, char **argv)
{
	t_parse	data;
	int		*numbers;
	t_stack	a;
	t_stack	b;
	t_bench	bench;

	a.top = NULL;
	a.size = 0;
	b.top = NULL;
	b.size = 0;
	bench = (t_bench){0};
	a.bench = &bench;
	b.bench = &bench;
	if (argc == 1)
		return (0);
	if (parsing(argc, argv, &data))
		return (1);
	if (program_init(&a, &data, &numbers))
		return (1);
	free(numbers);
	the_party(&a, &b, &data);
	return (0);
}
