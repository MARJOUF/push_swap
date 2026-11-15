/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_linking.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akmarjou <akmarjou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 11:42:26 by akmarjou          #+#    #+#             */
/*   Updated: 2026/11/15 19:21:41 by akmarjou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

t_list *ft_lstnew(void *content)
{
    t_list *new;

    new = malloc(sizeof(t_list));
    if (!new)
        return (NULL);
    new->countent = content;
    new->next = NULL;
    return (new);
}

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list *tmp;
    
    if (!lst || !new)
        return ;
    if (*lst == NULL)
    {
        *lst = new;
        printf("1 -> %d\n", *(int *)(*lst)->countent);
        return ;
    }
    tmp = ft_lstlast(*lst);
    tmp->next = new;
    printf("2 -> %d\n", *(int *)(*lst)->countent);
    printf("3 -> %d\n", *(int *)(*lst)->countent);
}

void	ft_lstdelone(t_list *lst)
{
	if (lst == NULL)
		return ;
	lst->countent = NULL;
	free(lst);
}


void ft_lstclear(t_list **lst)
{
    t_list *tmp;
    
    if (!lst)
        return ;
    while (*lst)
    {
        tmp = (*lst)->next;
        ft_lstdelone(tmp);
        *lst = tmp;
    }
    write(2, "Error", 5);
}