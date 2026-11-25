/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_select.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:59:27 by ihhaioue          #+#    #+#             */
/*   Updated: 2026/11/25 16:34:58 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	strategy_select(t_stack *a, t_stack *b, t_parse *data, double disorder)
{
	if (!a || !a->top)
		return ;
	if (data->config.strategy == adaptive)
		adaptive_sort(a, b, disorder);
	else if (data->config.strategy == simple)
		simple_sort(a, b);
	else if (data->config.strategy == medium)
		medium_sort(a, b);
	else
		complex_sort(a, b);
}
