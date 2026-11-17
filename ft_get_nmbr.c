/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_nmbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:58:32 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/17 11:06:27 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void ft_free(t_stacka *head)
{
    ft_lstclear(&head);
    ft_printf("Error");
    return ;
}

int ft_chacke_dep(t_stacka *head)
{
    t_stacka *tmp;
    t_stacka *a;
    
    tmp = head;
    while (tmp)
    {
        a = tmp->next;
        while (a)
        {
            if (*a->countent == *tmp->countent)
                return (0);
            a = a->next;
        }
        tmp = tmp->next;
    }
    // ft_strategy(head);
    return (1);
}

t_stacka *ft_fill_the_stack(int a, t_stacka *head)
{
    t_stacka  *node;
    int     *value;

    value = malloc(sizeof(int));
    if (!value)
        return (0);
    *value = a;
    node = ft_lstnew(value);
    if (!node)
        return (0);
    ft_lstadd_back(&head, node);
    return (head);
}

void ft_get_nmbr(char ***arr, int j)
{
    t_stacka  *head;
    int     a;
    int     i;
    int     k;

    head = NULL;
    i = 0;
    while (i < j)
    {
        k = 0;
        while (arr[i][k])
        {
            a = 0;
            if (!ft_atoi_safe(arr[i][k], &a))
                return (ft_free(head));
            head = ft_fill_the_stack(a, head);
            if (!head)
                return (ft_free(head));
            k++;
        }
        i++;
    }
    if (!ft_chacke_dep(head))
        return (ft_free(head));
    while (head)
    {
        ft_printf("-> %d\n", *head->countent);
        head = head->next;
    }
}
