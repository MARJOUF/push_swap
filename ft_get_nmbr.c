/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_nmbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:58:32 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/16 14:57:31 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void ft_free(t_stacka *head)
{
    ft_lstclear(&head);
    ft_printf("Error");
    return ;
}

void ft_get_nmbr(char ***arr, int j)
{
    t_stacka  *node;
    t_stacka  *head;
    int     *value;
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
            value = malloc(sizeof(int));
            if (!value)
                return (ft_free(head));
            *value = a;
            node = ft_lstnew(value);
            if (!node)
                return (ft_free(head));
            ft_lstadd_back(&head, node);
            k++;
        }
        i++;
    }
    while (head)
    {
        ft_printf("node ->%d\n", *(int *)head->countent);
        head = head->next;
    }
}
