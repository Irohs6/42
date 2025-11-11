#include <stdio.h>

int ft_sqrt(int nb)
{
    int i;
    int result;

    result = 0;
    i = 1;
    if (nb == 0)
        return (0);
    while (result <= nb)
    {
        result = i * i;
        if (result == nb)
            return (i);
        i++;    
    }
    return (0);
}

// int main()
// {
//     printf("%d\n", ft_iterative_power(5, 2));
// }