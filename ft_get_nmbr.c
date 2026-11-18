/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_nmbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:58:32 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/18 11:19:37 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void ft_free(t_stack *head)
{
    ft_lstclear(&head);
    ft_printf("Error");
    return ;
}

int ft_chacke_dep(t_stack *stacka)
{
    t_stack *tmp;
    // t_stack *stackb;
    t_stack *a;
    
    tmp = stacka;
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
    // int *g = malloc(sizeof(int));
    // *g = 10;
    // stackb = ft_lstnew(g);
    // int *i = malloc(sizeof(int));
    // *i = 20;
    // stackb->next = ft_lstnew(i);
    // // ft_operation_sb(&stackb);
    // // ft_operation_sa(&stacka);
    // ft_operation_pb(&stacka, &stackb);
    // while (stackb)
    // {
    //     ft_printf("stackb -> %d\n", *stackb->countent);
    //     stackb = stackb->next;
    // }
    // while (stacka)
    // {
    //     ft_printf("stacka -> %d\n", *stacka->countent);
    //     stacka = stacka->next;
    // }
    return (1);
}

t_stack *ft_fill_the_stack(int a, t_stack *head)
{
    t_stack  *node;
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
    t_stack  *head;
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
}
