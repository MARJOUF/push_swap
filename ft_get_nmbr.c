/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_nmbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:58:32 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/15 19:22:04 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"
#include <stdio.h>

int ft_get_nmbr(char *av[], int ac, int i)
{
    t_list *node;
    t_list *head;
    int a;
    
    head = NULL;
    printf("%s %d %d\n", av[i], i, ac);
    while (i < ac)
    {
        a = 0;
        ft_atoi_safe(av[i], &a);
        node = ft_lstnew(&a);
        ft_lstadd_back(&head, node);
        i++;
    }
    // while (head)
    // {
    //     printf("salam -> %d\n", *(int *)head->countent);
    //     head = head->next;
    // }
}