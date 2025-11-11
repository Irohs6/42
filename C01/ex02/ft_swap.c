#include <stdio.h>

void ft_swap(int *a, int *b)
{
    int c = *a;
    *a = *b;
    *b = c;
}

// int main(void)
// {
//     int a = 12;
//     int b = 20;
//     ft_swap(&a, &b);
//     printf("%d\n", a);
//     printf("%d\n", b);
//     return 0;
// }