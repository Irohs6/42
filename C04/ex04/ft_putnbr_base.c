#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}

int check_base(char *base)
{
    int i;
    int j;

    i = 0;
    j = i + 1;
    if (base[0] == '\0')
        return (0);
    while (base[i] != '\0')
    {
        if (base[i] == '-' || base[i] == '+')
            return (0);
        while (base[j] != '\0')
        {
            if (base[i] == base[j])
                return (0);
            
            j++;
        }
        i++;
         j = i + 1;
    }
    if (i == 1)
        return (0);
    return (1);  
}

void ft_putnbr_base(int nb, char *base)
{
    long nbr;
    int valid;
    int len_base;

    valid = check_base(base);
    if (valid == 0)
        return ;
    len_base = ft_strlen(base);
    nbr = nb;
    if (nbr < 0)
    {
        ft_putchar('-');
        nbr = -nbr;
    }
    if (nbr >= len_base)
        ft_putnbr_base(nbr / len_base, base);
    ft_putchar((base[nbr % len_base]));
}

// int main(void)
// {
//     ft_putnbr_base(42, "0123456789");     // ➜ 42
//     ft_putchar('\n');
//     ft_putnbr_base(42, "01");             // ➜ 101010
//     ft_putchar('\n');
//     ft_putnbr_base(42, "0123456789ABCDEF"); // ➜ 2A
//     ft_putchar('\n');
//     ft_putnbr_base(-42, "poneyvif");      // ➜ -vn
//     ft_putchar('\n');
// }