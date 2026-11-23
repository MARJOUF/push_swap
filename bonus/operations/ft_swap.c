

#include "../checker.h"

static int swap(t_stack *stack)
{
    t_node *tmp;

    if (!stack)
        return (0);
    if (stack->count < 1)
        return (0);
    tmp = stack->top->next;
    if (stack->count > 1)
    {
        tmp->prev = stack->top->prev;
        stack->top->prev->next = tmp;
        stack->top->next = tmp->next;
        tmp->next->prev = stack->top;
        tmp->next = stack->top;
        stack->top->prev = tmp;
        stack->top = tmp;
    }
    return (1);
}

void sb(t_stack *stackb)
{
    if (swap(stackb) == 1)
        write(1, "sb\n",3);
}
void sa(t_stack *stacka)
{
    if (swap(stacka) == 1)
        write(1, "sa\n",3);
}
