#include "libft.h"

int	ft_atoi(const char *str)
{
    int sign;
    long res;
    sign = 1;
    res = 0;
    while (*str == ' ' || (*str >= 9 && *str <= 13))
        str++;
    if (*str == '+' || *str == '-')
    {
        if (*str == '-')
            sign = -1;
        str++;
    }
    while (*str >= '0' && *str <= '9')
    {
        res = res * 10 + (*str - '0');
        str++;
    }
    return (int)(res * sign);
}
