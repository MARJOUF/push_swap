
#include "checker.h"

int ft_get_nmbrs(char ***arr, int j, int *value)
{
    int a;
    int k;
    int i;

    i = 0;
    a = 0;
    while (i < j)
    {
        k = 0;
        while (arr[i][k])
        {
            if (!ft_atoi_safe(arr[i][k], &a))
            {
                write(1, "Error", 5);
                return (ft_free_arr(arr, j));
            }
            *value = a;
            printf("%d\n", *value);
            k++;
        }
        i++;
    }
}
