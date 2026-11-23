/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_nodes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:59:31 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/23 19:59:34 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

void ft_lstadd_back(t_stack *stacka, t_node *new_node)
{
    t_node *lst;

    if (!stacka->top)
    {
        stacka->top = new_node;
    }
    else
    {
        lst = stacka->top->prev;
        new_node->prev = lst;
        new_node->next = stacka->top;
        lst->next = new_node;
        stacka->top->prev = new_node;
    }
}

t_node *ft_lstnew(int *value)
{
    t_node *new;

    new = malloc(sizeof(t_node));
    if (!new)
        return (NULL);
    new->value = *value;
    new->prev = new;
    new->next = new;
    return (new);
}

void ft_creat_stack(t_stack *stacka, int *value)
{
    t_node *new_node;

    new_node = ft_lstnew(value);
    if (!new_node)
        return (free_stack(stacka));
    ft_lstadd_back(stacka, new_node);
}
