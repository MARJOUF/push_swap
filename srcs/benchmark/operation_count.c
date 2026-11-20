/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_count.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihhaioue <ihhaioue@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/10 12:59:27 by ihhaioue         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	total_operations(t_stack *stack)
{
	return (stack->bench->sa + stack->bench->sb + stack->bench->ss
		+ stack->bench->pa + stack->bench->pb + stack->bench->ra
		+ stack->bench->rb + stack->bench->rr + stack->bench->rra
		+ stack->bench->rrb + stack->bench->rrr);
}

void	print_total_operations(t_stack *stack)
{
	int	total_ops;

	total_ops = total_operations(stack);
	write(2, "[bench] total_ops:  ", 20);
	ft_putnbr_fd(total_ops, 2);
	write(2, "\n", 1);
}

void	sa_to_rrr(t_stack *stack)
{
	write(2, "[bench] sa:  ", 13);
	ft_putnbr_fd(stack->bench->sa, 2);
	write(2, "  sb:  ", 8);
	ft_putnbr_fd(stack->bench->sb, 2);
	write(2, "  ss:  ", 8);
	ft_putnbr_fd(stack->bench->ss, 2);
	write(2, "  pa:  ", 8);
	ft_putnbr_fd(stack->bench->pa, 2);
	write(2, "  pb:  ", 8);
	ft_putnbr_fd(stack->bench->pb, 2);
	write(2, "\n", 1);
	write(2, "[bench] ra:  ", 13);
	ft_putnbr_fd(stack->bench->ra, 2);
	write(2, "  rb:  ", 8);
	ft_putnbr_fd(stack->bench->rb, 2);
	write(2, "  rr:  ", 8);
	ft_putnbr_fd(stack->bench->rr, 2);
	write(2, "  rra:  ", 9);
	ft_putnbr_fd(stack->bench->rra, 2);
	write(2, "  rrb:  ", 9);
	ft_putnbr_fd(stack->bench->rrb, 2);
	write(2, "  rrr:  ", 9);
	ft_putnbr_fd(stack->bench->rrr, 2);
	write(2, "\n", 1);
}
