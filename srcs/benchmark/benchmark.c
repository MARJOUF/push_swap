/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	print_disorder(double disorder)
{
	int	percentage;
	int	whole;
	int	decimal;

	percentage = (int)(disorder * 10000 + 0.5);
	whole = percentage / 100;
	decimal = percentage % 100;
	write(2, "[bench] disorder:  ", 19);
	ft_putnbr_fd((int)whole, 2);
	write(2, ".", 1);
	if (decimal < 10)
		write(2, "0", 1);
	ft_putnbr_fd((int)decimal, 2);
	write(2, "%\n", 2);
}

static void	print_strategies(t_parse *data, double disorder)
{
	write(2, "[bench] strategy:  ", 19);
	if (data->config.strategy == adaptive)
		print_adaptive(disorder);
	else
		print_strategy(data);
}

void	benchmark(t_stack *stack, t_parse *data, double disorder)
{
	print_disorder(disorder);
	print_strategies(data, disorder);
	print_total_operations(stack);
	sa_to_rrr(stack);
}
