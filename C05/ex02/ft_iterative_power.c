#include <stdio.h>

int ft_iterative_power(int nb, int power)
{
    int i;
    int result;

    result = nb;
    i = 1;
     if (power < 0)
        return (0);
    if (power == 0)
        return (1);
    while (i < power)
    {
        result = result * nb;
        i++;
    }
    return (result);
}

// int main()
// {
//     printf("%d\n", ft_iterative_power(5, 2));
// }