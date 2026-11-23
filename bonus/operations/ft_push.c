

#include "../checker.h"

static t_node *detache_node(t_stack *src)
{
    t_node *tmp;

    if (!src)
        return (NULL);
    if (src->count == 0)
        return (NULL);
    tmp = src->top;
    if (src->count == 1)
    {
        src->top = NULL;
        src->count = 0;
        tmp->next = tmp;
        tmp->prev = tmp;
    }
    else if (src->count > 1)
    {
        src->top->prev->next = src->top->next;
        src->top->next->prev = src->top->prev;
        src->top = src->top->next;
        src->count--;
        tmp->next = tmp;
        tmp->prev = tmp;
    }
    return (tmp);
}

static void atache_node(t_node *new_node, t_stack *dest)
{
    t_node *save;

    if (!dest || !new_node)
        return ;
    if (!dest->top)
    {
        dest->top = new_node;
        dest->count++;
    }
    else if (dest->top)
    {
        save = dest->top->prev;
        new_node->next = dest->top;
        new_node->prev = save;
        dest->top->prev = new_node;
        save->next = new_node;
        dest->top = new_node;
        dest->count++;
    }
}

static int push(t_stack *src, t_stack *dest)
{
    t_node *new_node;

    if (!src || !dest || !src->top)
        return (0);
    new_node = detache_node(src);
    if (!new_node)
        return (0);
    atache_node(new_node, dest);
    return (1);
}
void pa(t_stack *stacka, t_stack *stackb)
{
    if (push(stackb, stacka) == 1)
    {
        write(1, "pa\n", 3);
    }
}
void pb(t_stack *stacka, t_stack *stackb)
{
    if (push(stacka, stackb) == 1)
    {
        write(1, "pb\n", 3);
    }
}