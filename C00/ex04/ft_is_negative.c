#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_is_negative(int n)
{
    if (n >= 0)
    {
        ft_putchar('P');
    }else
    {
        ft_putchar('N');
    }   
}

// int main()
// {
//     int a = 1;
//     int b = -1;
//     ft_is_negative(a);
//     ft_putchar('\n');
//     ft_is_negative(b);
//     return(0);
// }
