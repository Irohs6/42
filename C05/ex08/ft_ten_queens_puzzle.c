#include <unistd.h>

void put_solve(int queens[10])
{
    int i = 0;
    char c;

    while (i < 10)
    {
        c = queens[i] + '0';
        write(1, &c, 1);
        i++;
    }
    write(1, "\n", 1);
}

int is_safe(int *queens, int col, int row)
{
    int i;

    i = 0;
    while (i < col)
    {
        // Vérification ligne
        if (queens[i] == row)
            return (0);

        // Vérification diagonale
        if (queens[i] - row == col - i || row - queens[i] == col - i)
            return (0);

        i++;
    }
    return (1);
}

int solve(int col, int queens[10])
{
    int row = 0;
    int count = 0;

    while (row <= 9)
    {
        if (is_safe(queens, col, row))
        {
            queens[col] = row;

            if (col == 9)
            {
                put_solve(queens);
                count++;
            }
            else
            {
                count += solve(col + 1, queens);
            }
        }
        row++;
    }
    return count;
}


int ft_ten_queens_puzzle(void)
{
    int queens[10];
    int i = 0;

    while (i < 10)
    {
        queens[i] = -1;
        i++;
    }

    return solve(0, queens);   
}

int main(void)
{
    int total;

    total = ft_ten_queens_puzzle();
    write(1, "Total solutions: ", 17);

    // Affichage du nombre total (converti en caractères)
    char c;
    if (total == 0)
        write(1, "0\n", 2);
    else
    {
        char buffer[10];
        int i = 0;

        while (total > 0)
        {
            buffer[i] = (total % 10) + '0';
            total /= 10;
            i++;
        }

        // Affichage en ordre inverse
        while (i--)
        {
            c = buffer[i];
            write(1, &c, 1);
        }
        write(1, "\n", 1);
    }
    return 0;
}