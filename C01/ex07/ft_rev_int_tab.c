#include <unistd.h>
#include <stdio.h>

void ft_rev_int_tab(int *tab, int size)
{
    int i;
    int temp;
    i = 0;
    while (i < (size / 2) )
    {
        temp = tab[i];
        tab[i] = tab[size - 1 - i];
        tab[size - 1 - i] = temp;
        i++;
    } 
}

// int main()
// {
//     int tab[50] = {1,2,3,4,5,6};
//     ft_rev_int_tab(tab, 6);
//     for (int i = 0; i < 6; i++)
//     {
//         printf("%d ", tab[i]);
//     }
//     return(0);
// }