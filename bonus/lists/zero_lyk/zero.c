

#include "../../checker.h"

int zero(int *value, t_stack *stacka, char ***arr, int j)
{
    free(value);
    free_stack(stacka);
    ft_free_arr(arr, j);
    write(1, "Error", 5);
    return (1);
}