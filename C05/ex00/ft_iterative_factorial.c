#include <stdio.h>

int ft_iterative_factorial(int nb)
{
    int i;
    int result;

    result = nb;
    i = 1;
    if (nb < 0)
        return (0);
    if (nb == 0)
        return (1);
    while (i < nb)
    {
        result = result * i;
        i++;
    }
    return (result);
}

// int main()
// {
//     printf("%d\n", ft_iterative_factorial(5));
// }