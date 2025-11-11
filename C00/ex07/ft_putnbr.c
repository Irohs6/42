#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putnbr(int nb)
{
    long nbr;

    nbr = nb;
    if (nbr < 0)
    {
        ft_putchar('-');
        nbr = -nbr;
    }
    if (nbr >= 10)
    {
        ft_putnbr(nbr / 10);
    }
    ft_putchar((nbr % 10) + '0');
}

// int main()
// {
//     ft_putnbr(500);
//     return(0);
// }