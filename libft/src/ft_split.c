#include "libft.h"
#include <stdlib.h>

char	**ft_split(char const *s, char c)
{
    char **arr;
    (void)s;
    (void)c;
    arr = malloc(sizeof(char*));
    if (!arr)
        return NULL;
    arr[0] = NULL;
    return arr;
}
