/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_nmbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:58:32 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/15 20:16:26 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"
#include <stdio.h>

void ft_free(t_list *head)
{
    ft_lstclear(&head);
    write(1, "Error", 5);
    return ;
}

void ft_get_nmbr(char *av[], int ac, int i)
{
    t_list  *node;
    t_list  *head;
    int     *value;
    int     a;

    head = NULL;
    while (i < ac)
    {
        a = 0;
        if (!ft_atoi_safe(av[i], &a))
            return (ft_free(head));
        value = malloc(sizeof(int));
        if (!value)
            return (ft_free(head));
        *value = a;
        node = ft_lstnew(value);
        if (!node)
            return (ft_free(head));
        ft_lstadd_back(&head, node);
        i++;
    }
    while (head)
    {
        printf("node -> %d\n", *(int *)head->countent);
        head = head->next;
    }
}
