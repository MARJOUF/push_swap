


#include "../checker.h"

void	free_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*next;
	t_node	*top;

	if (!stack || !stack->top)
		return ;
	top = stack->top;
	current = top->next;
	while (current != top)
	{
		next = current->next;
		free(current);
		current = next;
	}
	free(top);
	stack->top = NULL;
	stack->count = 0;
}