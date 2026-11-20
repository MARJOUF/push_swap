/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:22:17 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/18 17:23:33 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == -2147483648)
		write(fd, "-2147483648", 11);
	else if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
		ft_putnbr_fd(n, fd);
	}
	else if (n > 9)
	{
		ft_putnbr_fd(n / 10, fd);
		ft_putnbr_fd(n % 10, fd);
	}
	else
	{
		c = n + '0';
		write(fd, &c, 1);
	}
}

void	print_adaptive(double disorder)
{
	write(2, "Adaptive / ", 11);
	if (disorder <= 0.2)
		write(2, "O(n²)\n", 7);
	else if (disorder < 0.5)
		write(2, "O(n√n)\n", 9);
	else
		write(2, "O(nlogn)\n", 9);
}

void	print_strategy(t_parse *data)
{
	if (data->config.strategy == simple)
		write(2, "Simple / O(n²)\n", 16);
	else if (data->config.strategy == medium)
		write(2, "Medium / O(n√n)\n", 18);
	else if (data->config.strategy == complex)
		write(2, "Complex / O(nlogn)\n", 19);
}
