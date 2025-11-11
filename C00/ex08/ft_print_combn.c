#include <unistd.h>

void    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    print_digits(int digits[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        ft_putchar(digits[i] + '0');
}

void    ft_print_combn(int n)
{
    int digits[10];
    int i;
    int j;

    // Initialisation
    i = 0;
    while (i < n)
    {
        digits[i] = i;
        i++;
    }

    while (digits[0] <= 10 - n)
    {
        print_digits(digits, n);

        if (digits[0] != 10 - n)
        {
            ft_putchar(',');
            ft_putchar(' ');
        }

        // Générer la prochaine combinaison
        i = n - 1;
        while (i >= 0 && digits[i] == 9 - (n - 1 - i))
            i--;
        if (i < 0)
            break;
        if (i >= 0)
        {
            digits[i]++;
            j = i + 1;
            while (j < n)
            {
                digits[j] = digits[j - 1] + 1;
                j++;
            }
        }
    }  
}

// int main(void)
// {
//     ft_print_combn(5); // Tu peux tester avec 1 à 9
//     return (0);
// }