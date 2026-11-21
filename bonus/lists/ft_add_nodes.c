
#include "../checker.h"

void ft_lstadd_back(t_stack *stacka, t_node *new_node)
{
    t_node *lst;

    if (!stacka->top)
    {
        stacka->top = new_node;
        printf("-> %d\n", new_node->value);

    }
    // else
    // {
    //     lst = stacka->top->prev;
    //     new_node->prev = lst;
    //     new_node->next = stacka->top;
    //     lst->next = new_node;
    //     stacka->top->prev = new_node;
    // }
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

int ft_creat_stack(t_stack *stacka, int *value)
{
    t_node *new_node;

    new_node = NULL;
    new_node = ft_lstnew(value);
    printf("%d\n", new_node->value);
    ft_lstadd_back(stacka, new_node);
}
