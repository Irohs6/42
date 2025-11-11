#include <stdio.h>

void ft_ultimate_div_mod(int *a, int *b)
{
    int c = *a / *b;
    *b = *a % *b;
    *a = c;
}

// int main(void)
// {
//     int a = 21;
//     int b = 5;
    
//     ft_ultimate_div_mod(&a, &b);
//     printf("%d\n", a);
//     printf("%d\n", b);
//     return 0;
// }