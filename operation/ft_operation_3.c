/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operation_3.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:11:58 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/18 15:13:06 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_push_swap.h"

void ft_operation_rrr(t_stack **stacka, t_stack **stackb)
{
    ft_operation_rra(stacka);
    ft_operation_rrb(stackb);
}