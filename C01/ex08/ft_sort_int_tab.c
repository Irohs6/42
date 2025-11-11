#include <unistd.h>
#include <stdio.h>

void ft_sort_int_tab(int *tab, int size)
{
	int i;
	int j;
	int temp;
	i = 0;
	j = 0;
	while (i < size - 1) 
	{
		while (j < size - 1 - i)
		{
			if (tab[j] > tab[j + 1])
			{
				temp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temp;
			}
		   j++;
		}
		j = 0;
		i++;
	} 
}

// int main()
// {
// 	int tab[50] = {6,5,2,1,3,4};
// 	ft_sort_int_tab(tab, 6);
// 	for (int i = 0; i < 6; i++)
// 	{
// 		printf("%d ", tab[i]);
// 	}
// 	return(0);
// }