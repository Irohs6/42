#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_print_numbers(void)
{
    char a = '0';
    char b = '9';

    while (a <= b)
    {
        ft_putchar(a);
        a++;
    }
    
}

// int main()
// {
//     ft_print_numbers();
//     return(0);
// }
