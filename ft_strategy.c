/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strategy.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 10:28:39 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/17 10:39:17 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void ft_strategy(t_stacka *head)
{
    t_st *strategy;
    
    if (strategy->simple == 1)
        ft_strategy_simple(head);
    else if (strategy->medium == 1)
        ft_strategy_medium();
    else if (strategy->complex == 1)
        ft_strategy_complex();
    else if (strategy->adaptive == 1)
        ft_strategy_adaptive();
    else 
        ft_strategy_silect();
}