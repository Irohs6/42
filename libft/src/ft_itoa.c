#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

char	*ft_itoa(int n)
{
    char *buf;
    buf = malloc(12);
    if (!buf)
        return NULL;
    sprintf(buf, "%d", n);
    return buf;
}
