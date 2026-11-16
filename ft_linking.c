/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_linking.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 11:42:26 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/16 14:56:35 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

t_stacka *ft_lstnew(int *content)
{
    t_stacka *new;

    new = malloc(sizeof(t_stacka));
    if (!new)
        return (NULL);
    new->countent = content;
    new->next = NULL;
    return (new);
}

t_stacka	*ft_lstlast(t_stacka *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

void ft_lstadd_back(t_stacka **lst, t_stacka *new)
{
    t_stacka *tmp;
    
    if (!lst || !new)
        return ;
    if (*lst == NULL)
    {
        *lst = new;
        return ;
    }
    tmp = ft_lstlast(*lst);
    tmp->next = new;
}

    void	ft_lstdelone(t_stacka *lst)
    {
        if (lst == NULL)
            return ;
        free(lst->countent);
        free(lst);
    }


    void ft_lstclear(t_stacka **lst)
    {
        t_stacka *tmp;
        
        if (!lst)
            return ;
        while (*lst)
        {
            tmp = (*lst)->next;
            ft_lstdelone(*lst);
            *lst = tmp;
        }
    }